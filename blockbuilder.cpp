#include "blockbuilder.hpp"

#include <algorithm>
#include <queue>
#include <unordered_set>

namespace {

// Looks up the instruction word at `pc` in `code`, where code[i] holds
// the word at address baseAddress + 2*i. Returns false (rather than
// throwing) for anything that can't be fetched
bool fetchWord(const std::vector<uint16_t>& code, uint32_t baseAddress, uint32_t pc, uint16_t& outWord) {
    if (pc < baseAddress) {
        return false;
    }
    uint32_t offset = pc - baseAddress;
    if (offset % 2 != 0) {
        return false;
    }
    size_t index = offset / 2;
    if (index >= code.size()) {
        return false;
    }
    outWord = code[index];
    return true;
}

// Which kind of block end a branch instruction makes. The decoder's flags
// carry everything needed; order matters (RTE is both a return and
// indirect, JSR is both a call and indirect).
BlockEnd classifyBranch(const DecodedInstruction& insn) {
    if (insn.isReturn) {
        return BlockEnd::Return;
    }
    if (insn.isCall) {
        return BlockEnd::Call;
    }
    if (insn.isConditional) {
        return BlockEnd::Conditional;
    }
    if (insn.isIndirect) {
        return BlockEnd::IndirectJump;
    }
    return BlockEnd::Jump;
}

void addUnique(std::vector<uint32_t>& list, uint32_t pc) {
    if (std::find(list.begin(), list.end(), pc) == list.end()) {
        list.push_back(pc);
    }
}

} // namespace

DecodedBlock buildBlock(const std::vector<uint16_t>& code, uint32_t baseAddress, uint32_t entryPc) {
    DecodedBlock block;
    block.startPc = entryPc;

    uint32_t pc = entryPc;
    while (true) {
        uint16_t word;
        if (!fetchWord(code, baseAddress, pc, word)) {
            // Ran off the end of the buffer mid-block: nothing more to decode
            block.end = BlockEnd::RanOffCode;
            break;
        }

        DecodedInstruction insn = decode(word, pc);
        block.instructions.push_back(insn);

        if (insn.op == Opcode::Invalid) {
            block.end = BlockEnd::Invalid;
            break;
        }

        if (insn.op == Opcode::LDS_FPSCR || insn.op == Opcode::LDSL_FPSCR) {
            // The FPU mode (FPSCR.PR/SZ) may change here, and the lifter
            // reads it once per block: end the block, continue in a new one.
            block.end = BlockEnd::FpscrWrite;
            addUnique(block.successors, pc + 2);
            break;
        }

        if (insn.op == Opcode::LDC_SR || insn.op == Opcode::LDCL_SR || insn.op == Opcode::TRAPA ||
            insn.op == Opcode::SLEEP) {
            // SR (FD, the register bank) may change here, or an exception
            // handler / the host runs and may change SR or FPSCR. The lifter
            // checks FD and reads the FPU mode once per block.
            block.end = BlockEnd::SystemChange;
            addUnique(block.successors, pc + 2);
            break;
        }

        if (!insn.isBranch) {
            pc += 2;
            continue;
        }

        // insn.isBranch == true: this instruction closes the block. A
        // delayed branch's delay-slot instruction is folded in first,
        // since it executes before the branch takes effect.
        if (insn.hasDelaySlot) {
            uint16_t delayWord;
            if (fetchWord(code, baseAddress, pc + 2, delayWord)) {
                block.instructions.push_back(decode(delayWord, pc + 2));
            }
        }

        // Where execution continues if the branch isn't taken, or after
        // a call returns: past the delay slot, if there is one.
        const uint32_t next = pc + (insn.hasDelaySlot ? 4 : 2);

        block.end = classifyBranch(insn);
        switch (block.end) {
            case BlockEnd::Jump:
                if (insn.target) {
                    addUnique(block.successors, *insn.target);
                }
                break;

            case BlockEnd::Conditional:
                if (insn.target) {
                    addUnique(block.successors, *insn.target);
                }
                addUnique(block.successors, next);
                break;

            case BlockEnd::Call:
                if (insn.target) {
                    addUnique(block.callTargets, *insn.target);
                }
                addUnique(block.successors, next);
                break;

            case BlockEnd::IndirectJump:
            case BlockEnd::Return:
                break;

            case BlockEnd::RanOffCode:
            case BlockEnd::Invalid:
            case BlockEnd::FpscrWrite:
            case BlockEnd::SystemChange:
                break;
        }

        break;
    }

    return block;
}

std::vector<DecodedBlock> buildCFG(const std::vector<uint16_t>& code, uint32_t baseAddress, uint32_t entryPc) {
    std::vector<DecodedBlock> blocks;
    std::unordered_set<uint32_t> visited;
    std::queue<uint32_t> worklist;

    worklist.push(entryPc);
    visited.insert(entryPc);

    while (!worklist.empty()) {
        uint32_t pc = worklist.front();
        worklist.pop();

        DecodedBlock block = buildBlock(code, baseAddress, pc);
        for (uint32_t succ : block.successors) {
            if (visited.insert(succ).second) {
                worklist.push(succ);
            }
        }
        blocks.push_back(std::move(block));
    }

    return blocks;
}

std::vector<GuestFunction> discoverFunctions(const std::vector<uint16_t>& code, uint32_t baseAddress,
                                             const std::vector<uint32_t>& entryPoints) {
    std::vector<GuestFunction> functions;
    std::unordered_set<uint32_t> seen;
    std::queue<uint32_t> worklist;

    auto enqueue = [&](uint32_t entry) {
        uint16_t word;
        if (!fetchWord(code, baseAddress, entry, word)) {
            return;
        }
        if (seen.insert(entry).second) {
            worklist.push(entry);
        }
    };

    for (uint32_t entry : entryPoints) {
        enqueue(entry);
    }

    while (!worklist.empty()) {
        GuestFunction fn;
        fn.entry = worklist.front();
        worklist.pop();
        fn.blocks = buildCFG(code, baseAddress, fn.entry);
        for (const auto& block : fn.blocks) {
            for (uint32_t callee : block.callTargets) {
                enqueue(callee);
            }
        }
        functions.push_back(std::move(fn));
    }

    return functions;
}
