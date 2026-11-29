#pragma once
#include "decoder.hpp"

#include <cstdint>
#include <vector>

// Why a block stopped where it did. Lets later stages tell a function
// return from an indirect jump from code that simply ran out, without
// re-inspecting the last instruction.
enum class BlockEnd {
    RanOffCode,    // the decoded code ended (or the entry was outside it)
    Invalid,       // hit a word that isn't a valid instruction
    Jump,          // BRA: one static target
    Conditional,   // BT, BF, BT/S, BF/S: taken target and fall-through
    Call,          // BSR, BSRF, JSR: continues at the return address
    IndirectJump,  // JMP, BRAF: target only known at run time
    Return,        // RTS, RTE
    FpscrWrite,    // LDS/LDS.L to FPSCR
    SystemChange,  // LDC/LDC.L to SR, TRAPA, SLEEP
};

// A run of decoded SH-4 instructions
struct DecodedBlock {
    uint32_t startPc = 0;
    std::vector<DecodedInstruction> instructions;

    BlockEnd end = BlockEnd::RanOffCode;
    std::vector<uint32_t> successors;
    std::vector<uint32_t> callTargets;
};

// Decodes sequentially from `entryPc`, reading 16-bit instruction words
// out of `code` (code[i] holds the word at address baseAddress + 2*i),
// until a branch closes the block or the buffer runs out.
DecodedBlock buildBlock(const std::vector<uint16_t>& code, uint32_t baseAddress, uint32_t entryPc);

// Discovers and builds every block reachable from entryPc by following
// successors breadth-first, visiting each startPc at most once. Returns
// blocks in discovery order (entryPc's block first). Call targets are not
// followed: they belong to other functions.
std::vector<DecodedBlock> buildCFG(const std::vector<uint16_t>& code, uint32_t baseAddress, uint32_t entryPc);

// One guest function: its entry point and every block reachable from it
// (as buildCFG() returns them).
struct GuestFunction {
    uint32_t entry = 0;
    std::vector<DecodedBlock> blocks;
};

// Finds every function reachable from `entryPoints` by following static
// calls (BSR targets)
std::vector<GuestFunction> discoverFunctions(const std::vector<uint16_t>& code, uint32_t baseAddress,
                                             const std::vector<uint32_t>& entryPoints);
