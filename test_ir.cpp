#include <iostream>

#include "decoder.hpp"
#include "lifter.hpp"
#include "ir.hpp"

int main() {
    // ADD R2, R1
    // Encoding: 0011 nnnn mmmm 1100
    // n = 1, m = 2  -> 0x312C
    DecodedInstruction decoded = decode(0x312C, 0x8C010000);

    if (decoded.op != Opcode::ADD) {
        std::cout << "FAIL: decode did not produce ADD\n";
        return 1;
    }

    BasicBlock block = liftInstruction(decoded);

    if (block.startPc != 0x8C010000) {
        std::cout << "FAIL: block startPc was wrong\n";
        return 1;
    }

    if (block.instructions.size() != 5) {
        std::cout << "FAIL: expected 5 IR instructions, got "
                  << block.instructions.size() << "\n";
        return 1;
    }

    // 0: Comment
    if (block.instructions[0].op != IROpcode::Comment) {
        std::cout << "FAIL: instruction 0 was not Comment\n";
        return 1;
    }

    // 1: ReadReg R1
    if (block.instructions[1].op != IROpcode::ReadReg) {
        std::cout << "FAIL: instruction 1 was not ReadReg\n";
        return 1;
    }
    if (!block.instructions[1].reg || *block.instructions[1].reg != Reg::R1) {
        std::cout << "FAIL: instruction 1 did not read R1\n";
        return 1;
    }

    // 2: ReadReg R2
    if (block.instructions[2].op != IROpcode::ReadReg) {
        std::cout << "FAIL: instruction 2 was not ReadReg\n";
        return 1;
    }
    if (!block.instructions[2].reg || *block.instructions[2].reg != Reg::R2) {
        std::cout << "FAIL: instruction 2 did not read R2\n";
        return 1;
    }

    // 3: Add32
    if (block.instructions[3].op != IROpcode::Add32) {
        std::cout << "FAIL: instruction 3 was not Add32\n";
        return 1;
    }

    // 4: WriteReg R1
    if (block.instructions[4].op != IROpcode::WriteReg) {
        std::cout << "FAIL: instruction 4 was not WriteReg\n";
        return 1;
    }
    if (!block.instructions[4].reg || *block.instructions[4].reg != Reg::R1) {
        std::cout << "FAIL: instruction 4 did not write R1\n";
        return 1;
    }

    std::cout << "PASS: ADD lifted correctly\n\n";
    printBasicBlock(block);

    // SUB R5, R3
    // Encoding: 0011 nnnn mmmm 1000
    // n = 3, m = 5  -> 0x3358
    decoded = decode(0x3358, 0x8C010010);

    if (decoded.op != Opcode::SUB) {
        std::cout << "FAIL: decode did not produce SUB\n";
        return 1;
    }

    block = liftInstruction(decoded);

    if (block.startPc != 0x8C010010) {
        std::cout << "FAIL: block startPc was wrong\n";
        return 1;
    }

    if (block.instructions.size() != 5) {
        std::cout << "FAIL: expected 5 IR instructions, got "
                  << block.instructions.size() << "\n";
        return 1;
    }

    // 0: Comment
    if (block.instructions[0].op != IROpcode::Comment) {
        std::cout << "FAIL: instruction 0 was not Comment\n";
        return 1;
    }

    // 1: ReadReg R3
    if (block.instructions[1].op != IROpcode::ReadReg) {
        std::cout << "FAIL: instruction 1 was not ReadReg\n";
        return 1;
    }
    if (!block.instructions[1].reg || *block.instructions[1].reg != Reg::R3) {
        std::cout << "FAIL: instruction 1 did not read R3\n";
        return 1;
    }

    // 2: ReadReg R5
    if (block.instructions[2].op != IROpcode::ReadReg) {
        std::cout << "FAIL: instruction 2 was not ReadReg\n";
        return 1;
    }
    if (!block.instructions[2].reg || *block.instructions[2].reg != Reg::R5) {
        std::cout << "FAIL: instruction 2 did not read R5\n";
        return 1;
    }

    // 3: Sub32
    if (block.instructions[3].op != IROpcode::Sub32) {
        std::cout << "FAIL: instruction 3 was not Sub32\n";
        return 1;
    }

    // 4: WriteReg R3
    if (block.instructions[4].op != IROpcode::WriteReg) {
        std::cout << "FAIL: instruction 4 was not WriteReg\n";
        return 1;
    }
    if (!block.instructions[4].reg || *block.instructions[4].reg != Reg::R3) {
        std::cout << "FAIL: instruction 4 did not write R3\n";
        return 1;
    }

    std::cout << "PASS: SUB lifted correctly\n\n";
    printBasicBlock(block);

    // AND R7, R6
    // Encoding: 0010 nnnn mmmm 1001
    // n = 6, m = 7  -> 0x2679
    decoded = decode(0x2679, 0x8C010020);

    if (decoded.op != Opcode::AND) {
        std::cout << "FAIL: decode did not produce AND\n";
        return 1;
    }

    block = liftInstruction(decoded);

    if (block.startPc != 0x8C010020) {
        std::cout << "FAIL: block startPc was wrong\n";
        return 1;
    }

    if (block.instructions.size() != 5) {
        std::cout << "FAIL: expected 5 IR instructions, got "
                  << block.instructions.size() << "\n";
        return 1;
    }

    // 0: Comment
    if (block.instructions[0].op != IROpcode::Comment) {
        std::cout << "FAIL: instruction 0 was not Comment\n";
        return 1;
    }

    // 1: ReadReg R6
    if (block.instructions[1].op != IROpcode::ReadReg) {
        std::cout << "FAIL: instruction 1 was not ReadReg\n";
        return 1;
    }
    if (!block.instructions[1].reg || *block.instructions[1].reg != Reg::R6) {
        std::cout << "FAIL: instruction 1 did not read R6\n";
        return 1;
    }

    // 2: ReadReg R7
    if (block.instructions[2].op != IROpcode::ReadReg) {
        std::cout << "FAIL: instruction 2 was not ReadReg\n";
        return 1;
    }
    if (!block.instructions[2].reg || *block.instructions[2].reg != Reg::R7) {
        std::cout << "FAIL: instruction 2 did not read R7\n";
        return 1;
    }

    // 3: And32
    if (block.instructions[3].op != IROpcode::And32) {
        std::cout << "FAIL: instruction 3 was not And32\n";
        return 1;
    }

    // 4: WriteReg R6
    if (block.instructions[4].op != IROpcode::WriteReg) {
        std::cout << "FAIL: instruction 4 was not WriteReg\n";
        return 1;
    }
    if (!block.instructions[4].reg || *block.instructions[4].reg != Reg::R6) {
        std::cout << "FAIL: instruction 4 did not write R6\n";
        return 1;
    }

    std::cout << "PASS: AND lifted correctly\n\n";
    printBasicBlock(block);

    // CLRT
    // Encoding: 0000 0000 0000 1000
    // -> 0x0008
    decoded = decode(0x0008, 0x8C010030);

    if (decoded.op != Opcode::CLRT) {
        std::cout << "FAIL: decode did not produce CLRT\n";
        return 1;
    }

    block = liftInstruction(decoded);

    if (block.startPc != 0x8C010030) {
        std::cout << "Fail: block startPC was wrong\n";
        return 1;
    }

    if (block.instructions.size() != 2) {
        std::cout << "FAIL: expected 2 IR instructions, got "
                  << block.instructions.size() << "\n";
        return 1;
    }

    // 0: Comment
    if (block.instructions[0].op != IROpcode::Comment) {
        std::cout << "FAIL: instruction 0 was not Comment\n";
        return 1;
    }

    // 1: WriteReg SR_T, false
    if (block.instructions[1].op != IROpcode::WriteReg) {
        std::cout << "FAIL: instruction 1 was not WriteReg\n";
        return 1;
    }

    if (!block.instructions[1].reg || *block.instructions[1].reg != Reg::SR_T) {
        std::cout << "FAIL: instruction 1 did not write SR_T\n";
        return 1;
    }

    if (!block.instructions[1].a) {
        std::cout << "FAIL: instruction 1 had no source value\n";
        return 1;
    }

    if (!block.instructions[1].a->isConst) {
        std::cout << "FAIL: instruction 1 source was not a constant\n";
        return 1;
    }

    if (block.instructions[1].a->type != IRType::U1) {
        std::cout << "FAIL: instruction 1 source was not U1\n";
        return 1;
    }

    if (block.instructions[1].a->constU32 != 0) {
        std::cout << "FAIL: instruction 1 source was not false\n";
        return 1;
    }

    std::cout << "PASS: CLRT lifted correctly\n\n";
    printBasicBlock(block);
    return 0;
<<<<<<< HEAD
}
=======
}
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
