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
<<<<<<< HEAD
        case Reg::GBR: return "GBR";
        case Reg::MACH: return "MACH";
        case Reg::MACL: return "MACL";
        case Reg::SR_T: return "SR_T";
        case Reg::SR_S: return "SR_S";
        case Reg::SR_Q: return "SR_Q";
        case Reg::SR_M: return "SR_M";
        case Reg::FR0: return "FR0";
        case Reg::FR1: return "FR1";
        case Reg::FR2: return "FR2";
        case Reg::FR3: return "FR3";
        case Reg::FR4: return "FR4";
        case Reg::FR5: return "FR5";
        case Reg::FR6: return "FR6";
        case Reg::FR7: return "FR7";
        case Reg::FR8: return "FR8";
        case Reg::FR9: return "FR9";
        case Reg::FR10: return "FR10";
        case Reg::FR11: return "FR11";
        case Reg::FR12: return "FR12";
        case Reg::FR13: return "FR13";
        case Reg::FR14: return "FR14";
        case Reg::FR15: return "FR15";
        case Reg::XF0: return "XF0";
        case Reg::XF1: return "XF1";
        case Reg::XF2: return "XF2";
        case Reg::XF3: return "XF3";
        case Reg::XF4: return "XF4";
        case Reg::XF5: return "XF5";
        case Reg::XF6: return "XF6";
        case Reg::XF7: return "XF7";
        case Reg::XF8: return "XF8";
        case Reg::XF9: return "XF9";
        case Reg::XF10: return "XF10";
        case Reg::XF11: return "XF11";
        case Reg::XF12: return "XF12";
        case Reg::XF13: return "XF13";
        case Reg::XF14: return "XF14";
        case Reg::XF15: return "XF15";
        case Reg::FPUL: return "FPUL";
        case Reg::FPSCR: return "FPSCR";
        case Reg::VBR: return "VBR";
        case Reg::SSR: return "SSR";
        case Reg::SPC: return "SPC";
        case Reg::SGR: return "SGR";
        case Reg::DBR: return "DBR";
        case Reg::R0_BANK: return "R0_BANK";
        case Reg::R1_BANK: return "R1_BANK";
        case Reg::R2_BANK: return "R2_BANK";
        case Reg::R3_BANK: return "R3_BANK";
        case Reg::R4_BANK: return "R4_BANK";
        case Reg::R5_BANK: return "R5_BANK";
        case Reg::R6_BANK: return "R6_BANK";
        case Reg::R7_BANK: return "R7_BANK";
=======
        case Reg::SR_T: return "SR_T";
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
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
<<<<<<< HEAD
        case IROpcode::Or32: return "Or32";
        case IROpcode::Shl32: return "Shl32";
        case IROpcode::Shr32: return "Shr32";
        case IROpcode::Sar32: return "Sar32";
        case IROpcode::Mul32: return "Mul32";
        case IROpcode::MulHiU32: return "MulHiU32";
        case IROpcode::MulHiS32: return "MulHiS32";
        case IROpcode::SExt8: return "SExt8";
        case IROpcode::SExt16: return "SExt16";
        case IROpcode::ZExt1: return "ZExt1";
        case IROpcode::Trunc1: return "Trunc1";
        case IROpcode::Load8: return "Load8";
        case IROpcode::Load16: return "Load16";
        case IROpcode::Load32: return "Load32";
        case IROpcode::Store8: return "Store8";
        case IROpcode::Store16: return "Store16";
        case IROpcode::Store32: return "Store32";
        case IROpcode::Not1: return "Not1";
        case IROpcode::And1: return "And1";
        case IROpcode::Or1: return "Or1";
        case IROpcode::Xor1: return "Xor1";
=======
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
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
        case IROpcode::Fallthrough: return "Fallthrough";
<<<<<<< HEAD
        case IROpcode::CallDirect: return "CallDirect";
        case IROpcode::CallIndirect: return "CallIndirect";
        case IROpcode::Return: return "Return";
        case IROpcode::JumpIndirect: return "JumpIndirect";
        case IROpcode::Unimplemented: return "Unimplemented";
        case IROpcode::ExitUnrecompiled: return "ExitUnrecompiled";
        case IROpcode::CallHelper: return "CallHelper";
        case IROpcode::FpModeSwitch: return "FpModeSwitch";
        case IROpcode::FpModeCase: return "FpModeCase";
        case IROpcode::FpModeEnd: return "FpModeEnd";
        case IROpcode::FpModeStop: return "FpModeStop";
=======
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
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
<<<<<<< HEAD
        case IROpcode::Xor32:
        case IROpcode::Or32:
        case IROpcode::Shl32:
        case IROpcode::Shr32:
        case IROpcode::Sar32:
        case IROpcode::Mul32:
        case IROpcode::MulHiU32:
        case IROpcode::MulHiS32:
        case IROpcode::And1:
        case IROpcode::Or1:
        case IROpcode::Xor1:
        case IROpcode::CmpEq32:
        case IROpcode::CmpGeS32:
        case IROpcode::CmpGtS32:
        case IROpcode::CmpHiU32:
        case IROpcode::CmpHsU32:
        case IROpcode::CmpStr32:
=======
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
            if (insn.dst && insn.a && insn.b) {
                std::cout << "  " << irValueToString(*insn.dst)
                          << " = " << irOpcodeToString(insn.op)
                          << "(" << irValueToString(*insn.a)
                          << ", " << irValueToString(*insn.b) << ")\n";
            }
            return;

<<<<<<< HEAD
        case IROpcode::Not1:
        case IROpcode::CmpPlS32:
        case IROpcode::CmpPzS32:
        case IROpcode::SExt8:
        case IROpcode::SExt16:
        case IROpcode::ZExt1:
        case IROpcode::Trunc1:
        case IROpcode::Load8:
        case IROpcode::Load16:
        case IROpcode::Load32:
            if (insn.dst && insn.a) {
                std::cout << "  " << irValueToString(*insn.dst)
                          << " = " << irOpcodeToString(insn.op)
                          << "(" << irValueToString(*insn.a) << ")\n";
            }
            return;

        case IROpcode::Store8:
        case IROpcode::Store16:
        case IROpcode::Store32:
            if (insn.a && insn.b) {
                std::cout << "  " << irOpcodeToString(insn.op)
                          << "([" << irValueToString(*insn.a)
                          << "], " << irValueToString(*insn.b) << ")\n";
            }
            return;

        case IROpcode::Jump:
            if (insn.target) {
                std::cout << "  JUMP 0x" << std::hex << *insn.target << std::dec << "\n";
            }
            return;

        case IROpcode::BranchIf:
            if (insn.a && insn.target) {
                std::cout << "  BRANCH_IF(" << irValueToString(*insn.a)
                          << ") -> 0x" << std::hex << *insn.target << std::dec << "\n";
            }
            return;

        case IROpcode::Fallthrough:
            if (insn.target) {
                std::cout << "  FALLTHROUGH -> 0x" << std::hex << *insn.target << std::dec << "\n";
            }
            return;

        case IROpcode::CallDirect:
            if (insn.target) {
                std::cout << "  CALL 0x" << std::hex << *insn.target << std::dec;
                if (insn.b) std::cout << " (returns to " << irValueToString(*insn.b) << ")";
                std::cout << "\n";
            }
            return;

        case IROpcode::CallIndirect:
        case IROpcode::Return:
        case IROpcode::JumpIndirect:
            if (insn.a) {
                std::cout << "  " << irOpcodeToString(insn.op) << "(" << irValueToString(*insn.a) << ")";
                if (insn.b) std::cout << " (returns to " << irValueToString(*insn.b) << ")";
                std::cout << "\n";
            }
            return;

        case IROpcode::Unimplemented:
            std::cout << "  UNIMPLEMENTED";
            if (insn.a && insn.a->isConst) {
                std::cout << " @0x" << std::hex << insn.a->constU32 << std::dec;
            }
            std::cout << " (" << insn.text << ")\n";
            return;

        case IROpcode::ExitUnrecompiled:
            if (insn.target) {
                std::cout << "  EXIT_UNRECOMPILED -> 0x" << std::hex << *insn.target << std::dec << "\n";
            }
            return;

        case IROpcode::CallHelper:
            std::cout << "  ";
            if (insn.dst) std::cout << irValueToString(*insn.dst) << " = ";
            std::cout << "CALL_HELPER " << insn.text << "(";
            if (insn.a) std::cout << irValueToString(*insn.a);
            if (insn.b) std::cout << ", " << irValueToString(*insn.b);
            std::cout << ")\n";
            return;

        case IROpcode::FpModeSwitch:
            std::cout << "  FPU_MODE_SWITCH (FPSCR & " << (insn.a ? irValueToString(*insn.a) : "?") << ")\n";
            return;

        case IROpcode::FpModeCase:
            std::cout << " FPU_MODE " << (insn.a ? irValueToString(*insn.a) : "?") << " (" << insn.text << "):\n";
            return;

        case IROpcode::FpModeEnd:
            std::cout << "  FPU_MODE_END\n";
            return;

        case IROpcode::FpModeStop:
            std::cout << "  FPU_MODE_STOP";
            if (insn.a && insn.a->isConst) {
                std::cout << " @0x" << std::hex << insn.a->constU32 << std::dec;
            }
            std::cout << " (" << insn.text << ")\n";
            return;

=======
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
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
<<<<<<< HEAD
}
=======
}
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
