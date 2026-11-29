#include "coverage.hpp"

#include "lifter.hpp"

#include <algorithm>
#include <cstdio>
#include <set>
#include <sstream>

namespace {

std::string hex8(uint32_t v) {
    char buf[16];
    std::snprintf(buf, sizeof(buf), "%08X", v);
    return buf;
}

std::string padLeft(size_t value, size_t width) {
    std::string text = std::to_string(value);
    return text.size() >= width ? text : std::string(width - text.size(), ' ') + text;
}

std::string percent(size_t part, size_t whole) {
    char buf[16];
    std::snprintf(buf, sizeof(buf), "%5.1f%%", whole == 0 ? 0.0 : 100.0 * part / whole);
    return buf;
}

bool isFusedDelayedBranch(const DecodedInstruction& insn) {
    return insn.hasDelaySlot;
}

std::string formFor(uint16_t raw, const std::string& reason) {
    if (reason.find("delay slot is outside") != std::string::npos) {
        return "(delay slot outside the loaded code)";
    }
    if (reason.find("slot-illegal") != std::string::npos) {
        return "(branch in a delay slot)";
    }
    const InstructionInfo* info = lookupInstruction(raw);
    return info ? instructionForm(*info) : "(invalid word)";
}

} // namespace

std::string instructionForm(const InstructionInfo& info) {
    static const std::pair<const char*, const char*> kReplacements[] = {
        {"{n}", "n"}, {"{m}", "m"}, {"{fvn}", "n"}, {"{fvm}", "m"},
        {"{imm}", "imm"}, {"{disp}", "disp"}, {"{target}", "label"},
    };
    std::string operands = info.syntax;
    for (const auto& [from, to] : kReplacements) {
        for (size_t pos = operands.find(from); pos != std::string::npos; pos = operands.find(from)) {
            operands.replace(pos, std::string(from).size(), to);
        }
    }
    return operands.empty() ? std::string(info.mnemonic) : std::string(info.mnemonic) + " " + operands;
}

LiftCoverage analyzeCoverage(const std::vector<GuestFunction>& functions,
                             const std::map<uint32_t, std::string>& names) {
    LiftCoverage cov;
    cov.functions = functions.size();

    std::set<uint32_t> entries;
    for (const auto& fn : functions) {
        entries.insert(fn.entry);
    }

    std::map<uint32_t, std::string> status;
    std::map<uint32_t, uint16_t> rawAt;

    for (const auto& fn : functions) {
        FunctionCoverage fc;
        fc.entry = fn.entry;
        auto name = names.find(fn.entry);
        if (name != names.end()) {
            fc.name = name->second;
        }
        std::set<uint32_t> fnAddresses;
        std::set<uint32_t> fnStops;

        for (const auto& block : fn.blocks) {
            ++cov.blocks;
            ++cov.blockEnds[block.end];
            if (block.end == BlockEnd::Call) {
                if (block.callTargets.empty()) {
                    ++cov.registerCalls;
                } else {
                    ++cov.directCalls;
                    for (uint32_t target : block.callTargets) {
                        if (!entries.count(target)) {
                            ++cov.callsOutsideImage;
                        }
                    }
                }
            }

            std::map<uint32_t, std::string> blockStops;
            for (const auto& ir : liftBlock(block).instructions) {
                if (ir.op == IROpcode::Unimplemented && ir.a && ir.b) {
                    blockStops[ir.a->constU32] = formFor(static_cast<uint16_t>(ir.b->constU32), ir.text);
                }
                if (ir.op == IROpcode::FpModeSwitch) {
                    ++cov.fpModeBlocks;
                }
            }

            for (const auto& insn : block.instructions) {
                fnAddresses.insert(insn.pc);
                rawAt[insn.pc] = insn.raw;

                std::string form;
                auto stop = blockStops.find(insn.pc);
                if (stop != blockStops.end()) {
                    form = stop->second;
                } else if (!isFusedDelayedBranch(insn)) {
                    for (FpMode mode : fpModesFor(insn)) {
                        std::string stop;
                        for (const auto& ir : liftInstruction(insn, mode).instructions) {
                            if (ir.op == IROpcode::Unimplemented) {
                                stop = formFor(insn.raw, ir.text);
                                break;
                            }
                        }
                        if (stop.empty()) {
                            form.clear();
                            break;
                        }
                        if (form.empty()) form = stop;
                    }
                }
                if (!form.empty()) {
                    fnStops.insert(insn.pc);
                }
                auto existing = status.find(insn.pc);
                if (existing == status.end() || (existing->second.empty() && !form.empty())) {
                    status[insn.pc] = form;
                }
            }
        }

        fc.instructions = fnAddresses.size();
        fc.stops = fnStops.size();
        cov.perFunction.push_back(fc);
    }

    std::map<std::string, MissingForm> byForm;
    for (const auto& [pc, form] : status) {
        ++cov.instructions;
        if (form.empty()) {
            ++cov.lifted;
            continue;
        }
        ++cov.stopped;
        MissingForm& m = byForm[form];
        if (m.count == 0) {
            m.form = form;
            m.firstPc = pc;
        }
        ++m.count;
    }
    for (auto& [form, m] : byForm) {
        cov.missing.push_back(m);
    }
    std::sort(cov.missing.begin(), cov.missing.end(), [](const MissingForm& a, const MissingForm& b) {
        return a.count != b.count ? a.count > b.count : a.form < b.form;
    });
    std::sort(cov.perFunction.begin(), cov.perFunction.end(),
              [](const FunctionCoverage& a, const FunctionCoverage& b) { return a.entry < b.entry; });
    return cov;
}

std::string formatCoverageReport(const LiftCoverage& cov, size_t top, bool listFunctions) {
    std::ostringstream out;
    auto ends = [&](BlockEnd e) {
        auto it = cov.blockEnds.find(e);
        return it == cov.blockEnds.end() ? size_t{0} : it->second;
    };
    size_t fullyLiftable = 0;
    for (const auto& fc : cov.perFunction) {
        if (fc.stops == 0) {
            ++fullyLiftable;
        }
    }

    out << "== Reachable code\n"
        << "  functions      " << cov.functions << "  (" << fullyLiftable
        << " lift completely: " << percent(fullyLiftable, cov.functions) << ")\n"
        << "  basic blocks   " << cov.blocks << "\n"
        << "  instructions   " << cov.instructions << "\n\n";

    out << "== Lifting\n"
        << "  lift to code   " << cov.lifted << "  " << percent(cov.lifted, cov.instructions) << "\n"
        << "  would stop     " << cov.stopped << "  " << percent(cov.stopped, cov.instructions) << "\n\n";

    out << "== Control flow\n"
        << "  returns (RTS/RTE)                 " << ends(BlockEnd::Return) << "\n"
        << "  direct calls (BSR)                " << cov.directCalls << "\n"
        << "  register calls (JSR/BSRF)         " << cov.registerCalls
        << "   targets known only at run time\n"
        << "  indirect jumps (JMP/BRAF)         " << ends(BlockEnd::IndirectJump)
        << "   tail calls or switch tables\n"
        << "  calls to code outside the image   " << cov.callsOutsideImage << "\n"
        << "  blocks that ran off the code      " << ends(BlockEnd::RanOffCode) << "\n"
        << "  blocks ending at an invalid word  " << ends(BlockEnd::Invalid) << "\n"
        << "  blocks that check the FPU mode    " << cov.fpModeBlocks
        << "   lifted once per FPSCR.PR/SZ setting\n\n";

    out << "== Most common missing instructions\n";
    if (cov.missing.empty()) {
        out << "  none - everything reachable lifts\n";
    } else {
        out << "  count   share   first at    form\n";
        size_t shown = 0;
        for (const auto& m : cov.missing) {
            if (shown++ == top) {
                out << "  ... " << (cov.missing.size() - top) << " more forms (raise --top to see them)\n";
                break;
            }
            out << "  " << padLeft(m.count, 5) << "  " << percent(m.count, cov.stopped) << "  0x"
                << hex8(m.firstPc) << "  " << m.form << "\n";
        }
    }

    if (listFunctions) {
        out << "\n== Functions\n"
            << "  entry       instrs  stops  lifts   name\n";
        for (const auto& fc : cov.perFunction) {
            out << "  0x" << hex8(fc.entry) << "  " << padLeft(fc.instructions, 6) << "  "
                << padLeft(fc.stops, 5) << "  " << percent(fc.instructions - fc.stops, fc.instructions)
                << "  " << fc.name << "\n";
        }
    }
    return out.str();
}
