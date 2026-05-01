#pragma once
#include <cstdint>
#include <optional>

enum class Opcode {
    Invalid,

    ADD,
    SUB,
    AND,
    CLRT,

    CMP_EQ,
    CMP_GE,
    CMP_GT,
    CMP_HI,
    CMP_HS,
    CMP_PL,
    CMP_PZ,
    CMP_STR,
    CMP_EQ_IMM,

    BT,
    BF,
    BRA
};

struct DecodedInstruction {
    Opcode op = Opcode::Invalid;
    uint16_t raw = 0;
    uint32_t pc = 0;

    std::optional<uint8_t> rn;
    std::optional<uint8_t> rm;
    std::optional<int32_t> imm;
    std::optional<int32_t> disp;
    std::optional<uint32_t> target;

    bool isBranch = false;
    bool hasDelaySlot = false;
    bool isConditional = false;
};

DecodedInstruction decode(uint16_t word, uint32_t pc);