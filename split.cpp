#include "split.hpp"

#include "decoder.hpp"
#include "emitter.hpp"
#include "ir.hpp"
#include "lifter.hpp"

#include <algorithm>
#include <array>
#include <bitset>
#include <cctype>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <set>
#include <sstream>
#include <stdexcept>
#include <unordered_map>

namespace {

namespace fs = std::filesystem;

std::string hex8(uint32_t v) {
    char buf[16];
    std::snprintf(buf, sizeof(buf), "%08X", v);
    return buf;
}

std::string addr(uint32_t v) { return "0x" + hex8(v); }

// Symbol names and paths can contain anything; keep C comments well-formed.
std::string commentSafe(std::string text) {
    for (char& c : text) {
        if (c == '*' || static_cast<unsigned char>(c) < 0x20) {
            c = '_';
        }
    }
    return text;
}

// ---- Register sets ----------------------------------------------------------

constexpr int kRegCount = static_cast<int>(Reg::R7_BANK) + 1;
constexpr int kRet = kRegCount; // pseudo-register: "the value in R0 reaches RTS"
using RegSet = std::bitset<kRegCount + 1>;

int ix(Reg r) { return static_cast<int>(r); }

RegSet range(Reg first, Reg last) {
    RegSet s;
    for (int i = ix(first); i <= ix(last); ++i) s.set(static_cast<size_t>(i));
    return s;
}

RegSet allRegs() {
    RegSet s;
    for (int i = 0; i < kRegCount; ++i) s.set(static_cast<size_t>(i));
    return s;
}

RegSet argSet(unsigned mask) {
    RegSet s;
    for (unsigned i = 0; i < 4; ++i) {
        if (mask & (1u << i)) s.set(static_cast<size_t>(ix(Reg::R4)) + i);
    }
    return s;
}

// What a call may change under the calling convention.
RegSet callClobbers() {
    RegSet s = range(Reg::R0, Reg::R7) | range(Reg::FR0, Reg::FR11);
    for (Reg r : {Reg::SR_T, Reg::SR_Q, Reg::SR_M, Reg::MACH, Reg::MACL, Reg::PR, Reg::FPUL}) s.set(ix(r));
    s.set(kRet);
    return s;
}

RegSet fpuRegs() {
    RegSet s = range(Reg::FR0, Reg::XF15);
    s.set(ix(Reg::FPUL));
    s.set(ix(Reg::FPSCR));
    return s;
}

RegSet systemRegs() { return range(Reg::VBR, Reg::R7_BANK); }

// Helpers that can change any register: SR writes swap banks, TRAPA and
// SLEEP run guest handlers.
bool touchesAllRegisters(const std::string& helper) {
    return helper == "sh4_write_sr" || helper == "sh4_trapa" || helper == "sh4_sleep";
}

bool isSystemHelper(const std::string& helper) {
    return touchesAllRegisters(helper) || helper == "sh4_read_sr" || helper == "sh4_check_privileged";
}

bool isFpuHelper(const std::string& helper) {
    return helper.rfind("sh4_f", 0) == 0 || helper == "sh4_write_fpscr" || helper == "sh4_check_align8" ||
           helper == "sh4_check_fpu_enabled";
}

// Registers a helper reads through `cpu` rather than through its operands.
RegSet helperUses(const std::string& helper) {
    if (touchesAllRegisters(helper)) return allRegs();
    RegSet s;
    if (helper == "sh4_div1") {
        for (Reg r : {Reg::SR_T, Reg::SR_Q, Reg::SR_M}) s.set(ix(r));
    } else if (helper == "sh4_mac_l" || helper == "sh4_mac_w") {
        for (Reg r : {Reg::MACH, Reg::MACL, Reg::SR_S}) s.set(ix(r));
    } else if (helper == "sh4_read_sr") {
        for (Reg r : {Reg::SR_T, Reg::SR_S, Reg::SR_Q, Reg::SR_M}) s.set(ix(r));
    }
    if (isFpuHelper(helper)) s |= fpuRegs();
    return s;
}

// ...and the ones it writes that way (for the "writes" list only).
RegSet helperDefs(const std::string& helper) {
    RegSet s;
    if (helper == "sh4_div1") {
        for (Reg r : {Reg::SR_T, Reg::SR_Q}) s.set(ix(r));
    } else if (helper == "sh4_mac_l" || helper == "sh4_mac_w") {
        for (Reg r : {Reg::MACH, Reg::MACL}) s.set(ix(r));
    }
    return s;
}

std::string regName(int i) {
    switch (static_cast<Reg>(i)) {
        case Reg::SR_T: return "t";
        case Reg::SR_S: return "s";
        case Reg::SR_Q: return "q";
        case Reg::SR_M: return "m";
        default: break;
    }
    std::string name = regToString(static_cast<Reg>(i));
    for (char& c : name) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    return name;
}

std::vector<std::string> regNames(const RegSet& set) {
    std::vector<std::string> names;
    for (int i = 0; i < kRegCount; ++i) {
        if (set.test(static_cast<size_t>(i)) && static_cast<Reg>(i) != Reg::PC) names.push_back(regName(i));
    }
    return names;
}

// ---- Per-function working data -------------------------------------------

struct Work {
    const GuestFunction* fn = nullptr;
    std::vector<BasicBlock> lifted;
    std::unordered_map<uint32_t, size_t> blockAt; // block start -> index
    size_t entryBlock = 0;
    // Calls and jumps through a register whose target the forward analysis
    // worked out (GCC loads function addresses from the literal pool):
    // (block, instruction) -> target.
    std::map<std::pair<size_t, size_t>, uint32_t> resolved;
    uint32_t stackArgBytes = 0;
};

std::optional<uint32_t> resolvedTarget(const Work& w, size_t block, size_t insn) {
    auto it = w.resolved.find({block, insn});
    if (it == w.resolved.end()) return std::nullopt;
    return it->second;
}

// ---- Liveness (backward) ----------------------------------------------------
//
// Over-approximates which registers may be read before being written. Calls
// use the callee's argument registers (all of R4-R7 if unknown) and R15, and
// clobber what callClobbers() lists. Every way out of the decoded code reads
// everything. That's the safe direction for both uses of the result: an
// argument register too many, or a result "used" that isn't, only makes the
// refinement check stricter.

using ArgMasks = std::unordered_map<uint32_t, unsigned>;

struct CallRecord {
    size_t block = 0;
    size_t insn = 0;
    RegSet liveAfter;
};

unsigned maskFor(const ArgMasks& masks, const std::optional<uint32_t>& target) {
    if (!target) return 0xF;
    auto it = masks.find(*target);
    return it == masks.end() ? 0xFu : it->second;
}

RegSet blockLiveIn(const Work& w, size_t b, const std::vector<RegSet>& liveIn, const ArgMasks& masks,
                   std::vector<CallRecord>* calls) {
    const BasicBlock& block = w.lifted[b];
    if (block.instructions.empty()) return allRegs(); // leaves the decoded code
    auto targetLive = [&](const std::optional<uint32_t>& target) {
        if (!target) return allRegs();
        auto it = w.blockAt.find(*target);
        return it == w.blockAt.end() ? allRegs() : liveIn[it->second];
    };
    RegSet live;   // nothing runs past the end of a block (the emitter stops there)
    RegSet cases;  // inside an FPU mode switch: the union of the case bodies seen so far
    const auto& ins = block.instructions;
    for (size_t k = ins.size(); k-- > 0;) {
        const IRInstruction& insn = ins[k];
        switch (insn.op) {
            case IROpcode::Jump:
            case IROpcode::Fallthrough: live = targetLive(insn.target); break;
            case IROpcode::BranchIf: live |= targetLive(insn.target); break;
            case IROpcode::Return: live.reset(); live.set(kRet); break;
            case IROpcode::JumpIndirect:
                if (calls) calls->push_back({b, k, live});
                live = argSet(maskFor(masks, resolvedTarget(w, b, k)));
                live.set(ix(Reg::R15));
                break;
            case IROpcode::Unimplemented:
            case IROpcode::FpModeStop: live.reset(); break;
            case IROpcode::ExitUnrecompiled: live = allRegs(); break;
            case IROpcode::FpModeEnd: live.reset(); cases.reset(); break;
            case IROpcode::FpModeCase: cases |= live; live.reset(); break;
            case IROpcode::FpModeSwitch: live |= cases; live.set(ix(Reg::FPSCR)); break;
            case IROpcode::CallDirect:
            case IROpcode::CallIndirect: {
                if (calls) calls->push_back({b, k, live});
                const std::optional<uint32_t> target =
                    insn.op == IROpcode::CallDirect ? insn.target : resolvedTarget(w, b, k);
                live &= ~callClobbers();
                live |= argSet(maskFor(masks, target));
                live.set(ix(Reg::R15));
                break;
            }
            case IROpcode::ReadReg:
                if (insn.reg) live.set(ix(*insn.reg));
                break;
            case IROpcode::WriteReg:
                if (insn.reg) {
                    live.reset(ix(*insn.reg));
                    if (*insn.reg == Reg::R0) live.reset(kRet);
                }
                break;
            case IROpcode::CallHelper: live |= helperUses(insn.text); break;
            default: break;
        }
    }
    return live;
}

std::vector<RegSet> solveLiveness(const Work& w, const ArgMasks& masks) {
    std::vector<RegSet> liveIn(w.lifted.size());
    for (bool changed = true; changed;) {
        changed = false;
        for (size_t b = w.lifted.size(); b-- > 0;) {
            RegSet in = blockLiveIn(w, b, liveIn, masks, nullptr);
            if (in != liveIn[b]) {
                liveIn[b] = in;
                changed = true;
            }
        }
    }
    return liveIn;
}

// ---- Stack-argument reads (forward) ------------------------------------------
//
// Tracks registers holding "entry R15 + k" or a constant, so loads at or
// above the entry stack pointer - stack arguments past the fourth - can be
// found. GCC reaches them as @(disp,R15), through a frame pointer copy
// (MOV R15,R14), or @(R0,R15); anything this doesn't follow just isn't
// counted.

struct Val {
    enum Kind { Unknown, Const, Sp } kind = Unknown;
    int64_t v = 0;
    bool operator==(const Val& o) const { return kind == o.kind && (kind == Unknown || v == o.v); }
    bool operator!=(const Val& o) const { return !(*this == o); }
};

using SpState = std::array<Val, 16>;

// Reads a 32-bit word of the loaded program, if `address` is inside it
// (any P0-P3 mirror). The literal pool is assumed not to change at run time.
std::optional<uint32_t> imageWord(const BinaryImage* image, uint32_t address) {
    if (image == nullptr || (address & 3u) != 0) return std::nullopt;
    const uint32_t phys = address & 0x1FFFFFFFu, base = image->baseAddress & 0x1FFFFFFFu;
    if (phys < base || (phys - base) / 2 + 1 >= image->words.size()) return std::nullopt;
    const size_t i = (phys - base) / 2;
    return static_cast<uint32_t>(image->words[i]) | (static_cast<uint32_t>(image->words[i + 1]) << 16);
}

// Runs one block forward from `state`. With `record`, notes stack-argument
// reads and resolved call targets in `w`; `propagate` gets each successor.
template <typename Propagate>
void runBlock(Work& w, size_t b, SpState state, const BinaryImage* image, bool record, Propagate&& propagate) {
    SpState atSwitch = state;
    std::unordered_map<uint32_t, Val> temps;
    auto valueOf = [&](const std::optional<IRValue>& v) -> Val {
        if (!v) return {};
        if (v->isConst) return {Val::Const, static_cast<int64_t>(v->constU32)};
        auto it = temps.find(v->id);
        return it == temps.end() ? Val{} : it->second;
    };
    auto setDst = [&](const IRInstruction& insn, Val v) {
        if (insn.dst && !insn.dst->isConst) temps[insn.dst->id] = v;
    };
    const auto& ins = w.lifted[b].instructions;
    for (size_t k = 0; k < ins.size(); ++k) {
        const IRInstruction& insn = ins[k];
        switch (insn.op) {
            case IROpcode::ReadReg: {
                const int r = insn.reg ? ix(*insn.reg) : -1;
                setDst(insn, (r >= 0 && r < 16) ? state[static_cast<size_t>(r)] : Val{});
                break;
            }
            case IROpcode::WriteReg: {
                const int r = insn.reg ? ix(*insn.reg) : -1;
                if (r >= 0 && r < 16) state[static_cast<size_t>(r)] = valueOf(insn.a);
                break;
            }
            case IROpcode::Add32:
            case IROpcode::Sub32: {
                const Val a = valueOf(insn.a), c = valueOf(insn.b);
                const bool sub = insn.op == IROpcode::Sub32;
                Val out{};
                if (a.kind != Val::Unknown && c.kind == Val::Const) {
                    out = {a.kind, sub ? a.v - c.v : a.v + c.v};
                } else if (!sub && a.kind == Val::Const && c.kind != Val::Unknown) {
                    out = {c.kind, a.v + c.v};
                }
                // Constants are 32-bit addresses; SP offsets small signed numbers.
                if (out.kind == Val::Const) out.v = static_cast<uint32_t>(out.v);
                if (out.kind == Val::Sp) out.v = static_cast<int32_t>(static_cast<uint32_t>(out.v));
                setDst(insn, out);
                break;
            }
            case IROpcode::Load8:
            case IROpcode::Load16:
            case IROpcode::Load32: {
                const Val a = valueOf(insn.a);
                const int64_t size = insn.op == IROpcode::Load8 ? 1 : insn.op == IROpcode::Load16 ? 2 : 4;
                if (record && a.kind == Val::Sp && a.v >= 0 && a.v < 0x10000) {
                    w.stackArgBytes = std::max(w.stackArgBytes, static_cast<uint32_t>(a.v + size));
                }
                Val out{};
                if (insn.op == IROpcode::Load32 && a.kind == Val::Const) {
                    if (auto word = imageWord(image, static_cast<uint32_t>(a.v))) out = {Val::Const, *word};
                }
                setDst(insn, out);
                break;
            }
            case IROpcode::CallIndirect:
            case IROpcode::JumpIndirect: {
                const Val a = valueOf(insn.a);
                if (record && a.kind == Val::Const) w.resolved[{b, k}] = static_cast<uint32_t>(a.v);
                for (size_t r = 0; r < 8; ++r) state[r] = Val{};
                break;
            }
            case IROpcode::CallDirect:
                for (size_t r = 0; r < 8; ++r) state[r] = Val{};
                break;
            case IROpcode::CallHelper:
                if (touchesAllRegisters(insn.text)) state.fill(Val{});
                setDst(insn, {});
                break;
            case IROpcode::Jump:
            case IROpcode::Fallthrough:
            case IROpcode::BranchIf: propagate(insn.target, state); break;
            case IROpcode::FpModeSwitch: atSwitch = state; break;
            case IROpcode::FpModeCase: state = atSwitch; break;
            default: setDst(insn, {}); break;
        }
    }
}

void forwardAnalysis(Work& w, const BinaryImage* image) {
    const size_t n = w.lifted.size();
    std::vector<SpState> in(n);
    std::vector<bool> seen(n, false);
    std::vector<size_t> work;

    SpState start{};
    start[15] = {Val::Sp, 0};
    in[w.entryBlock] = start;
    seen[w.entryBlock] = true;
    work.push_back(w.entryBlock);

    auto propagate = [&](const std::optional<uint32_t>& target, const SpState& state) {
        if (!target) return;
        auto it = w.blockAt.find(*target);
        if (it == w.blockAt.end()) return;
        const size_t t = it->second;
        if (!seen[t]) {
            seen[t] = true;
            in[t] = state;
            work.push_back(t);
            return;
        }
        bool changed = false;
        for (size_t r = 0; r < 16; ++r) {
            if (in[t][r] != state[r] && in[t][r].kind != Val::Unknown) {
                in[t][r] = Val{};
                changed = true;
            }
        }
        if (changed) work.push_back(t);
    };
    while (!work.empty()) {
        const size_t b = work.back();
        work.pop_back();
        runBlock(w, b, in[b], image, false, propagate);
    }
    for (size_t b = 0; b < n; ++b) {
        if (seen[b]) runBlock(w, b, in[b], image, true, [](const std::optional<uint32_t>&, const SpState&) {});
    }
}

Work prepare(const GuestFunction& fn, const BinaryImage* image) {
    Work w;
    w.fn = &fn;
    w.lifted.reserve(fn.blocks.size());
    for (size_t i = 0; i < fn.blocks.size(); ++i) {
        w.lifted.push_back(liftBlock(fn.blocks[i]));
        w.blockAt.emplace(fn.blocks[i].startPc, i);
        if (fn.blocks[i].startPc == fn.entry) w.entryBlock = i;
    }
    forwardAnalysis(w, image);
    return w;
}

// ---- JSON -----------------------------------------------------------------

std::string jsonList(const std::vector<std::string>& items) {
    std::string out = "[";
    for (size_t i = 0; i < items.size(); ++i) {
        if (i) out += ", ";
        out += jsonString(items[i]);
    }
    return out + "]";
}

std::string jsonAddrList(const std::vector<uint32_t>& items) {
    std::vector<std::string> text;
    for (uint32_t v : items) text.push_back(addr(v));
    return jsonList(text);
}

void writeFile(const fs::path& path, const std::string& contents, std::vector<std::string>& written) {
    std::ofstream file(path, std::ios::binary);
    if (!file || !(file << contents) || !file.flush()) {
        throw std::runtime_error("split: couldn't write '" + path.string() + "'");
    }
    written.push_back(path.string());
}

} // namespace

std::string jsonString(const std::string& text) {
    std::string out = "\"";
    for (unsigned char c : text) {
        switch (c) {
            case '"': out += "\\\""; break;
            case '\\': out += "\\\\"; break;
            case '\n': out += "\\n"; break;
            case '\r': out += "\\r"; break;
            case '\t': out += "\\t"; break;
            default:
                if (c < 0x20) {
                    char buf[8];
                    std::snprintf(buf, sizeof(buf), "\\u%04X", c);
                    out += buf;
                } else {
                    out += static_cast<char>(c);
                }
        }
    }
    return out + "\"";
}

std::vector<FunctionFacts> analyzeProgram(const std::vector<GuestFunction>& functions, const BinaryImage* image) {
    std::vector<Work> works;
    works.reserve(functions.size());
    for (const auto& fn : functions) works.push_back(prepare(fn, image));

    // Argument registers: a fixed point across the call graph, since a call
    // reads whatever its callee reads.
    ArgMasks masks;
    for (const auto& fn : functions) masks[fn.entry] = 0;
    std::vector<std::vector<RegSet>> live(works.size());
    for (bool changed = true; changed;) {
        changed = false;
        for (size_t i = 0; i < works.size(); ++i) {
            live[i] = solveLiveness(works[i], masks);
            const RegSet in = live[i][works[i].entryBlock];
            unsigned mask = 0;
            for (unsigned r = 0; r < 4; ++r) {
                if (in.test(static_cast<size_t>(ix(Reg::R4)) + r)) mask |= 1u << r;
            }
            if (mask != masks[functions[i].entry]) {
                masks[functions[i].entry] = mask;
                changed = true;
            }
        }
    }

    std::vector<FunctionFacts> facts(functions.size());
    std::unordered_map<uint32_t, size_t> indexOf;
    for (size_t i = 0; i < functions.size(); ++i) indexOf.emplace(functions[i].entry, i);

    for (size_t i = 0; i < works.size(); ++i) {
        const Work& w = works[i];
        FunctionFacts& f = facts[i];
        f.entry = functions[i].entry;
        f.blocks = w.lifted.size();
        f.argRegs = masks[f.entry];

        std::set<uint32_t> pcs;
        for (const auto& block : functions[i].blocks) {
            for (const auto& insn : block.instructions) pcs.insert(insn.pc);
        }
        f.instructions = pcs.size();
        f.endAddress = pcs.empty() ? f.entry : *pcs.rbegin() + 2;

        RegSet entryLive = live[i][w.entryBlock];
        entryLive.reset(kRet);
        f.entryReads = regNames(entryLive);

        RegSet writes;
        for (size_t b = 0; b < w.lifted.size(); ++b) {
            const BasicBlock& block = w.lifted[b];
            if (block.instructions.empty()) ++f.unrecompiledExits;
            for (const IRInstruction& insn : block.instructions) {
                const bool regOp = insn.op == IROpcode::ReadReg || insn.op == IROpcode::WriteReg;
                if (regOp && insn.reg) {
                    if (fpuRegs().test(ix(*insn.reg))) f.fpu = true;
                    if (systemRegs().test(ix(*insn.reg))) f.system = true;
                    if (insn.op == IROpcode::WriteReg) writes.set(ix(*insn.reg));
                }
                switch (insn.op) {
                    case IROpcode::CallHelper:
                        if (isFpuHelper(insn.text)) f.fpu = true;
                        if (isSystemHelper(insn.text)) f.system = true;
                        writes |= helperDefs(insn.text);
                        break;
                    case IROpcode::Unimplemented: ++f.stops; break;
                    case IROpcode::ExitUnrecompiled: ++f.unrecompiledExits; break;
                    case IROpcode::CallIndirect: f.indirectCalls = true; break;
                    case IROpcode::JumpIndirect: f.indirectJumps = true; break;
                    case IROpcode::Jump:
                    case IROpcode::BranchIf:
                        if (insn.target && w.blockAt.count(*insn.target) && *insn.target <= block.startPc) {
                            f.loops = true;
                        }
                        break;
                    default: break;
                }
            }
        }
        f.writes = regNames(writes);
        f.stackArgBytes = w.stackArgBytes;

        std::vector<CallRecord> calls;
        for (size_t b = 0; b < w.lifted.size(); ++b) blockLiveIn(w, b, live[i], masks, &calls);
        std::sort(calls.begin(), calls.end(), [&](const CallRecord& x, const CallRecord& y) {
            return x.block != y.block ? x.block < y.block : x.insn < y.insn;
        });
        for (const CallRecord& c : calls) {
            const IRInstruction& insn = w.lifted[c.block].instructions[c.insn];
            CallSiteFacts site;
            site.target = insn.op == IROpcode::CallDirect ? insn.target : resolvedTarget(w, c.block, c.insn);
            site.indirect = insn.op != IROpcode::CallDirect;
            if (insn.op == IROpcode::JumpIndirect) {
                // A tail jump: the callee's result is this function's result.
                site.tail = true;
                site.resultReturned = true;
            } else {
                // The return address is the call's `b` operand; the call
                // instruction is the one before its delay slot.
                site.returnAddress = (insn.b && insn.b->isConst) ? insn.b->constU32 : 0;
                site.pc = site.returnAddress >= 4 ? site.returnAddress - 4 : 0;
                site.resultRead = c.liveAfter.test(ix(Reg::R0));
                site.resultReturned = c.liveAfter.test(kRet);
                RegSet relied = c.liveAfter & callClobbers();
                relied.reset(ix(Reg::R0));
                relied.reset(kRet);
                site.reliedOn = regNames(relied);
            }
            f.calls.push_back(site);
        }
    }

    // Result use: "used" if any direct caller reads R0 after the call, or
    // hands it on to a caller of its own whose result is used.
    std::vector<int> status(functions.size(), 0); // 0 unused, 1 unknown, 2 used
    std::vector<std::vector<size_t>> flowsTo(functions.size());
    std::vector<bool> direct(functions.size(), false);
    std::vector<std::set<uint32_t>> callers(functions.size());
    std::vector<std::set<std::string>> relied(functions.size());
    for (size_t i = 0; i < facts.size(); ++i) {
        for (const CallSiteFacts& site : facts[i].calls) {
            if (!site.target) continue;
            auto it = indexOf.find(*site.target);
            if (it == indexOf.end()) continue;
            callers[it->second].insert(facts[i].entry);
            relied[it->second].insert(site.reliedOn.begin(), site.reliedOn.end());
            if (site.resultRead) direct[it->second] = true;
            if (site.resultReturned) flowsTo[it->second].push_back(i);
        }
    }
    for (size_t g = 0; g < facts.size(); ++g) {
        status[g] = direct[g] ? 2 : callers[g].empty() ? 1 : 0;
    }
    for (bool changed = true; changed;) {
        changed = false;
        for (size_t g = 0; g < facts.size(); ++g) {
            for (size_t f : flowsTo[g]) {
                if (status[f] > status[g]) {
                    status[g] = status[f];
                    changed = true;
                }
            }
        }
    }
    for (size_t g = 0; g < facts.size(); ++g) {
        facts[g].result = status[g] == 2 ? "used" : status[g] == 1 ? "unknown" : "unused";
        facts[g].callers.assign(callers[g].begin(), callers[g].end());
        facts[g].callersRelyOn.assign(relied[g].begin(), relied[g].end());
    }
    return facts;
}

SplitSummary writeSplitProgram(const std::string& dir, const BinaryImage& image,
                               const std::vector<GuestFunction>& functions, const SplitOptions& options) {
    const ProgramParts parts = emitProgramParts(functions); // throws on mirror duplicates
    const std::vector<FunctionFacts> facts = analyzeProgram(functions, &image);

    const fs::path root(dir);
    std::error_code ec;
    fs::create_directories(root / "original", ec);
    if (ec) {
        throw std::runtime_error("split: couldn't create '" + (root / "original").string() + "': " + ec.message());
    }

    SplitSummary summary;
    summary.functions = functions.size();
    auto symbolFor = [&](uint32_t entry) -> std::string {
        auto it = options.symbols.find(entry);
        return it == options.symbols.end() ? std::string() : it->second;
    };
    const std::string source = commentSafe(options.sourceName);

    // program.h
    {
        std::vector<uint32_t> entries;
        for (const auto& fn : functions) entries.push_back(fn.entry);
        std::sort(entries.begin(), entries.end());
        std::ostringstream out;
        out << "/* Generated by recompile --split from " << source << ".\n"
            << " * A prototype for every recompiled guest function; every file of the\n"
            << " * split program includes this. Regenerate rather than edit. */\n"
            << "#ifndef SH4_PROGRAM_H\n#define SH4_PROGRAM_H\n\n"
            << parts.preamble;
        for (uint32_t entry : entries) {
            const std::string sym = symbolFor(entry);
            out << "void " << functionNameFor(entry) << "(CPUState* cpu);";
            if (!sym.empty()) out << "  /* " << commentSafe(sym) << " */";
            out << "\n";
        }
        out << "\n/* Guest address of the program's entry point (defined in table.c). Start\n"
            << " * the program with sh4_program_find_function(sh4_program_entry). */\n"
            << "extern const uint32_t sh4_program_entry;\n\n#endif\n";
        writeFile(root / "program.h", out.str(), summary.files);
    }

    // original/fn_XXXXXXXX.c
    for (size_t i = 0; i < parts.functions.size(); ++i) {
        const auto& fn = parts.functions[i];
        const FunctionFacts& f = facts[i];
        summary.stops += f.stops;
        const std::string sym = symbolFor(fn.entry);
        std::ostringstream out;
        out << "/* " << fn.name;
        if (!sym.empty()) out << " - " << commentSafe(sym);
        out << " - " << addr(fn.entry) << ".." << addr(f.endAddress) << " (" << f.instructions
            << " instructions)\n"
            << " * Recompiled from " << source << " by recompile --split. This is the\n"
            << " * original translation; refined versions go in ../refined/ and this file\n"
            << " * stays as it is, for comparison. */\n"
            << "#include \"program.h\"\n\n"
            << fn.body;
        writeFile(root / "original" / ("fn_" + hex8(fn.entry) + ".c"), out.str(), summary.files);
    }

    // table.c
    {
        std::ostringstream out;
        out << "/* Generated by recompile --split from " << source << ".\n"
            << " * Address -> function lookup for calls and jumps through registers.\n"
            << " * Store sh4_program_find_function in CPUState::find_function. */\n"
            << "#include \"program.h\"\n\n"
            << parts.table << "\n"
            << "const uint32_t sh4_program_entry = 0x" << hex8(options.entry) << "u;\n";
        writeFile(root / "table.c", out.str(), summary.files);
    }

    // image.bin
    {
        std::string bytes;
        bytes.reserve(image.words.size() * 2);
        for (uint16_t w : image.words) {
            bytes.push_back(static_cast<char>(w & 0xFF));
            bytes.push_back(static_cast<char>(w >> 8));
        }
        writeFile(root / "image.bin", bytes, summary.files);
    }

    // manifest.json
    {
        std::ostringstream out;
        out << "{\n"
            << "  \"format\": \"drp-split-1\",\n"
            << "  \"source\": " << jsonString(options.sourceName) << ",\n"
            << "  \"entry\": \"" << addr(options.entry) << "\",\n"
            << "  \"image\": {\"file\": \"image.bin\", \"base\": \"" << addr(image.baseAddress)
            << "\", \"bytes\": " << image.words.size() * 2 << "},\n"
            << "  \"program_header\": \"program.h\",\n"
            << "  \"table\": \"table.c\",\n"
            << "  \"functions\": [";
        for (size_t i = 0; i < functions.size(); ++i) {
            const GuestFunction& fn = functions[i];
            const FunctionFacts& f = facts[i];
            const std::string sym = symbolFor(fn.entry);
            std::string name = sym;
            if (!name.empty() && name[0] == '_') name.erase(0, 1);

            std::vector<std::string> argRegs;
            for (unsigned r = 0; r < 4; ++r) {
                if (f.argRegs & (1u << r)) argRegs.push_back("r" + std::to_string(4 + r));
            }

            // Disassembly, in address order, each instruction once.
            std::map<uint32_t, std::string> lines;
            for (const auto& block : fn.blocks) {
                for (const auto& insn : block.instructions) {
                    char buf[32];
                    std::snprintf(buf, sizeof(buf), "%08X  %04X  ", insn.pc, insn.raw);
                    lines.emplace(insn.pc, buf + disassemble(insn));
                }
            }
            std::vector<std::string> disasm;
            for (const auto& kv : lines) disasm.push_back(kv.second);

            out << (i ? ",\n" : "\n") << "    {\n"
                << "      \"entry\": \"" << addr(fn.entry) << "\",\n"
                << "      \"c_name\": \"" << functionNameFor(fn.entry) << "\",\n"
                << "      \"symbol\": " << (sym.empty() ? "null" : jsonString(sym)) << ",\n"
                << "      \"name\": " << (name.empty() ? "null" : jsonString(name)) << ",\n"
                << "      \"file\": \"original/fn_" << hex8(fn.entry) << ".c\",\n"
                << "      \"end\": \"" << addr(f.endAddress) << "\",\n"
                << "      \"blocks\": " << f.blocks << ",\n"
                << "      \"instructions\": " << f.instructions << ",\n"
                << "      \"stops\": " << f.stops << ",\n"
                << "      \"unrecompiled_exits\": " << f.unrecompiledExits << ",\n"
                << "      \"entry_reads\": " << jsonList(f.entryReads) << ",\n"
                << "      \"writes\": " << jsonList(f.writes) << ",\n"
                << "      \"arg_regs\": " << jsonList(argRegs) << ",\n"
                << "      \"stack_arg_bytes\": " << f.stackArgBytes << ",\n"
                << "      \"result\": \"" << f.result << "\",\n"
                << "      \"callers\": " << jsonAddrList(f.callers) << ",\n"
                << "      \"callers_rely_on\": " << jsonList(f.callersRelyOn) << ",\n"
                << "      \"calls\": [";
            for (size_t c = 0; c < f.calls.size(); ++c) {
                const CallSiteFacts& site = f.calls[c];
                out << (c ? ", " : "") << "{\"pc\": " << (site.tail ? std::string("null") : "\"" + addr(site.pc) + "\"")
                    << ", \"target\": " << (site.target ? "\"" + addr(*site.target) + "\"" : std::string("null"))
                    << ", \"indirect\": " << (site.indirect ? "true" : "false")
                    << ", \"tail\": " << (site.tail ? "true" : "false")
                    << ", \"return\": " << (site.tail ? std::string("null") : "\"" + addr(site.returnAddress) + "\"")
                    << ", \"result_read\": "
                    << (site.resultRead ? "true" : "false") << ", \"result_returned\": "
                    << (site.resultReturned ? "true" : "false") << ", \"relied_on\": " << jsonList(site.reliedOn)
                    << "}";
            }
            out << "],\n"
                << "      \"fpu\": " << (f.fpu ? "true" : "false") << ",\n"
                << "      \"system\": " << (f.system ? "true" : "false") << ",\n"
                << "      \"indirect_calls\": " << (f.indirectCalls ? "true" : "false") << ",\n"
                << "      \"indirect_jumps\": " << (f.indirectJumps ? "true" : "false") << ",\n"
                << "      \"loops\": " << (f.loops ? "true" : "false") << ",\n"
                << "      \"disasm\": " << jsonList(disasm) << "\n"
                << "    }";
        }
        out << "\n  ]\n}\n";
        writeFile(root / "manifest.json", out.str(), summary.files);
    }
    return summary;
}
