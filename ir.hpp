#pragma once
#include <cstdint>
#include <string>
#include <vector>
#include <optional>

// Registers
enum class Reg {
    R0, R1, R2, R3, R4, R5, R6, R7,         
    R8, R9, R10, R11, R12, R13, R14, R15,   // R0-R15: General purpose registers
    PC,                                     // Program counter
    PR,                                     // Procedure register, used by subroutine-related instructions
    SR_T                                    // T bit from the status register
};

enum class IRType {
    U1,                                     // 1-bit logical value
    U32                                     // unsigned 32-bit integer values
};

enum class IROpcode {
    NOP,                                    // No operation, do nothing

    // Data movement
    ConstU32,                               // Constant unsigned 32-bit value
    ReadReg,                                // Read from a register
    WriteReg,                               // Write to a register

    // Integer ops
    Add32,
    Sub32,
    And32,
    Xor32,

    // Predicates
    CmpEq32,
    CmpGeS32,
    CmpGtS32,
    CmpHiU32,
    CmpHsU32,

    // Compare register against zero
    CmpPlS32,
    CmpPzS32,

    // True if corresponding bytes in operands contain any equal byte pair
    CmpStr32,

    // Control flow
    Jump,
    BranchIf,
    BranchIfFalse,
    Fallthrough,

    // Metadata
    Comment
};

struct IRValue {
    IRType type{};
    uint32_t id = 0;            // temp id if not constant
    bool isConst = false;
    uint32_t constU32 = 0;

    // constructors
    static IRValue temp(IRType t, uint32_t id) {
        return IRValue{t, id, false, 0};
    }

    static IRValue constantU32(uint32_t v) {
        return IRValue{IRType::U32, 0, true, v};
    }

    static IRValue constantU1(bool v) {
        return IRValue{IRType::U1, 0, true, v ? 1u: 0u};
    }
};

// IR instruction representation, may not use every field
struct IRInstruction {
    IROpcode op{};
    std::optional<IRValue> dst;
    std::optional<IRValue> a;
    std::optional<IRValue> b;

    std::optional<Reg> reg;
    std::optional<uint32_t> target;
    std::string text;
};

struct BasicBlock {
    uint32_t startPc = 0;
    std::vector<IRInstruction> instructions;
};

std::string regToString(Reg reg);
std::string irTypeToString(IRType type);
std::string irOpcodeToString(IROpcode op);
std::string irValueToString(const IRValue& value);
void printIRInstruction(const IRInstruction& insn);
void printBasicBlock(const BasicBlock& block);