#include "emitter.hpp"
#include "lifter.hpp"

#include <cctype>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <algorithm>
#include <set>
#include <unordered_map>
#include <unordered_set>

namespace {

std::string hex8(uint32_t v) {
    char buf[16];
    std::snprintf(buf, sizeof(buf), "%08X", v);
    return buf;
}

std::string labelFor(uint32_t pc) {
    return "L_" + hex8(pc);
}

const char* cTypeFor(IRType type) {
    switch (type) {
        case IRType::U1:  return "uint8_t";
        case IRType::U32: return "uint32_t";
    }
    throw std::runtime_error("emitter: unknown IRType");
}

// Registers are addressed through the shared CPUState* (see
// runtime.h) rather than as C locals, since a register's value must
// survive across the goto edges that connect blocks.
std::string regExpr(Reg reg) {
    if (reg >= Reg::FR0 && reg <= Reg::FR15) {
        return "cpu->fr[" + std::to_string(static_cast<int>(reg) - static_cast<int>(Reg::FR0)) + "]";
    }
    if (reg >= Reg::XF0 && reg <= Reg::XF15) {
        return "cpu->xf[" + std::to_string(static_cast<int>(reg) - static_cast<int>(Reg::XF0)) + "]";
    }
    if (reg >= Reg::R0_BANK && reg <= Reg::R7_BANK) {
        return "cpu->r_bank[" + std::to_string(static_cast<int>(reg) - static_cast<int>(Reg::R0_BANK)) + "]";
    }
    switch (reg) {
        case Reg::R0:  return "cpu->r[0]";
        case Reg::R1:  return "cpu->r[1]";
        case Reg::R2:  return "cpu->r[2]";
        case Reg::R3:  return "cpu->r[3]";
        case Reg::R4:  return "cpu->r[4]";
        case Reg::R5:  return "cpu->r[5]";
        case Reg::R6:  return "cpu->r[6]";
        case Reg::R7:  return "cpu->r[7]";
        case Reg::R8:  return "cpu->r[8]";
        case Reg::R9:  return "cpu->r[9]";
        case Reg::R10: return "cpu->r[10]";
        case Reg::R11: return "cpu->r[11]";
        case Reg::R12: return "cpu->r[12]";
        case Reg::R13: return "cpu->r[13]";
        case Reg::R14: return "cpu->r[14]";
        case Reg::R15: return "cpu->r[15]";
        case Reg::PC:  return "cpu->pc";
        case Reg::PR:  return "cpu->pr";
        case Reg::GBR: return "cpu->gbr";
        case Reg::MACH: return "cpu->mach";
        case Reg::MACL: return "cpu->macl";
        case Reg::SR_T: return "cpu->sr_t";
        case Reg::SR_S: return "cpu->sr_s";
        case Reg::SR_Q: return "cpu->sr_q";
        case Reg::SR_M: return "cpu->sr_m";
        case Reg::FPUL: return "cpu->fpul";
        case Reg::FPSCR: return "cpu->fpscr";
        case Reg::VBR: return "cpu->vbr";
        case Reg::SSR: return "cpu->ssr";
        case Reg::SPC: return "cpu->spc";
        case Reg::SGR: return "cpu->sgr";
        case Reg::DBR: return "cpu->dbr";
        default: break;
    }
    throw std::runtime_error("emitter: unknown register");
}

// Renders a temp as a C variable name, namespaced by which block it
// came from. liftBlock() only guarantees unique temp ids *within* one
// block's IR - two different blocks each independently start
// numbering at 0 - so the emitter, which concatenates many blocks
// into one function, disambiguates by prefixing with the block index
// rather than re-numbering IR it didn't produce.
std::string tempName(size_t blockIndex, uint32_t id) {
    return "b" + std::to_string(blockIndex) + "_t" + std::to_string(id);
}

std::string constExpr(const IRValue& v) {
    if (v.type == IRType::U1) {
        return v.constU32 ? "1" : "0";
    }
    char buf[16];
    std::snprintf(buf, sizeof(buf), "0x%08Xu", v.constU32);
    return buf;
}

std::string valueExpr(size_t blockIndex, const std::optional<IRValue>& v, const char* context) {
    if (!v) {
        throw std::runtime_error(std::string("emitter: missing operand for ") + context);
    }
    return v->isConst ? constExpr(*v) : tempName(blockIndex, v->id);
}

std::string declExpr(size_t blockIndex, const std::optional<IRValue>& dst, const char* context) {
    if (!dst) {
        throw std::runtime_error(std::string("emitter: missing dst for ") + context);
    }
    return tempName(blockIndex, dst->id);
}

Reg requireReg(const std::optional<Reg>& reg, const char* context) {
    if (!reg) {
        throw std::runtime_error(std::string("emitter: missing register for ") + context);
    }
    return *reg;
}

uint32_t requireTarget(const std::optional<uint32_t>& target, const char* context) {
    if (!target) {
        throw std::runtime_error(std::string("emitter: missing branch target for ") + context);
    }
    return *target;
}

// Collects every non-const dst across all blocks, in first-seen order,
// so the emitted function can declare them all up front. Declaring
// temps at the very top (rather than at first use) sidesteps C's rule
// against jumping into a variable's scope - every declaration here
// sits before any label, so every goto in the function is safe.
struct DeclEntry {
    std::string name;
    IRType type;
};

// Every address any Jump/BranchIf/Fallthrough in the function actually
// jumps to. A block whose startPc isn't in this set is never reached
// by goto - only by falling straight through from the block emitted
// immediately before it - so labeling it would be a label with no
// jump to it, which -Werror=unused-label (rightly) rejects. Skipping
// the label for those is safe precisely because emitFunctionC() never
// reorders blocks: execution still reaches them by falling through.
std::unordered_set<uint32_t> collectReferencedTargets(const std::vector<BasicBlock>& blocks) {
    std::unordered_set<uint32_t> targets;
    for (const auto& block : blocks) {
        for (const auto& insn : block.instructions) {
            if (insn.target &&
                (insn.op == IROpcode::Jump || insn.op == IROpcode::BranchIf ||
                 insn.op == IROpcode::Fallthrough)) {
                targets.insert(*insn.target);
            }
        }
    }
    return targets;
}

std::vector<DeclEntry> collectDecls(const std::vector<BasicBlock>& blocks) {
    std::vector<DeclEntry> decls;
    for (size_t bi = 0; bi < blocks.size(); ++bi) {
        for (const auto& insn : blocks[bi].instructions) {
            if (insn.dst && !insn.dst->isConst) {
                decls.push_back({tempName(bi, insn.dst->id), insn.dst->type});
            }
        }
    }
    return decls;
}

// Loads and stores go through the runtime.h helpers rather than raw
// pointer casts: guest addresses need translating (region mirrors, RAM
// vs. hardware registers), and the helpers keep guest memory
// little-endian regardless of the host.
void emitLoad(std::ostringstream& out, size_t blockIndex, const IRInstruction& insn,
              const char* helper, const char* context) {
    out << "    " << declExpr(blockIndex, insn.dst, context) << " = " << helper << "(cpu, "
        << valueExpr(blockIndex, insn.a, context) << ");\n";
}

void emitStore(std::ostringstream& out, size_t blockIndex, const IRInstruction& insn,
               const char* helper, const char* context) {
    out << "    " << helper << "(cpu, " << valueExpr(blockIndex, insn.a, context) << ", "
        << valueExpr(blockIndex, insn.b, context) << ");\n";
}

// Renders `text` as a C string literal.
std::string cStringLiteral(const std::string& text) {
    std::string out = "\"";
    for (char ch : text) {
        switch (ch) {
            case '"':  out += "\\\""; break;
            case '\\': out += "\\\\"; break;
            case '\n': out += "\\n"; break;
            default:
                if (static_cast<unsigned char>(ch) < 0x20) {
                    char buf[8];
                    std::snprintf(buf, sizeof(buf), "\\%03o", static_cast<unsigned char>(ch));
                    out += buf;
                } else {
                    out += ch;
                }
        }
    }
    return out + "\"";
}

// The ops added for Stage 1 check their result type, so a lifter that
// declares e.g. a Trunc1 result as U32 fails at recompile time instead of
// producing C that compiles but means something else.
void requireDstType(const IRInstruction& insn, IRType want, const char* context) {
    if (!insn.dst || insn.dst->type != want) {
        throw std::runtime_error(std::string("emitter: ") + context + " must produce a " +
                                 irTypeToString(want) + " result");
    }
}

// Shift counts must be constants 0-31: a C shift by 32 or more is undefined,
// and a run-time count belongs in a helper that spells out those cases.
uint32_t requireShiftCount(const IRInstruction& insn, const char* context) {
    if (!insn.b || !insn.b->isConst || insn.b->constU32 > 31) {
        throw std::runtime_error(std::string("emitter: ") + context +
                                 " needs a constant shift count 0-31 (use a helper for run-time counts)");
    }
    return insn.b->constU32;
}

// CallHelper names go into the C source verbatim, so only plain
// identifiers in the runtime's own namespace are accepted.
const std::string& requireHelperName(const IRInstruction& insn) {
    const std::string& name = insn.text;
    bool ok = name.size() > 4 && name.compare(0, 4, "sh4_") == 0;
    for (char ch : name) {
        ok = ok && (std::isalnum(static_cast<unsigned char>(ch)) || ch == '_');
    }
    if (!ok) {
        throw std::runtime_error("emitter: CallHelper name '" + name +
                                 "' must be a C identifier starting with sh4_");
    }
    return name;
}

// `*/` inside a comment's text would end the C comment early.
std::string commentSafe(std::string text) {
    for (size_t pos = text.find("*/"); pos != std::string::npos; pos = text.find("*/", pos)) {
        text.replace(pos, 2, "* /");
    }
    return text;
}

void emitInstruction(std::ostringstream& out, size_t blockIndex, const IRInstruction& insn,
                     const std::set<uint32_t>& knownFunctions) {
    switch (insn.op) {
        case IROpcode::Comment:
            out << "    /* " << commentSafe(insn.text) << " */\n";
            return;

        // Stops don't return (the runtime ends the program); the `return`
        // makes that visible to the C compiler too, e.g. at the end of a
        // switch case.
        case IROpcode::Unimplemented:
            out << "    sh4_unimplemented(cpu, " << valueExpr(blockIndex, insn.a, "Unimplemented.pc")
                << ", " << valueExpr(blockIndex, insn.b, "Unimplemented.raw") << ", "
                << cStringLiteral(insn.text) << ");\n"
                << "    return;\n";
            return;

        case IROpcode::FpModeStop:
            out << "    sh4_fpu_mode_stop(cpu, " << valueExpr(blockIndex, insn.a, "FpModeStop.pc")
                << ", " << valueExpr(blockIndex, insn.b, "FpModeStop.raw") << ", "
                << cStringLiteral(insn.text) << ");\n"
                << "    return;\n";
            return;

        // One copy of the block per FPU mode (see liftBlock): a C switch on
        // the mode bits, read once when the block is entered.
        case IROpcode::FpModeSwitch:
            out << "    switch (cpu->fpscr & " << valueExpr(blockIndex, insn.a, "FpModeSwitch.mask") << ") {\n";
            return;

        case IROpcode::FpModeCase:
            out << "    case " << valueExpr(blockIndex, insn.a, "FpModeCase.value") << ":";
            if (!insn.text.empty()) out << "  /* " << commentSafe(insn.text) << " */";
            out << "\n";
            return;

        case IROpcode::FpModeEnd:
            out << "    }\n";
            return;

        case IROpcode::CallDirect: {
            // A callee that was recompiled into this program is a plain C
            // call; one that wasn't goes through the run-time lookup (which
            // stops unless the host can supply it).
            uint32_t callee = requireTarget(insn.target, "CallDirect");
            if (knownFunctions.count(callee) > 0) {
                out << "    " << functionNameFor(callee) << "(cpu);\n";
            } else {
                out << "    sh4_call(cpu, 0x" << hex8(callee) << "u);\n";
            }
            out << "    sh4_check_return(cpu, " << valueExpr(blockIndex, insn.b, "CallDirect.return")
                << ");\n";
            return;
        }

        case IROpcode::CallIndirect:
            out << "    sh4_call(cpu, " << valueExpr(blockIndex, insn.a, "CallIndirect.target") << ");\n"
                << "    sh4_check_return(cpu, " << valueExpr(blockIndex, insn.b, "CallIndirect.return")
                << ");\n";
            return;

        case IROpcode::Return:
            out << "    cpu->pc = " << valueExpr(blockIndex, insn.a, "Return.target") << ";\n"
                << "    return;\n";
            return;

        case IROpcode::JumpIndirect:
            out << "    sh4_jump(cpu, " << valueExpr(blockIndex, insn.a, "JumpIndirect.target") << ");\n"
                << "    return;\n";
            return;

        case IROpcode::ExitUnrecompiled:
            out << "    sh4_unrecompiled(cpu, 0x"
                << hex8(requireTarget(insn.target, "ExitUnrecompiled")) << "u);\n"
                << "    return;\n";
            return;

        case IROpcode::NOP:
            out << "    ;\n";
            return;

        case IROpcode::ReadReg:
            out << "    " << declExpr(blockIndex, insn.dst, "ReadReg") << " = "
                << regExpr(requireReg(insn.reg, "ReadReg")) << ";\n";
            return;

        case IROpcode::WriteReg:
            if (requireReg(insn.reg, "WriteReg") == Reg::FPSCR) {
                throw std::runtime_error("emitter: FPSCR must be written through sh4_write_fpscr "
                                         "(a CallHelper), so the register banks swap when FR changes");
            }
            out << "    " << regExpr(requireReg(insn.reg, "WriteReg")) << " = "
                << valueExpr(blockIndex, insn.a, "WriteReg") << ";\n";
            return;

        case IROpcode::Add32:
            out << "    " << declExpr(blockIndex, insn.dst, "Add32") << " = "
                << valueExpr(blockIndex, insn.a, "Add32.a") << " + "
                << valueExpr(blockIndex, insn.b, "Add32.b") << ";\n";
            return;

        case IROpcode::Sub32:
            out << "    " << declExpr(blockIndex, insn.dst, "Sub32") << " = "
                << valueExpr(blockIndex, insn.a, "Sub32.a") << " - "
                << valueExpr(blockIndex, insn.b, "Sub32.b") << ";\n";
            return;

        case IROpcode::And32:
            out << "    " << declExpr(blockIndex, insn.dst, "And32") << " = "
                << valueExpr(blockIndex, insn.a, "And32.a") << " & "
                << valueExpr(blockIndex, insn.b, "And32.b") << ";\n";
            return;

        case IROpcode::Xor32:
            out << "    " << declExpr(blockIndex, insn.dst, "Xor32") << " = "
                << valueExpr(blockIndex, insn.a, "Xor32.a") << " ^ "
                << valueExpr(blockIndex, insn.b, "Xor32.b") << ";\n";
            return;

        case IROpcode::Or32:
            requireDstType(insn, IRType::U32, "Or32");
            out << "    " << declExpr(blockIndex, insn.dst, "Or32") << " = "
                << valueExpr(blockIndex, insn.a, "Or32.a") << " | "
                << valueExpr(blockIndex, insn.b, "Or32.b") << ";\n";
            return;

        // Shifts: the operand is uint32_t, so << and >> are the logical
        // shifts; the (uint32_t) cast keeps the result 32 bits even on a
        // host where int is wider.
        case IROpcode::Shl32: {
            requireDstType(insn, IRType::U32, "Shl32");
            uint32_t n = requireShiftCount(insn, "Shl32");
            out << "    " << declExpr(blockIndex, insn.dst, "Shl32") << " = (uint32_t)("
                << valueExpr(blockIndex, insn.a, "Shl32.a") << " << " << n << "u);\n";
            return;
        }

        case IROpcode::Shr32: {
            requireDstType(insn, IRType::U32, "Shr32");
            uint32_t n = requireShiftCount(insn, "Shr32");
            out << "    " << declExpr(blockIndex, insn.dst, "Shr32") << " = "
                << valueExpr(blockIndex, insn.a, "Shr32.a") << " >> " << n << "u;\n";
            return;
        }

        // Arithmetic shift without signed types: C99 leaves `>>` on a
        // negative signed value implementation-defined, so shift logically
        // and OR the sign copies back in: (x >> n) | (0 - (x >> 31)) << (32 - n).
        case IROpcode::Sar32: {
            requireDstType(insn, IRType::U32, "Sar32");
            uint32_t n = requireShiftCount(insn, "Sar32");
            const std::string x = valueExpr(blockIndex, insn.a, "Sar32.a");
            out << "    " << declExpr(blockIndex, insn.dst, "Sar32") << " = ";
            if (n == 0) {
                out << x << ";\n";
            } else {
                out << "(" << x << " >> " << n << "u) | (uint32_t)((0u - (" << x << " >> 31)) << "
                    << (32 - n) << "u);\n";
            }
            return;
        }

        // Multiplies go through 64-bit arithmetic, so they're defined C for
        // every operand (a 32-bit unsigned multiply can't overflow there),
        // and the high word is simply bits 63-32.
        case IROpcode::Mul32:
            requireDstType(insn, IRType::U32, "Mul32");
            out << "    " << declExpr(blockIndex, insn.dst, "Mul32") << " = (uint32_t)((uint64_t)"
                << valueExpr(blockIndex, insn.a, "Mul32.a") << " * "
                << valueExpr(blockIndex, insn.b, "Mul32.b") << ");\n";
            return;

        case IROpcode::MulHiU32:
            requireDstType(insn, IRType::U32, "MulHiU32");
            out << "    " << declExpr(blockIndex, insn.dst, "MulHiU32") << " = (uint32_t)(((uint64_t)"
                << valueExpr(blockIndex, insn.a, "MulHiU32.a") << " * "
                << valueExpr(blockIndex, insn.b, "MulHiU32.b") << ") >> 32);\n";
            return;

        // Signed: the int32 x int32 product always fits in int64; converting
        // it to uint64_t is defined (modulo 2^64), so the shift is too.
        case IROpcode::MulHiS32:
            requireDstType(insn, IRType::U32, "MulHiS32");
            out << "    " << declExpr(blockIndex, insn.dst, "MulHiS32")
                << " = (uint32_t)((uint64_t)((int64_t)(int32_t)" << valueExpr(blockIndex, insn.a, "MulHiS32.a")
                << " * (int32_t)" << valueExpr(blockIndex, insn.b, "MulHiS32.b") << ") >> 32);\n";
            return;

        case IROpcode::ZExt1:
            requireDstType(insn, IRType::U32, "ZExt1");
            out << "    " << declExpr(blockIndex, insn.dst, "ZExt1") << " = (uint32_t)("
                << valueExpr(blockIndex, insn.a, "ZExt1.a") << " & 1u);\n";
            return;

        case IROpcode::Trunc1:
            requireDstType(insn, IRType::U1, "Trunc1");
            out << "    " << declExpr(blockIndex, insn.dst, "Trunc1") << " = (uint8_t)("
                << valueExpr(blockIndex, insn.a, "Trunc1.a") << " & 1u);\n";
            return;

        case IROpcode::And1:
        case IROpcode::Or1:
        case IROpcode::Xor1: {
            const char* name = insn.op == IROpcode::And1 ? "And1" : insn.op == IROpcode::Or1 ? "Or1" : "Xor1";
            const char* cop = insn.op == IROpcode::And1 ? " & " : insn.op == IROpcode::Or1 ? " | " : " ^ ";
            requireDstType(insn, IRType::U1, name);
            out << "    " << declExpr(blockIndex, insn.dst, name) << " = (uint8_t)("
                << valueExpr(blockIndex, insn.a, name) << cop
                << valueExpr(blockIndex, insn.b, name) << ");\n";
            return;
        }

        case IROpcode::CallHelper: {
            const std::string& helper = requireHelperName(insn);
            out << "    ";
            if (insn.dst) {
                out << declExpr(blockIndex, insn.dst, "CallHelper") << " = ";
            }
            out << helper << "(cpu";
            if (insn.a) out << ", " << valueExpr(blockIndex, insn.a, "CallHelper.a");
            if (insn.b) {
                if (!insn.a) {
                    throw std::runtime_error("emitter: CallHelper has a second argument but no first");
                }
                out << ", " << valueExpr(blockIndex, insn.b, "CallHelper.b");
            }
            out << ");\n";
            return;
        }

        // Sign extension written with unsigned arithmetic only
        // ((x ^ signbit) - signbit), so it's fully defined C on any
        // compiler - no implementation-defined narrowing casts.
        case IROpcode::SExt8:
            out << "    " << declExpr(blockIndex, insn.dst, "SExt8") << " = (("
                << valueExpr(blockIndex, insn.a, "SExt8.a") << " & 0xFFu) ^ 0x80u) - 0x80u;\n";
            return;

        case IROpcode::SExt16:
            out << "    " << declExpr(blockIndex, insn.dst, "SExt16") << " = (("
                << valueExpr(blockIndex, insn.a, "SExt16.a") << " & 0xFFFFu) ^ 0x8000u) - 0x8000u;\n";
            return;

        case IROpcode::Load8:   emitLoad(out, blockIndex, insn, "sh4_read8", "Load8");     return;
        case IROpcode::Load16:  emitLoad(out, blockIndex, insn, "sh4_read16", "Load16");   return;
        case IROpcode::Load32:  emitLoad(out, blockIndex, insn, "sh4_read32", "Load32");   return;
        case IROpcode::Store8:  emitStore(out, blockIndex, insn, "sh4_write8", "Store8");   return;
        case IROpcode::Store16: emitStore(out, blockIndex, insn, "sh4_write16", "Store16"); return;
        case IROpcode::Store32: emitStore(out, blockIndex, insn, "sh4_write32", "Store32"); return;

        case IROpcode::Not1:
            out << "    " << declExpr(blockIndex, insn.dst, "Not1") << " = !("
                << valueExpr(blockIndex, insn.a, "Not1.a") << ");\n";
            return;

        case IROpcode::CmpEq32:
            out << "    " << declExpr(blockIndex, insn.dst, "CmpEq32") << " = ("
                << valueExpr(blockIndex, insn.a, "CmpEq32.a") << " == "
                << valueExpr(blockIndex, insn.b, "CmpEq32.b") << ");\n";
            return;

        case IROpcode::CmpGeS32:
            out << "    " << declExpr(blockIndex, insn.dst, "CmpGeS32") << " = ((int32_t)"
                << valueExpr(blockIndex, insn.a, "CmpGeS32.a") << " >= (int32_t)"
                << valueExpr(blockIndex, insn.b, "CmpGeS32.b") << ");\n";
            return;

        case IROpcode::CmpGtS32:
            out << "    " << declExpr(blockIndex, insn.dst, "CmpGtS32") << " = ((int32_t)"
                << valueExpr(blockIndex, insn.a, "CmpGtS32.a") << " > (int32_t)"
                << valueExpr(blockIndex, insn.b, "CmpGtS32.b") << ");\n";
            return;

        case IROpcode::CmpHiU32:
            out << "    " << declExpr(blockIndex, insn.dst, "CmpHiU32") << " = ("
                << valueExpr(blockIndex, insn.a, "CmpHiU32.a") << " > "
                << valueExpr(blockIndex, insn.b, "CmpHiU32.b") << ");\n";
            return;

        case IROpcode::CmpHsU32:
            out << "    " << declExpr(blockIndex, insn.dst, "CmpHsU32") << " = ("
                << valueExpr(blockIndex, insn.a, "CmpHsU32.a") << " >= "
                << valueExpr(blockIndex, insn.b, "CmpHsU32.b") << ");\n";
            return;

        case IROpcode::CmpPlS32:
            out << "    " << declExpr(blockIndex, insn.dst, "CmpPlS32") << " = ((int32_t)"
                << valueExpr(blockIndex, insn.a, "CmpPlS32.a") << " > 0);\n";
            return;

        case IROpcode::CmpPzS32:
            out << "    " << declExpr(blockIndex, insn.dst, "CmpPzS32") << " = ((int32_t)"
                << valueExpr(blockIndex, insn.a, "CmpPzS32.a") << " >= 0);\n";
            return;

        case IROpcode::CmpStr32:
            out << "    " << declExpr(blockIndex, insn.dst, "CmpStr32") << " = sh4_cmp_str("
                << valueExpr(blockIndex, insn.a, "CmpStr32.a") << ", "
                << valueExpr(blockIndex, insn.b, "CmpStr32.b") << ");\n";
            return;

        case IROpcode::Jump:
            out << "    goto " << labelFor(requireTarget(insn.target, "Jump")) << ";\n";
            return;

        case IROpcode::BranchIf:
            out << "    if (" << valueExpr(blockIndex, insn.a, "BranchIf.a") << ") goto "
                << labelFor(requireTarget(insn.target, "BranchIf")) << ";\n";
            return;

        case IROpcode::Fallthrough:
            out << "    goto " << labelFor(requireTarget(insn.target, "Fallthrough")) << ";\n";
            return;

        case IROpcode::ConstU32:
            // Not currently emitted by liftInstruction()/liftBlock() -
            // constants are embedded directly into operands instead
            // (see IRValue::constantU32). Fail loudly rather than
            // guess which field would hold the value if some future
            // lifter path starts using it.
            throw std::runtime_error("emitter: IROpcode::ConstU32 has no defined lowering yet");
    }

    throw std::runtime_error(std::string("emitter: unhandled IROpcode ") + irOpcodeToString(insn.op));
}

} // namespace

std::string emitPreamble() {
    return "#include \"runtime.h\"\n"
           "#include <stddef.h>\n"
           "#include <stdint.h>\n\n";
}

namespace {

// Ops after which control never reaches the next statement in the block.
bool isTerminator(IROpcode op) {
    return op == IROpcode::Jump || op == IROpcode::Fallthrough ||
           op == IROpcode::ExitUnrecompiled || op == IROpcode::Unimplemented ||
           op == IROpcode::Return || op == IROpcode::JumpIndirect ||
           op == IROpcode::FpModeStop || op == IROpcode::FpModeEnd;
}

// A block with an FPU mode switch must be exactly: [prefix] FpModeSwitch,
// then groups of FpModeCase markers each followed by a body that ends in a
// terminator, then FpModeEnd as the block's last instruction. Then no case
// can fall into the next, and nothing runs after the switch.
void validateModeSwitch(const BasicBlock& block) {
    const auto& ins = block.instructions;
    size_t sw = ins.size();
    for (size_t i = 0; i < ins.size(); ++i) {
        if (ins[i].op == IROpcode::FpModeSwitch) {
            if (sw != ins.size()) throw std::runtime_error("emitter: two FPU mode switches in one block");
            sw = i;
        }
    }
    if (sw == ins.size()) {
        for (const auto& insn : ins) {
            if (insn.op == IROpcode::FpModeCase || insn.op == IROpcode::FpModeEnd) {
                throw std::runtime_error("emitter: FPU mode case outside a mode switch");
            }
        }
        return;
    }
    if (ins.back().op != IROpcode::FpModeEnd || sw + 1 >= ins.size() || ins[sw + 1].op != IROpcode::FpModeCase) {
        throw std::runtime_error("emitter: malformed FPU mode switch");
    }
    for (size_t i = sw + 2; i < ins.size(); ++i) {
        const IROpcode op = ins[i].op;
        if (op == IROpcode::FpModeSwitch) throw std::runtime_error("emitter: nested FPU mode switch");
        if ((op == IROpcode::FpModeCase || op == IROpcode::FpModeEnd) && ins[i - 1].op != IROpcode::FpModeCase) {
            size_t last = i - 1;
            while (ins[last].op == IROpcode::Comment) --last;
            if (!isTerminator(ins[last].op) || ins[last].op == IROpcode::FpModeEnd) {
                throw std::runtime_error("emitter: an FPU mode case doesn't end in a transfer or stop");
            }
        }
        if (op == IROpcode::FpModeEnd && i + 1 != ins.size()) {
            throw std::runtime_error("emitter: code after an FPU mode switch");
        }
    }
}

// Prototypes for the recompiled functions this code calls directly, so
// it compiles no matter what order the functions are emitted in.
void emitCalleePrototypes(std::ostringstream& out, const std::vector<BasicBlock>& blocks,
                          const std::set<uint32_t>& knownFunctions, const std::string& self) {
    std::set<uint32_t> callees;
    for (const auto& block : blocks) {
        for (const auto& insn : block.instructions) {
            if (insn.op == IROpcode::CallDirect && insn.target && knownFunctions.count(*insn.target)) {
                callees.insert(*insn.target);
            }
        }
    }
    for (uint32_t callee : callees) {
        if (functionNameFor(callee) != self) {
            out << "void " << functionNameFor(callee) << "(CPUState* cpu);\n";
        }
    }
    if (!callees.empty()) {
        out << "\n";
    }
}

void emitFunctionBody(std::ostringstream& out, const std::vector<BasicBlock>& liftedBlocks,
                      const std::string& functionName, const std::set<uint32_t>& knownFunctions) {
    out << "void " << functionName << "(CPUState* cpu) {\n";

    for (const auto& decl : collectDecls(liftedBlocks)) {
        out << "    " << cTypeFor(decl.type) << " " << decl.name << ";\n";
    }
    out << "\n";

    std::unordered_set<uint32_t> referenced = collectReferencedTargets(liftedBlocks);

    for (size_t bi = 0; bi < liftedBlocks.size(); ++bi) {
        const BasicBlock& block = liftedBlocks[bi];
        if (referenced.count(block.startPc) > 0) {
            out << labelFor(block.startPc) << ":\n";
        }

        if (block.instructions.empty()) {
            // Nothing lifted at this address: leaving recompiled code.
            out << "    sh4_unrecompiled(cpu, 0x" << hex8(block.startPc) << "u);\n"
                << "    return;\n";
            continue;
        }

        validateModeSwitch(block);
        for (const auto& insn : block.instructions) {
            emitInstruction(out, bi, insn, knownFunctions);
        }

        // liftBlock() always closes a block with a transfer (Jump,
        // Fallthrough, Return, JumpIndirect, ExitUnrecompiled) or a stop
        // (Unimplemented). If the IR doesn't, whoever built it never said
        // where control goes next; falling into the next block's code would
        // be silently wrong, and a bare return would pretend the function
        // finished. Stop instead. Correctness never depends on block order
        // this way.
        if (!isTerminator(block.instructions.back().op)) {
            out << "    sh4_no_successor(0x" << hex8(block.startPc) << "u);\n"
                << "    return;\n";
        }
    }

    out << "}\n";
}

} // namespace

std::string functionNameFor(uint32_t entryPc) {
    return "sh4_fn_" + hex8(entryPc);
}

std::string emitFunctionC(const std::vector<BasicBlock>& liftedBlocks, const std::string& functionName,
                          const std::set<uint32_t>& knownFunctions) {
    std::ostringstream out;
    out << emitPreamble();
    emitCalleePrototypes(out, liftedBlocks, knownFunctions, functionName);
    emitFunctionBody(out, liftedBlocks, functionName, knownFunctions);
    return out.str();
}

ProgramParts emitProgramParts(const std::vector<GuestFunction>& functions) {
    std::set<uint32_t> known;
    for (const auto& fn : functions) {
        known.insert(fn.entry);
    }

    ProgramParts parts;
    parts.preamble = emitPreamble();

    // Every function is declared up front, so calls between them compile
    // in any order (including recursion).
    {
        std::ostringstream out;
        for (uint32_t entry : known) {
            out << "void " << functionNameFor(entry) << "(CPUState* cpu);\n";
        }
        parts.prototypes = out.str();
    }

    for (const auto& fn : functions) {
        std::vector<BasicBlock> lifted;
        lifted.reserve(fn.blocks.size());
        for (const auto& block : fn.blocks) {
            lifted.push_back(liftBlock(block));
        }
        std::ostringstream out;
        emitFunctionBody(out, lifted, functionNameFor(fn.entry), known);
        parts.functions.push_back({fn.entry, functionNameFor(fn.entry), out.str()});
    }

    // Address -> function lookup for calls and jumps whose target is only
    // known at run time. Keyed by physical address (top 3 bits masked), so
    // a call through any of the cached/uncached mirrors finds the function.
    std::vector<std::pair<uint32_t, uint32_t>> table; // (physical, entry)
    for (uint32_t entry : known) {
        table.emplace_back(entry & 0x1FFFFFFFu, entry);
    }
    std::sort(table.begin(), table.end());
    for (size_t i = 1; i < table.size(); ++i) {
        if (table[i].first == table[i - 1].first) {
            throw std::runtime_error("emitProgramC: functions at 0x" + hex8(table[i - 1].second) +
                                     " and 0x" + hex8(table[i].second) +
                                     " are the same physical address");
        }
    }

    std::ostringstream out;
    out << "static const struct { uint32_t addr; sh4_func fn; } sh4_function_table[] = {\n";
    for (const auto& row : table) {
        out << "    {0x" << hex8(row.first) << "u, " << functionNameFor(row.second) << "},\n";
    }
    if (table.empty()) {
        out << "    {0u, 0},\n";
    }
    out << "};\n\n";

    out << "sh4_func sh4_program_find_function(uint32_t addr) {\n"
        << "    uint32_t phys = addr & 0x1FFFFFFFu;\n"
        << "    size_t lo = 0, hi = " << table.size() << ";\n"
        << "    while (lo < hi) {\n"
        << "        size_t mid = lo + (hi - lo) / 2;\n"
        << "        if (sh4_function_table[mid].addr < phys) lo = mid + 1; else hi = mid;\n"
        << "    }\n"
        << "    if (lo < " << table.size() << " && sh4_function_table[lo].addr == phys) {\n"
        << "        return sh4_function_table[lo].fn;\n"
        << "    }\n"
        << "    return 0;\n"
        << "}\n";
    parts.table = out.str();
    return parts;
}

std::string emitProgramC(const std::vector<GuestFunction>& functions) {
    const ProgramParts parts = emitProgramParts(functions);
    std::string out = parts.preamble + parts.prototypes + "\n";
    for (const auto& fn : parts.functions) {
        out += fn.body + "\n";
    }
    return out + parts.table;
}

std::string emitCfgAsFunctionC(const std::vector<DecodedBlock>& cfg, const std::string& functionName) {
    std::vector<BasicBlock> lifted;
    lifted.reserve(cfg.size());
    for (const auto& block : cfg) {
        lifted.push_back(liftBlock(block));
    }
    return emitFunctionC(lifted, functionName);
}

std::string writeCFunctionFile(const std::string& outputDir, const std::string& functionName,
                                const std::string& cSource) {
    std::error_code ec;
    std::filesystem::create_directories(outputDir, ec);
    if (ec) {
        throw std::runtime_error("emitter: couldn't create output directory '" + outputDir +
                                  "': " + ec.message());
    }

    std::filesystem::path path = std::filesystem::path(outputDir) / (functionName + ".c");
    std::ofstream file(path, std::ios::binary);
    if (!file) {
        throw std::runtime_error("emitter: couldn't open '" + path.string() + "' for writing");
    }
    file << cSource;
    if (!file) {
        throw std::runtime_error("emitter: write failed for '" + path.string() + "'");
    }

    return path.string();
}
