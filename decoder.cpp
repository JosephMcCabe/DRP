#include "decoder.hpp"
#include <iostream>
#include <string>

std::string opcodeToString(Opcode op) {
    switch (op) {
        case Opcode::ADD: return "ADD";
        case Opcode::SUB: return "SUB";
        case Opcode::AND: return "AND";
        case Opcode::CLRT: return "CLRT";

        case Opcode::CMP_EQ: return "CMP_EQ";
        case Opcode::CMP_GE: return "CMP_GE";
        case Opcode::CMP_GT: return "CMP_GT";
        case Opcode::CMP_HI: return "CMP_HI";
        case Opcode::CMP_HS: return "CMP_HS";
        case Opcode::CMP_PL: return "CMP_PL";
        case Opcode::CMP_PZ: return "CMP_PZ";
        case Opcode::CMP_STR: return "CMP_STR";
        case Opcode::CMP_EQ_IMM: return "CMP_EQ_IMM";

        case Opcode::BT: return "BT";
        case Opcode::BF: return "BF";
        case Opcode::BRA: return "BRA";

        case Opcode::Invalid: return "Invalid";
        default: return "Unknown";
    }
}

void printInstruction(const DecodedInstruction& insn) {
    std::cout << "Decoded Instruction:\n";

    std::cout << "  PC: " << insn.pc << "\n";
    std::cout << "  RAW: " << insn.raw << "\n";

    std::cout << "  Opcode: " << opcodeToString(insn.op) << "\n";

    if (insn.rn) {
        std::cout << "  rn: " << static_cast<int>(*insn.rn) << "\n";
    }

    if (insn.rm) {
        std::cout << "  rm: " << static_cast<int>(*insn.rm) << "\n";
    }

    if (insn.imm) {
        std::cout << "  imm: " << *insn.imm << "\n";
    }

    if (insn.disp) {
        std::cout << "  disp: " << *insn.disp << "\n";
    }

    if (insn.target) {
        std::cout << "  target: " << *insn.target << "\n";
    }

    std::cout << "  isBranch: " << insn.isBranch << "\n";
    std::cout << "  isConditional: " << insn.isConditional << "\n";
    std::cout << "  hasDelaySlot: " << insn.hasDelaySlot << "\n\n";
}

static inline uint16_t bits(uint16_t word, int high, int low) {
    uint16_t shifted = word >> low;
    uint16_t width = high - low + 1;
    uint16_t mask = (1u << width) - 1;
    return shifted & mask;
}

static inline int32_t signExtend8(uint32_t value) {
    if (value & 0x80) {
        return value | 0xFFFFFF00;
    } else {
        return value & 0xFF;
    }
}

static inline int32_t signExtend12(uint32_t value) {
    if (value & 0x800) {
        return value | 0xFFFFF000;
    } else {
        return value & 0xFFF;
    }
}

static inline uint32_t branchTarget(uint32_t pc, int32_t disp) {
    uint32_t target = pc + 4 + (disp * 2);
    return target;
}

DecodedInstruction decode(uint16_t word, uint32_t pc) {
    DecodedInstruction current{};
    current.raw = word;
    current.pc = pc;

    int n = bits(word, 11, 8);
    int m = bits(word, 7, 4);

    if ((word & 0xF00F) == 0x300C) {
        current.op = Opcode::ADD;
        current.rn = n;
        current.rm = m;
        return current;
    }

    if ((word & 0xF00F) == 0x3008) {
        current.op = Opcode::SUB;
        current.rn = n;
        current.rm = m;
        return current;
    }

    if ((word & 0xF00F) == 0x2009) {
        current.op = Opcode::AND;
        current.rn = n;
        current.rm = m;
        return current;
    }
    return current;
}

int main() {
    bool allPassed = true;

    // Test ADD
    DecodedInstruction addInsn = decode(0x312C, 0x8C010000);

    if (addInsn.op != Opcode::ADD) {
        std::cout << "FAIL: opcode was not ADD\n";
        allPassed = false;
    } else if (!addInsn.rn || *addInsn.rn != 1) {
        std::cout << "FAIL: ADD rn was not 1\n";
        allPassed = false;
    } else if (!addInsn.rm || *addInsn.rm != 2) {
        std::cout << "FAIL: ADD rm was not 2\n";
        allPassed = false;
    } else {
        std::cout << "PASS: ADD decoded correctly\n";
        printInstruction(addInsn);
    }

    // Test SUB
    DecodedInstruction subInsn = decode(0x3358, 0x8C010000);

    if (subInsn.op != Opcode::SUB) {
        std::cout << "FAIL: opcode was not SUB\n";
        allPassed = false;
    } else if (!subInsn.rn || *subInsn.rn != 3) {
        std::cout << "FAIL: SUB rn was not 3\n";
        allPassed = false;
    } else if (!subInsn.rm || *subInsn.rm != 5) {
        std::cout << "FAIL: SUB rm was not 5\n";
        allPassed = false;
    } else {
        std::cout << "PASS: SUB decoded correctly\n";
        printInstruction(subInsn);
    }

    if (allPassed) {
        std::cout << "All tests passed.\n";
        return 0;
    }

    return 1;
}