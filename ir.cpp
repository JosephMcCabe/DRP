#include "ir.hpp"

#include <iostream>
#include <sstream>
#include <stdexcept>

std::string regToString(Reg reg) {
    switch (reg) {
        case Reg::R0: return "R0";
        case Reg::R1: return "R1";
        case Reg::R2: return "R2";
        case Reg::R3: return "R3";
        case Reg::R4: return "R4";
        case Reg::R5: return "R5";
        case Reg::R6: return "R6";
        case Reg::R7: return "R7";
        case Reg::R8: return "R8";
        case Reg::R9: return "R9";
        case Reg::R10: return "R10";
        case Reg::R11: return "R11";
        case Reg::R12: return "R12";
        case Reg::R13: return "R13";
        case Reg::R14: return "R14";
        case Reg::R15: return "R15";
        case Reg::PC: return "PC";
        case Reg::PR: return "PR";
        case Reg::SR_T: return "SR_T";
        default: return "UnknownReg";
    }
}

std::string irTypeToString(IRType type) {
    switch (type) {
        case IRType::U1: return "U1";
        case IRType::U32: return "U32";
        default: return "UnknownType";
    }
}

std::string irOpcodeToString(IROpcode op) {
    switch (op) {
        case IROpcode::NOP: return "NOP";
        case IROpcode::ConstU32: return "ConstU32";
        case IROpcode::ReadReg: return "ReadReg";
        case IROpcode::WriteReg: return "WriteReg";
        case IROpcode::Add32: return "Add32";
        case IROpcode::Sub32: return "Sub32";
        case IROpcode::And32: return "And32";
        case IROpcode::Xor32: return "Xor32";
        case IROpcode::CmpEq32: return "CmpEq32";
        case IROpcode::CmpGeS32: return "CmpGeS32";
        case IROpcode::CmpGtS32: return "CmpGtS32";
        case IROpcode::CmpHiU32: return "CmpHiU32";
        case IROpcode::CmpHsU32: return "CmpHsU32";
        case IROpcode::CmpPlS32: return "CmpPlS32";
        case IROpcode::CmpPzS32: return "CmpPzS32";
        case IROpcode::CmpStr32: return "CmpStr32";
        case IROpcode::Jump: return "Jump";
        case IROpcode::BranchIf: return "BranchIf";
        case IROpcode::BranchIfFalse: return "BranchIfFalse";
        case IROpcode::Fallthrough: return "Fallthrough";
        case IROpcode::Comment: return "Comment";
        default: return "UnknownOpcode";
    }
}

std::string irValueToString(const IRValue& value) {
    std::ostringstream out;

    if (value.isConst) {
        if (value.type == IRType::U1) {
            out << (value.constU32 ? "true" : "false");
        } else {
            out << value.constU32;
        }
    } else {
        out << "t" << value.id << ":" << irTypeToString(value.type);
    }

    return out.str();
}

void printIRInstruction(const IRInstruction& insn) {
    switch (insn.op) {
        case IROpcode::Comment:
            std::cout << "  ; " << insn.text << "\n";
            return;

        case IROpcode::ReadReg:
            if (insn.dst && insn.reg) {
                std::cout << "  " << irValueToString(*insn.dst)
                          << " = READ_REG(" << regToString(*insn.reg) << ")\n";
            }
            return;

        case IROpcode::WriteReg:
            if (insn.reg && insn.a) {
                std::cout << "  WRITE_REG(" << regToString(*insn.reg)
                          << ", " << irValueToString(*insn.a) << ")\n";
            }
            return;

        case IROpcode::Add32:
        case IROpcode::Sub32:
        case IROpcode::And32:
            if (insn.dst && insn.a && insn.b) {
                std::cout << "  " << irValueToString(*insn.dst)
                          << " = " << irOpcodeToString(insn.op)
                          << "(" << irValueToString(*insn.a)
                          << ", " << irValueToString(*insn.b) << ")\n";
            }
            return;

        case IROpcode::BranchIfFalse:
            if (insn.a && insn.target) {
                std::cout << " BRANCH_IF_FALSE("
                          << irValueToString(*insn.a)
                          << ", 0x" << std::hex << *insn.target << std::dec
                          << ")\n";
            }
            return;
        
        case IROpcode::Fallthrough:
            if (insn.target) {
                std::cout << " FALLTHROUGH(0x"
                          << std::hex << *insn.target << std::dec
                          << ")\n";
            }
            return;
        
        default:
            std::cout << "  " << irOpcodeToString(insn.op) << "\n";
            return;
    }
}

void printBasicBlock(const BasicBlock& block) {
    std::cout << "BasicBlock @ PC=0x" << std::hex << block.startPc << std::dec << "\n";
    for (const auto& insn : block.instructions) {
        printIRInstruction(insn);
    }
    std::cout << "\n";
}