#include "codegen_c.hpp"

#include <iomanip>
#include <set>
#include <sstream>
#include <stdexcept>

namespace {

std::string cTypeFor(IRType type) {
    switch (type) {
        case IRType::U1:  return "uint8_t";
        case IRType::U32: return "uint32_t";
        default:
            throw std::runtime_error("Unsupported IRType in C backend");
    }
}

std::string cValue(const IRValue& value) {
    if (value.isConst) {
        if (value.type == IRType::U1) {
            return value.constU32 ? "1" : "0";
        }
        return std::to_string(value.constU32) + "u";
    }

    return "t" + std::to_string(value.id);
}

std::string cRegRef(Reg reg) {
    switch (reg) {
        case Reg::R0:  return "cpu->R[0]";
        case Reg::R1:  return "cpu->R[1]";
        case Reg::R2:  return "cpu->R[2]";
        case Reg::R3:  return "cpu->R[3]";
        case Reg::R4:  return "cpu->R[4]";
        case Reg::R5:  return "cpu->R[5]";
        case Reg::R6:  return "cpu->R[6]";
        case Reg::R7:  return "cpu->R[7]";
        case Reg::R8:  return "cpu->R[8]";
        case Reg::R9:  return "cpu->R[9]";
        case Reg::R10: return "cpu->R[10]";
        case Reg::R11: return "cpu->R[11]";
        case Reg::R12: return "cpu->R[12]";
        case Reg::R13: return "cpu->R[13]";
        case Reg::R14: return "cpu->R[14]";
        case Reg::R15: return "cpu->R[15]";
        case Reg::PC:   return "cpu->PC";
        case Reg::PR:   return "cpu->PR";
        case Reg::SR_T: return "cpu->SR_T";
        default:
            throw std::runtime_error("Unsupported register in C backend");
    }
}

void collectTemps(const BasicBlock& block, std::set<uint32_t>& u1Temps, std::set<uint32_t>& u32Temps) {
    for (const auto& insn : block.instructions) {
        if (!insn.dst || insn.dst->isConst) {
            continue;
        }

        if (insn.dst->type == IRType::U1) {
            u1Temps.insert(insn.dst->id);
        } else if (insn.dst->type == IRType::U32) {
            u32Temps.insert(insn.dst->id);
        }
    }
}

void emitInstructionC(const IRInstruction& insn, std::ostream& out) {
    switch (insn.op) {
        case IROpcode::Comment:
            out << "    /* " << insn.text << " */\n";
            return;

        case IROpcode::ReadReg:
            if (!insn.dst || !insn.reg) {
                throw std::runtime_error("Malformed ReadReg IR");
            }
            out << "    " << cValue(*insn.dst) << " = " << cRegRef(*insn.reg) << ";\n";
            return;

        case IROpcode::WriteReg:
            if (!insn.reg || !insn.a) {
                throw std::runtime_error("Malformed WriteReg IR");
            }
            out << "    " << cRegRef(*insn.reg) << " = " << cValue(*insn.a) << ";\n";
            return;

        case IROpcode::Add32:
            if (!insn.dst || !insn.a || !insn.b) {
                throw std::runtime_error("Malformed Add32 IR");
            }
            out << "    " << cValue(*insn.dst) << " = "
                << cValue(*insn.a) << " + " << cValue(*insn.b) << ";\n";
            return;

        case IROpcode::Sub32:
            if (!insn.dst || !insn.a || !insn.b) {
                throw std::runtime_error("Malformed Sub32 IR");
            }
            out << "    " << cValue(*insn.dst) << " = "
                << cValue(*insn.a) << " - " << cValue(*insn.b) << ";\n";
            return;

        case IROpcode::And32:
            if (!insn.dst || !insn.a || !insn.b) {
                throw std::runtime_error("Malformed And32 IR");
            }
            out << "    " << cValue(*insn.dst) << " = "
                << cValue(*insn.a) << " & " << cValue(*insn.b) << ";\n";
            return;

        case IROpcode::BranchIfFalse:
            if (!insn.a || !insn.target) {
                throw std::runtime_error("Malformed BranchIfFalse IR");
            }
            out << "    if (" << cValue(*insn.a) << " == 0) {\n";
            out << "        cpu->PC = " << *insn.target << "u;\n";
            out << "        return;\n";
            out << "    }\n";
            return;

        case IROpcode::Fallthrough:
            if (!insn.target) {
                throw std::runtime_error("Malformed Fallthrough IR");
            }
            out << "    cpu->PC = " << *insn.target << "u;\n";
            return;

        default:
            throw std::runtime_error("Unsupported IR opcode in C backend");
    }
}

} // namespace

std::string generateCFilePreamble() {
    return
        "#include <stdint.h>\n\n"
        "typedef struct SH4CPU {\n"
        "    uint32_t R[16];\n"
        "    uint32_t PC;\n"
        "    uint32_t PR;\n"
        "    uint8_t SR_T;\n"
        "} SH4CPU;\n\n";
}

std::string generateCForBlock(const BasicBlock& block) {
    std::ostringstream out;

    std::set<uint32_t> u1Temps;
    std::set<uint32_t> u32Temps;
    collectTemps(block, u1Temps, u32Temps);

    out << "void block_"
        << std::hex << std::uppercase << block.startPc
        << std::dec << "(SH4CPU* cpu) {\n";

    for (uint32_t id : u1Temps) {
        out << "    " << cTypeFor(IRType::U1) << " t" << id << " = 0;\n";
    }
    for (uint32_t id : u32Temps) {
        out << "    " << cTypeFor(IRType::U32) << " t" << id << " = 0;\n";
    }

    if (!u1Temps.empty() || !u32Temps.empty()) {
        out << "\n";
    }

    for (const auto& insn : block.instructions) {
        emitInstructionC(insn, out);
    }

    out << "}\n";
    return out.str();
}