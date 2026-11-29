// semtest: semantic tests for lifted SH-4 instructions.
//
// For every instruction the lifter can translate (except branches, which
// e2e_mov_test.cpp covers), semtest:
//   1. recompiles tiny guest functions "<insn>; RTS; NOP" through the real
//      pipeline (decode -> discoverFunctions -> liftBlock -> emitProgramC),
//      for a spread of encodings (different registers, n == m, immediates
//      and displacements) at both 4-byte-aligned and 2-byte-offset addresses;
//   2. compiles that C together with driver.c and the reference model
//      ref_sh4.c;
//   3. runs it: every case is executed on thousands of input states, and
//      the recompiled code's registers, flags, memory and memory accesses
//      are compared with the reference's.
// It also emits and runs a self-test of the IR ops that no lifted
// instruction uses yet, so new IR is proven before the lifter relies on it.
//
// Build (from the project folder, next to runtime.h):
//   g++ -std=c++17 -O2 -I. semtest/semtest.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp emitter.cpp coverage.cpp -o semtest_run
// Run (also from the project folder):
//   ./semtest_run                      everything
//   ./semtest_run --only "MOV.L"       only forms whose name contains "MOV.L"
//   ./semtest_run --vectors 20000      more random vectors per encoding (default 2000)
//   ./semtest_run --seed 1234          a different random sequence (default 0x5EED5EED)
//   ./semtest_run --verbose            list every form, and every failing vector
//   ./semtest_run --allow-missing      don't fail on lifted instructions without a reference
// Needs a C compiler: `cc` (Windows: `gcc`), or whatever the CC variable names.
// Output goes to semtest_output/; see semtest/README.md.
#include "coverage.hpp"
#include "emitter.hpp"
#include "lifter.hpp"

#include <algorithm>
#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <functional>
#include <iostream>
#include <map>
#include <set>
#include <sstream>
#include <string>
#include <vector>

namespace {

namespace fs = std::filesystem;

constexpr uint32_t kBase = 0x8C010000;   // where the test snippets live
constexpr uint16_t kRts = 0x000B;
constexpr uint16_t kNop = 0x0009;

// Operand bit patterns tried for every instruction. Masked to the row's free
// bits, these give n != m, n == m (0x0550, 0x0AA0 ...), R0 and R15,
// immediates/displacements 0, 0x7F, 0x80, 0xFF and assorted others.
const uint16_t kFills[] = {0x0000, 0xFFFF, 0x0120, 0x0F0E, 0x0550, 0x0AA5,
                           0x0378, 0x0E1F, 0x0C3D, 0x0B4C, 0x0080, 0x087F};

// Same edge values as driver.c (used here for the IR-op self-test).
const uint32_t kEdges[] = {
    0x00000000u, 0x00000001u, 0x00000002u, 0x0000007Fu, 0x00000080u, 0x000000FFu,
    0x00000100u, 0x00007FFFu, 0x00008000u, 0x0000FFFFu, 0x00010000u, 0x7FFFFFFFu,
    0x80000000u, 0x80000001u, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x0000001Fu, 0x00000020u,
    0x00000021u, 0xFFFFFFE0u, 0xFFFFFFE1u, 0x55555555u, 0xAAAAAAAAu,
};

struct Options {
    std::string only;
    std::string vectors;
    std::string seed;
    bool verbose = false;
    bool allowMissing = false;
    fs::path out = "semtest_output";
    fs::path src = "semtest";
};

std::string lower(std::string s) {
    for (char& ch : s) ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
    return s;
}

std::string hex(uint32_t v, int width) {
    char buf[16];
    std::snprintf(buf, sizeof(buf), "0x%0*X", width, v);
    return buf;
}

std::string cString(const std::string& text) {
    std::string out = "\"";
    for (char ch : text) {
        if (ch == '"' || ch == '\\') out += '\\';
        out += ch;
    }
    return out + "\"";
}

std::string native(fs::path p) {
    return p.make_preferred().string();
}

// ---------------------------------------------------------------------------
// Instruction cases
// ---------------------------------------------------------------------------

enum FormStatus { kTested, kNotLifted, kBranch, kFiltered };

struct Case {
    std::string form;
    uint16_t raw;
    uint32_t pc;
    std::string disasm;
};

struct Plan {
    std::vector<Case> cases;
    std::vector<uint16_t> code;                       // the snippets, from kBase
    std::vector<std::pair<std::string, FormStatus>> forms;
};

// Lifts without an Unimplemented stop - for an FPU instruction, in at least
// one FPU mode. (The test's reference setup then picks a mode it runs in.)
bool liftsCleanly(const DecodedInstruction& insn) {
    for (FpMode mode : fpModesFor(insn)) {
        bool clean = true;
        for (const auto& ir : liftInstruction(insn, mode).instructions) {
            if (ir.op == IROpcode::Unimplemented) clean = false;
        }
        if (clean) return true;
    }
    return false;
}

Plan planCases(const Options& opt) {
    Plan plan;
    std::set<std::string> seenForms;
    const std::string filter = lower(opt.only);

    for (const InstructionInfo& row : instructionTable()) {
        const std::string form = instructionForm(row);
        if (!seenForms.insert(form).second) {
            throw std::runtime_error("semtest: two instruction rows share the form '" + form +
                                     "'; forms must be unique to key the reference table");
        }
        if (!filter.empty() && lower(form).find(filter) == std::string::npos) {
            plan.forms.emplace_back(form, kFiltered);
            continue;
        }
        if (row.isBranch) {
            plan.forms.emplace_back(form, kBranch);   // covered by e2e_mov_test
            continue;
        }

        std::vector<uint16_t> words;
        for (uint16_t fill : kFills) {
            uint16_t w = static_cast<uint16_t>(row.pattern | (fill & ~row.mask));
            if (std::find(words.begin(), words.end(), w) == words.end()) words.push_back(w);
        }

        bool anyLifted = false;
        for (uint16_t w : words) {
            for (uint32_t align : {0u, 2u}) {
                const uint32_t slot = static_cast<uint32_t>(plan.code.size() / 4);
                const uint32_t pc = kBase + 8 * slot + align;
                DecodedInstruction insn = decode(w, pc);
                if (!liftsCleanly(insn)) continue;
                anyLifted = true;
                // Slot layout (8 bytes):  align 0: insn RTS NOP NOP
                //                         align 2: NOP insn RTS NOP
                if (align == 0) {
                    plan.code.insert(plan.code.end(), {w, kRts, kNop, kNop});
                } else {
                    plan.code.insert(plan.code.end(), {kNop, w, kRts, kNop});
                }
                plan.cases.push_back({form, w, pc, disassemble(insn)});
            }
        }
        plan.forms.emplace_back(form, anyLifted ? kTested : kNotLifted);
    }
    return plan;
}

// ---------------------------------------------------------------------------
// IR-op self-test: one tiny hand-built function per new IR op, plus the
// results it must produce, computed here in plain C++.
//   inputs  R1 -> t0, R2 -> t1, T -> t2
//   outputs R3, R5, T   (R3/R5 start as 0xDEAD0003/0xDEAD0005, R4 = 0x13579BDF)
// ---------------------------------------------------------------------------

struct IropState {
    uint32_t r1, r2, r3, r4, r5;
    uint8_t t;
};

struct Irop {
    std::string name;
    bool binary;   // uses R2 (sweep pairs) or only R1 (sweep singles)
    std::function<void(std::vector<IRInstruction>&, uint32_t& nextId)> body;
    std::function<void(IropState&)> model;
};

IRInstruction mk(IROpcode op, std::optional<IRValue> dst, std::optional<IRValue> a = std::nullopt,
                 std::optional<IRValue> b = std::nullopt) {
    IRInstruction insn{};
    insn.op = op;
    insn.dst = dst;
    insn.a = a;
    insn.b = b;
    return insn;
}

IRInstruction mkWrite(Reg reg, IRValue v) {
    IRInstruction insn{};
    insn.op = IROpcode::WriteReg;
    insn.reg = reg;
    insn.a = v;
    return insn;
}

// Arithmetic right shift by repeated single steps that copy the sign bit:
// deliberately a different method from the emitter's.
uint32_t sarModel(uint32_t x, unsigned k) {
    for (unsigned i = 0; i < k; ++i) x = (x >> 1) | (x & 0x80000000u);
    return x;
}

std::vector<Irop> irops() {
    using V = IRValue;
    const V t0 = V::temp(IRType::U32, 0), t1 = V::temp(IRType::U32, 1), t2 = V::temp(IRType::U1, 2);
    std::vector<Irop> ops;

    auto u32 = [](uint32_t& id) { return V::temp(IRType::U32, id++); };
    auto u1 = [](uint32_t& id) { return V::temp(IRType::U1, id++); };

    ops.push_back({"Or32", true,
                   [=](std::vector<IRInstruction>& b, uint32_t& id) {
                       V r = u32(id);
                       b.push_back(mk(IROpcode::Or32, r, t0, t1));
                       b.push_back(mkWrite(Reg::R3, r));
                   },
                   [](IropState& s) { s.r3 = s.r1 | s.r2; }});

    for (unsigned k : {0u, 1u, 2u, 8u, 16u, 31u}) {
        const V count = V::constantU32(k);
        ops.push_back({"Shl32 by " + std::to_string(k), false,
                       [=](std::vector<IRInstruction>& b, uint32_t& id) {
                           V r = u32(id);
                           b.push_back(mk(IROpcode::Shl32, r, t0, count));
                           b.push_back(mkWrite(Reg::R3, r));
                       },
                       [k](IropState& s) { s.r3 = static_cast<uint32_t>(static_cast<uint64_t>(s.r1) << k); }});
        ops.push_back({"Shr32 by " + std::to_string(k), false,
                       [=](std::vector<IRInstruction>& b, uint32_t& id) {
                           V r = u32(id);
                           b.push_back(mk(IROpcode::Shr32, r, t0, count));
                           b.push_back(mkWrite(Reg::R3, r));
                       },
                       [k](IropState& s) { s.r3 = static_cast<uint32_t>(static_cast<uint64_t>(s.r1) >> k); }});
        ops.push_back({"Sar32 by " + std::to_string(k), false,
                       [=](std::vector<IRInstruction>& b, uint32_t& id) {
                           V r = u32(id);
                           b.push_back(mk(IROpcode::Sar32, r, t0, count));
                           b.push_back(mkWrite(Reg::R3, r));
                       },
                       [k](IropState& s) { s.r3 = sarModel(s.r1, k); }});
    }

    // Multiplies (Stage 3). The signed high word is modelled from the
    // unsigned one: hi_s = hi_u - (a < 0 ? b : 0) - (b < 0 ? a : 0) mod 2^32,
    // a different method from the emitter's signed 64-bit multiply.
    struct Mul { IROpcode op; const char* name; uint32_t (*fn)(uint32_t, uint32_t); };
    const Mul muls[] = {
        {IROpcode::Mul32, "Mul32",
         [](uint32_t a, uint32_t b) { return static_cast<uint32_t>(static_cast<uint64_t>(a) * b); }},
        {IROpcode::MulHiU32, "MulHiU32",
         [](uint32_t a, uint32_t b) { return static_cast<uint32_t>((static_cast<uint64_t>(a) * b) >> 32); }},
        {IROpcode::MulHiS32, "MulHiS32",
         [](uint32_t a, uint32_t b) {
             uint32_t hi = static_cast<uint32_t>((static_cast<uint64_t>(a) * b) >> 32);
             return hi - ((a >> 31) ? b : 0u) - ((b >> 31) ? a : 0u);
         }},
    };
    for (const Mul& m : muls) {
        ops.push_back({m.name, true,
                       [=](std::vector<IRInstruction>& b, uint32_t& id) {
                           V r = u32(id);
                           b.push_back(mk(m.op, r, t0, t1));
                           b.push_back(mkWrite(Reg::R3, r));
                       },
                       [fn = m.fn](IropState& s) { s.r3 = fn(s.r1, s.r2); }});
    }

    ops.push_back({"ZExt1", false,
                   [=](std::vector<IRInstruction>& b, uint32_t& id) {
                       V r = u32(id);
                       b.push_back(mk(IROpcode::ZExt1, r, t2));
                       b.push_back(mkWrite(Reg::R3, r));
                   },
                   [](IropState& s) { s.r3 = s.t; }});

    ops.push_back({"Trunc1", false,
                   [=](std::vector<IRInstruction>& b, uint32_t& id) {
                       V r = u1(id);
                       b.push_back(mk(IROpcode::Trunc1, r, t0));
                       b.push_back(mkWrite(Reg::SR_T, r));
                   },
                   [](IropState& s) { s.t = static_cast<uint8_t>(s.r1 & 1u); }});

    // The pattern SHLL will use: T = bit 31, as Trunc1(Shr32(x, 31)).
    ops.push_back({"Trunc1(Shr32(x,31))", false,
                   [=](std::vector<IRInstruction>& b, uint32_t& id) {
                       V hi = u32(id);
                       V r = u1(id);
                       b.push_back(mk(IROpcode::Shr32, hi, t0, V::constantU32(31)));
                       b.push_back(mk(IROpcode::Trunc1, r, hi));
                       b.push_back(mkWrite(Reg::SR_T, r));
                   },
                   [](IropState& s) { s.t = static_cast<uint8_t>(s.r1 >> 31); }});

    // The pattern ROTL will use: (x << 1) | (x >> 31).
    ops.push_back({"rotate-left composition", false,
                   [=](std::vector<IRInstruction>& b, uint32_t& id) {
                       V l = u32(id), r = u32(id), o = u32(id);
                       b.push_back(mk(IROpcode::Shl32, l, t0, V::constantU32(1)));
                       b.push_back(mk(IROpcode::Shr32, r, t0, V::constantU32(31)));
                       b.push_back(mk(IROpcode::Or32, o, l, r));
                       b.push_back(mkWrite(Reg::R3, o));
                   },
                   [](IropState& s) { s.r3 = (s.r1 << 1) | (s.r1 >> 31); }});

    struct Logic { IROpcode op; const char* name; uint8_t (*fn)(uint8_t, uint8_t); };
    const Logic logic[] = {
        {IROpcode::And1, "And1", [](uint8_t a, uint8_t b) { return static_cast<uint8_t>(a && b); }},
        {IROpcode::Or1,  "Or1",  [](uint8_t a, uint8_t b) { return static_cast<uint8_t>(a || b); }},
        {IROpcode::Xor1, "Xor1", [](uint8_t a, uint8_t b) { return static_cast<uint8_t>(a != b); }},
    };
    for (const Logic& l : logic) {
        ops.push_back({l.name, true,
                       [=](std::vector<IRInstruction>& b, uint32_t& id) {
                           V bit = u1(id);
                           V r = u1(id);
                           b.push_back(mk(IROpcode::Trunc1, bit, t1));
                           b.push_back(mk(l.op, r, t2, bit));
                           b.push_back(mkWrite(Reg::SR_T, r));
                       },
                       [fn = l.fn](IropState& s) { s.t = fn(s.t, static_cast<uint8_t>(s.r2 & 1u)); }});
    }

    ops.push_back({"CallHelper with result", true,
                   [=](std::vector<IRInstruction>& b, uint32_t& id) {
                       V r = u32(id);
                       IRInstruction call = mk(IROpcode::CallHelper, r, t0, t1);
                       call.text = "sh4_semtest_mix";
                       b.push_back(call);
                       b.push_back(mkWrite(Reg::R3, r));
                   },
                   [](IropState& s) { s.r3 = (s.r1 * 2654435761u) ^ (s.r2 << 1) ^ s.r4; }});

    ops.push_back({"CallHelper for effect", false,
                   [=](std::vector<IRInstruction>& b, uint32_t&) {
                       IRInstruction call = mk(IROpcode::CallHelper, std::nullopt);
                       call.text = "sh4_semtest_poke";
                       b.push_back(call);
                   },
                   [](IropState& s) { s.r5 = s.r1 ^ 0x5EEDF00Du; }});
    return ops;
}

struct IropOutput {
    std::string c;     // the functions (for program.c)
    std::string inc;   // tables (for semtest_cases.inc)
};

IropOutput buildIropSelftest() {
    IropOutput out;
    std::ostringstream fns, checks, names;
    out.c = "\n/* ---- IR-op self-test (semtest) ---- */\n"
            "uint32_t sh4_semtest_mix(CPUState* cpu, uint32_t a, uint32_t b);\n"
            "void sh4_semtest_poke(CPUState* cpu);\n";

    // A fixed little generator so the random rows are the same every run.
    uint64_t rng = 0x1234567887654321ull;
    auto next = [&rng]() {
        rng ^= rng << 13;
        rng ^= rng >> 7;
        rng ^= rng << 17;
        return static_cast<uint32_t>(rng >> 16);
    };

    const std::vector<Irop> ops = irops();
    size_t checkCount = 0;
    for (size_t k = 0; k < ops.size(); ++k) {
        const Irop& op = ops[k];
        BasicBlock block;
        block.startPc = 0x1000;
        IRInstruction r1{}, r2{}, rt{};
        r1.op = r2.op = rt.op = IROpcode::ReadReg;
        r1.reg = Reg::R1; r1.dst = IRValue::temp(IRType::U32, 0);
        r2.reg = Reg::R2; r2.dst = IRValue::temp(IRType::U32, 1);
        rt.reg = Reg::SR_T; rt.dst = IRValue::temp(IRType::U1, 2);
        block.instructions = {r1, r2, rt};
        uint32_t nextId = 3;
        op.body(block.instructions, nextId);
        // Keep only the input reads this op uses (an unused temp would trip
        // -Werror=unused-but-set-variable).
        std::set<uint32_t> used;
        for (const auto& insn : block.instructions) {
            for (const auto* v : {&insn.a, &insn.b}) {
                if (*v && !(*v)->isConst) used.insert((*v)->id);
            }
        }
        block.instructions.erase(
            std::remove_if(block.instructions.begin(), block.instructions.begin() + 3,
                           [&](const IRInstruction& insn) { return !used.count(insn.dst->id); }),
            block.instructions.begin() + 3);
        IRInstruction ret{};
        ret.op = IROpcode::Return;
        ret.a = IRValue::constantU32(0);
        block.instructions.push_back(ret);

        const std::string fnName = "semtest_irop_" + std::to_string(k);
        std::string c = emitFunctionC({block}, fnName);
        out.c += c.substr(emitPreamble().size());   // one preamble is enough
        names << "    {" << cString(op.name) << ", " << fnName << "},\n";

        auto emitCheck = [&](uint32_t a, uint32_t b, uint8_t t) {
            IropState s{a, b, 0xDEAD0003u, 0x13579BDFu, 0xDEAD0005u, t};
            op.model(s);
            checks << "    {" << k << "u, " << hex(a, 8) << "u, " << hex(b, 8) << "u, " << unsigned(t)
                   << ", " << hex(s.r3, 8) << "u, " << hex(s.r5, 8) << "u, " << unsigned(s.t) << "},\n";
            ++checkCount;
        };
        for (size_t i = 0; i < std::size(kEdges); ++i) {
            if (op.binary) {
                for (size_t j = 0; j < std::size(kEdges); ++j) {
                    emitCheck(kEdges[i], kEdges[j], static_cast<uint8_t>((i + j) & 1u));
                }
            } else {
                emitCheck(kEdges[i], next(), 0);
                emitCheck(kEdges[i], next(), 1);
            }
        }
        for (int r = 0; r < 64; ++r) {
            emitCheck(next(), next(), static_cast<uint8_t>(next() & 1u));
        }
    }

    out.inc = "static const SemIropFn sem_irop_fns[] = {\n" + names.str() + "};\n" +
              "static const unsigned sem_irop_fn_count = " + std::to_string(ops.size()) + "u;\n\n" +
              "static const SemIropCheck sem_irop_checks[] = {\n" + checks.str() + "};\n" +
              "static const unsigned sem_irop_check_count = " + std::to_string(checkCount) + "u;\n";

    std::ostringstream protos;
    for (size_t k = 0; k < ops.size(); ++k) {
        protos << "void semtest_irop_" << k << "(CPUState* cpu);\n";
    }
    out.inc = protos.str() + "\n" + out.inc;
    return out;
}

// ---------------------------------------------------------------------------

void writeFile(const fs::path& path, const std::string& text) {
    std::ofstream file(path, std::ios::binary);
    if (!file || !(file << text)) {
        throw std::runtime_error("semtest: couldn't write " + path.string());
    }
}

std::string usage() {
    return "usage: semtest_run [--only TEXT] [--vectors N] [--seed N] [--verbose] [--allow-missing]\n"
           "                   [--out DIR] [--src DIR]\n";
}

Options parseArgs(int argc, char** argv) {
    Options opt;
    for (int i = 1; i < argc; ++i) {
        const std::string arg = argv[i];
        auto value = [&]() -> std::string {
            if (i + 1 >= argc) throw std::runtime_error("semtest: " + arg + " needs a value\n" + usage());
            return argv[++i];
        };
        if (arg == "--only") opt.only = value();
        else if (arg == "--vectors") opt.vectors = value();
        else if (arg == "--seed") opt.seed = value();
        else if (arg == "--out") opt.out = value();
        else if (arg == "--src") opt.src = value();
        else if (arg == "--verbose") opt.verbose = true;
        else if (arg == "--allow-missing") opt.allowMissing = true;
        else throw std::runtime_error("semtest: unknown argument " + arg + "\n" + usage());
    }
    return opt;
}

int run(int argc, char** argv) {
    const Options opt = parseArgs(argc, argv);
    if (!fs::exists("runtime.h")) {
        throw std::runtime_error("semtest: run this from the project folder (the one with runtime.h)");
    }
    for (const char* f : {"driver.c", "ref_sh4.c", "ref_sh4.h"}) {
        if (!fs::exists(opt.src / f)) {
            throw std::runtime_error("semtest: can't find " + (opt.src / f).string() + " (use --src DIR)");
        }
    }

    // 1. Which encodings to test.
    Plan plan = planCases(opt);
    size_t tested = 0, notLifted = 0, branches = 0;
    for (const auto& [form, status] : plan.forms) {
        tested += status == kTested;
        notLifted += status == kNotLifted;
        branches += status == kBranch;
    }
    std::cout << "semtest: " << tested << " lifted instruction forms -> " << plan.cases.size()
              << " test functions; " << notLifted << " forms not lifted yet; " << branches
              << " branch forms (covered by e2e_mov_test)\n";

    // 2. Recompile them through the normal pipeline.
    std::vector<uint32_t> entries;
    for (const Case& c : plan.cases) entries.push_back(c.pc);
    std::string program = plan.cases.empty() ? emitPreamble() + "sh4_func sh4_program_find_function(uint32_t addr) { (void)addr; return 0; }\n"
                                             : emitProgramC(discoverFunctions(plan.code, kBase, entries));
    if (program.find("sh4_unimplemented(") != std::string::npos) {
        throw std::runtime_error("semtest: a test snippet recompiled to an Unimplemented stop "
                                 "(context-dependent lift?) - see " + (opt.out / "program.c").string());
    }
    IropOutput irop = buildIropSelftest();
    program += irop.c;

    // 3. The case table for driver.c.
    std::ostringstream inc;
    inc << "/* Generated by semtest. Do not edit. */\n\n";
    for (const Case& c : plan.cases) {
        inc << "void " << functionNameFor(c.pc) << "(CPUState* cpu);\n";
    }
    inc << "\nstatic const SemCase sem_cases[] = {\n";
    for (const Case& c : plan.cases) {
        inc << "    {" << cString(c.form) << ", " << hex(c.raw, 4) << ", " << hex(c.pc, 8) << "u, "
            << cString(c.disasm) << ", " << functionNameFor(c.pc) << "},\n";
    }
    if (plan.cases.empty()) inc << "    {\"\", 0, 0, \"\", 0},\n";
    // Counts are variables, not macros: a literal 0 would make the driver's
    // loops trip -Werror=type-limits when nothing matched --only.
    inc << "};\nstatic const unsigned sem_case_count = " << plan.cases.size() << "u;\n\n";
    static const char* kStatusNames[] = {"SEM_TESTED", "SEM_NOT_LIFTED", "SEM_BRANCH", "SEM_FILTERED"};
    inc << "static const SemForm sem_forms[] = {\n";
    for (const auto& [form, status] : plan.forms) {
        inc << "    {" << cString(form) << ", " << kStatusNames[status] << "},\n";
    }
    inc << "};\nstatic const unsigned sem_form_count = " << plan.forms.size() << "u;\n\n" << irop.inc;

    fs::create_directories(opt.out);
    writeFile(opt.out / "program.c", program);
    writeFile(opt.out / "semtest_cases.inc", inc.str());

    // 4. Compile. -O2 on purpose: undefined behaviour in emitted code is most
    // likely to show up as wrong answers when the optimiser is allowed to
    // exploit it. -ffp-contract=off keeps the C compiler from fusing float
    // operations (matters from Stage 5 on).
#ifdef _WIN32
    const char* defaultCc = "gcc";
    const fs::path exe = opt.out / "run.exe";
#else
    const char* defaultCc = "cc";
    const fs::path exe = opt.out / "run";
#endif
    // Two steps: the emitted C is held to -Werror (it's what's under test);
    // the harness's own files only warn, so a half-written reference doesn't
    // block a run.
    const char* cc = std::getenv("CC");
    const std::string flags = std::string(cc ? cc : defaultCc) +
        " -std=c99 -O2 -Wall -Wextra -ffp-contract=off -DSH4_EXIT_ON_FATAL" +
        " -I. -I" + native(opt.src) + " -I" + native(opt.out);
    const fs::path object = opt.out / "program.o";
    const std::string compileProgram = flags + " -Werror -c -o " + native(object) + " " +
                                       native(opt.out / "program.c");
    const std::string compileRest = flags + " -o " + native(exe) + " " + native(object) + " " +
                                    native(opt.src / "driver.c") + " " + native(opt.src / "ref_sh4.c") + " -lm";
    const std::string steps[] = {compileProgram, compileRest};
    const std::string what[] = {"the emitted C (" + native(opt.out / "program.c") + ")",
                                "the harness (driver.c / ref_sh4.c)"};
    for (int k = 0; k < 2; ++k) {
        std::cout << steps[k] << "\n" << std::flush;
        if (std::system(steps[k].c_str()) != 0) {
            std::cout << "semtest: FAILED - " << what[k] << " didn't compile\n";
            return 1;
        }
    }

    // 5. Run.
    std::string command = native(exe);
#ifndef _WIN32
    if (!exe.has_parent_path()) command = "./" + command;
#endif
    if (!opt.vectors.empty()) command += " --vectors " + opt.vectors;
    if (!opt.seed.empty()) command += " --seed " + opt.seed;
    if (opt.verbose) command += " --verbose";
    if (opt.allowMissing) command += " --allow-missing";
    std::cout << command << "\n\n" << std::flush;
    return std::system(command.c_str()) == 0 ? 0 : 1;
}

} // namespace

int main(int argc, char** argv) {
    try {
        return run(argc, argv);
    } catch (const std::exception& e) {
        std::cerr << e.what() << "\n";
        return 2;
    }
}
