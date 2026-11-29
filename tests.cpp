// Self-contained test suite — no external test framework, since this
// project doesn't pull one in yet. Build/run with:
//   g++ -std=c++17 -Wall -Wextra tests.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp loader.cpp emitter.cpp coverage.cpp split.cpp -o tests
//   ./tests
// Exits 0 if every check passed, non-zero otherwise (and prints how
// many/which checks failed).

#include "decoder.hpp"
#include "ir.hpp"
#include "lifter.hpp"
#include "blockbuilder.hpp"
#include "loader.hpp"
#include "emitter.hpp"
#include "coverage.hpp"
#include "split.hpp"

#include <algorithm>
#include <cstdio>
#include <exception>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

namespace {

int g_total = 0;
int g_failures = 0;
std::string g_currentTest;

void reportFailure(const std::string& what, const char* file, int line) {
    ++g_failures;
    std::cerr << "  FAIL [" << g_currentTest << "] " << what
               << " (" << file << ":" << line << ")\n";
}

#define CHECK(cond)                                                          \
    do {                                                                     \
        ++g_total;                                                           \
        if (!(cond)) {                                                       \
            reportFailure(#cond, __FILE__, __LINE__);                        \
        }                                                                    \
    } while (0)

template <typename T>
void checkEq(const T& actual, const T& expected, const char* exprA, const char* exprB,
             const char* file, int line) {
    ++g_total;
    if (!(actual == expected)) {
        reportFailure(std::string(exprA) + " == " + exprB, file, line);
    }
}

#define CHECK_EQ(a, b) checkEq((a), (b), #a, #b, __FILE__, __LINE__)

// An unexpected exception fails that one test (with its message) instead
// of terminating the whole run.
void runTest(const std::string& name, void (*fn)()) {
    g_currentTest = name;
    try {
        fn();
    } catch (const std::exception& e) {
        ++g_total;
        reportFailure(std::string("unexpected exception: ") + e.what(), __FILE__, __LINE__);
    }
}

// A path inside the system's temp folder. Hardcoding "/tmp" breaks on
// Windows, where it means C:\tmp, which usually doesn't exist.
std::string tempPath(const std::string& name) {
    return (std::filesystem::temp_directory_path() / name).string();
}

// Builds an SH-4 RN_RM-form word: fixed bits from `pattern`, with n and
// m register fields packed into bits 11-8 and 7-4.
uint16_t wordRnRm(uint16_t pattern, uint8_t n, uint8_t m) {
    return static_cast<uint16_t>(pattern | ((n & 0xF) << 8) | ((m & 0xF) << 4));
}

uint16_t wordRn(uint16_t pattern, uint8_t n) {
    return static_cast<uint16_t>(pattern | ((n & 0xF) << 8));
}

uint16_t wordImm8(uint16_t pattern, uint8_t imm8) {
    return static_cast<uint16_t>(pattern | imm8);
}

uint16_t wordDisp8(uint16_t pattern, uint8_t disp8) {
    return static_cast<uint16_t>(pattern | disp8);
}

uint16_t wordDisp12(uint16_t pattern, uint16_t disp12) {
    return static_cast<uint16_t>(pattern | (disp12 & 0x0FFF));
}

// Sequence of IR opcodes a BasicBlock actually contains, for comparing
// against an expected shape without hand-checking every field.
std::vector<IROpcode> opSequence(const BasicBlock& block) {
    std::vector<IROpcode> ops;
    ops.reserve(block.instructions.size());
    for (const auto& insn : block.instructions) {
        ops.push_back(insn.op);
    }
    return ops;
}

// ---------------------------------------------------------------------
// decode() tests
// ---------------------------------------------------------------------

void test_decode_add() {
    DecodedInstruction insn = decode(wordRnRm(0x300C, 3, 5), 0x1000);
    CHECK_EQ(insn.op, Opcode::ADD);
    CHECK(insn.rn.has_value() && *insn.rn == 3);
    CHECK(insn.rm.has_value() && *insn.rm == 5);
    CHECK(!insn.isBranch);
}

void test_decode_sub() {
    DecodedInstruction insn = decode(wordRnRm(0x3008, 1, 2), 0x1000);
    CHECK_EQ(insn.op, Opcode::SUB);
    CHECK(insn.rn.has_value() && *insn.rn == 1);
    CHECK(insn.rm.has_value() && *insn.rm == 2);
}

void test_decode_and() {
    DecodedInstruction insn = decode(wordRnRm(0x2009, 7, 8), 0x1000);
    CHECK_EQ(insn.op, Opcode::AND);
    CHECK(insn.rn.has_value() && *insn.rn == 7);
    CHECK(insn.rm.has_value() && *insn.rm == 8);
}

void test_decode_clrt() {
    DecodedInstruction insn = decode(0x0008, 0x1000);
    CHECK_EQ(insn.op, Opcode::CLRT);
    CHECK(!insn.rn.has_value());
    CHECK(!insn.rm.has_value());
}

void test_decode_reg_reg_compares() {
    struct Row { uint16_t pattern; Opcode op; };
    const Row rows[] = {
        {0x3000, Opcode::CMP_EQ},
        {0x3003, Opcode::CMP_GE},
        {0x3007, Opcode::CMP_GT},
        {0x3006, Opcode::CMP_HI},
        {0x3002, Opcode::CMP_HS},
        {0x200C, Opcode::CMP_STR},
    };
    for (const auto& row : rows) {
        DecodedInstruction insn = decode(wordRnRm(row.pattern, 4, 9), 0x2000);
        CHECK_EQ(insn.op, row.op);
        CHECK(insn.rn.has_value() && *insn.rn == 4);
        CHECK(insn.rm.has_value() && *insn.rm == 9);
    }
}

void test_decode_reg_zero_compares() {
    DecodedInstruction pl = decode(wordRn(0x4015, 7), 0x1000);
    CHECK_EQ(pl.op, Opcode::CMP_PL);
    CHECK(pl.rn.has_value() && *pl.rn == 7);
    CHECK(!pl.rm.has_value());

    DecodedInstruction pz = decode(wordRn(0x4011, 2), 0x1000);
    CHECK_EQ(pz.op, Opcode::CMP_PZ);
    CHECK(pz.rn.has_value() && *pz.rn == 2);
}

void test_decode_cmp_eq_imm() {
    DecodedInstruction pos = decode(wordImm8(0x8800, 0x7B), 0x1000); // +123
    CHECK_EQ(pos.op, Opcode::CMP_EQ_IMM);
    CHECK(pos.rn.has_value() && *pos.rn == 0);
    CHECK(pos.imm.has_value() && *pos.imm == 123);

    DecodedInstruction neg = decode(wordImm8(0x8800, 0xFF), 0x1000); // -1
    CHECK_EQ(neg.op, Opcode::CMP_EQ_IMM);
    CHECK(neg.imm.has_value() && *neg.imm == -1);
}

void test_decode_bt() {
    uint32_t pc = 0x1000;
    DecodedInstruction insn = decode(wordDisp8(0x8900, 0x05), pc); // disp = +5
    CHECK_EQ(insn.op, Opcode::BT);
    CHECK(insn.isBranch);
    CHECK(insn.isConditional);
    CHECK(!insn.hasDelaySlot);
    CHECK(insn.disp.has_value() && *insn.disp == 5);
    CHECK(insn.target.has_value() && *insn.target == pc + 4 + 5 * 2);
}

void test_decode_bt_negative_disp() {
    uint32_t pc = 0x1000;
    DecodedInstruction insn = decode(wordDisp8(0x8900, 0xFE), pc); // disp = -2
    CHECK(insn.disp.has_value() && *insn.disp == -2);
    CHECK(insn.target.has_value() && *insn.target == pc); // pc + 4 - 4
}

void test_decode_bf() {
    uint32_t pc = 0x2000;
    DecodedInstruction insn = decode(wordDisp8(0x8B00, 0x03), pc); // disp = +3
    CHECK_EQ(insn.op, Opcode::BF);
    CHECK(insn.isBranch);
    CHECK(insn.isConditional);
    CHECK(!insn.hasDelaySlot);
    CHECK(insn.target.has_value() && *insn.target == pc + 4 + 3 * 2);
}

void test_decode_bra() {
    uint32_t pc = 0x3000;
    DecodedInstruction pos = decode(wordDisp12(0xA000, 0x123), pc); // +291
    CHECK_EQ(pos.op, Opcode::BRA);
    CHECK(pos.isBranch);
    CHECK(pos.hasDelaySlot);
    CHECK(!pos.isConditional);
    CHECK(pos.disp.has_value() && *pos.disp == 0x123);
    CHECK(pos.target.has_value() && *pos.target == pc + 4 + 0x123 * 2);

    DecodedInstruction neg = decode(wordDisp12(0xA000, 0xFFF), pc); // -1
    CHECK(neg.disp.has_value() && *neg.disp == -1);
    CHECK(neg.target.has_value() && *neg.target == pc + 4 - 2);
}

void test_decode_invalid() {
    DecodedInstruction insn = decode(0x0000, 0x1000);
    CHECK_EQ(insn.op, Opcode::Invalid);
    CHECK(!insn.isBranch);
}

void test_coverage_matches_table() {
    CoverageReport report = checkCoverage();
    CHECK_EQ(report.implemented, report.total);
    CHECK(report.missing.empty());
}

void test_opcode_to_string() {
    CHECK(opcodeToString(Opcode::Invalid) == "Invalid");
    CHECK(opcodeToString(Opcode::ADD) == "ADD");
    CHECK(opcodeToString(Opcode::BRA) == "BRA");
}

// ---------------------------------------------------------------------
// liftInstruction() tests
// ---------------------------------------------------------------------

void test_lift_add() {
    DecodedInstruction insn = decode(wordRnRm(0x300C, 3, 5), 0x1000);
    BasicBlock block = liftInstruction(insn);
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::ReadReg,
        IROpcode::Add32, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
}

void test_lift_sub() {
    DecodedInstruction insn = decode(wordRnRm(0x3008, 1, 2), 0x1000);
    BasicBlock block = liftInstruction(insn);
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::ReadReg,
        IROpcode::Sub32, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
}

void test_lift_and() {
    DecodedInstruction insn = decode(wordRnRm(0x2009, 7, 8), 0x1000);
    BasicBlock block = liftInstruction(insn);
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::ReadReg,
        IROpcode::And32, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
}

void test_lift_clrt() {
    DecodedInstruction insn = decode(0x0008, 0x1000);
    BasicBlock block = liftInstruction(insn);
    std::vector<IROpcode> expected = {IROpcode::Comment, IROpcode::WriteReg};
    CHECK(opSequence(block) == expected);
    CHECK(block.instructions[1].reg.has_value() && *block.instructions[1].reg == Reg::SR_T);
    CHECK(block.instructions[1].a.has_value() && block.instructions[1].a->isConst &&
          block.instructions[1].a->constU32 == 0);
}

void test_lift_reg_reg_compare_writes_t() {
    DecodedInstruction insn = decode(wordRnRm(0x3000, 4, 9), 0x1000); // CMP_EQ
    BasicBlock block = liftInstruction(insn);
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::ReadReg,
        IROpcode::CmpEq32, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
    CHECK(block.instructions.back().reg.has_value() && *block.instructions.back().reg == Reg::SR_T);
}

void test_lift_reg_zero_compare() {
    DecodedInstruction insn = decode(wordRn(0x4015, 7), 0x1000); // CMP_PL
    BasicBlock block = liftInstruction(insn);
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::CmpPlS32, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
}

void test_lift_cmp_eq_imm() {
    DecodedInstruction insn = decode(wordImm8(0x8800, 0x7B), 0x1000);
    BasicBlock block = liftInstruction(insn);
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::CmpEq32, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
    // rhs operand should be the constant, not a register read
    CHECK(block.instructions[2].b.has_value() && block.instructions[2].b->isConst &&
          block.instructions[2].b->constU32 == 123);
}

void test_lift_bt() {
    uint32_t pc = 0x1000;
    DecodedInstruction insn = decode(wordDisp8(0x8900, 0x05), pc);
    BasicBlock block = liftInstruction(insn);
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::BranchIf, IROpcode::Fallthrough,
    };
    CHECK(opSequence(block) == expected);
    CHECK(block.instructions[2].target.has_value() && *block.instructions[2].target == *insn.target);
    CHECK(block.instructions[3].target.has_value() && *block.instructions[3].target == pc + 2);
}

void test_lift_bf() {
    uint32_t pc = 0x2000;
    DecodedInstruction insn = decode(wordDisp8(0x8B00, 0x03), pc);
    BasicBlock block = liftInstruction(insn);
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::Not1,
        IROpcode::BranchIf, IROpcode::Fallthrough,
    };
    CHECK(opSequence(block) == expected);
    CHECK(block.instructions[3].target.has_value() && *block.instructions[3].target == *insn.target);
    CHECK(block.instructions[4].target.has_value() && *block.instructions[4].target == pc + 2);
}

void test_lift_bra_throws() {
    DecodedInstruction insn = decode(wordDisp12(0xA000, 0x010), 0x3000);
    bool threw = false;
    try {
        liftInstruction(insn);
    } catch (const std::runtime_error&) {
        threw = true;
    }
    CHECK(threw);
}

void test_lift_unsupported_opcode() {
    DecodedInstruction insn{}; // op == Opcode::Invalid
    BasicBlock block = liftInstruction(insn);
    std::vector<IROpcode> expected = {IROpcode::Unimplemented};
    CHECK(opSequence(block) == expected);
}

// ---------------------------------------------------------------------
// Fail-loudly tests: nothing the recompiler can't handle may be skipped
// ---------------------------------------------------------------------

void test_lift_decoded_but_unlifted_instruction_stops() {
    // LDTLB decodes fine but is never lifted (the runtime assumes the MMU is
    // off), so it's the stand-in for "an instruction the lifter can't do".
    BasicBlock block = liftInstruction(decode(0x0038, 0x8C010002));
    std::vector<IROpcode> expected = {IROpcode::Unimplemented};
    CHECK(opSequence(block) == expected);
    const IRInstruction& stop = block.instructions[0];
    CHECK(stop.a && stop.a->isConst && stop.a->constU32 == 0x8C010002u);
    CHECK(stop.b && stop.b->isConst && stop.b->constU32 == 0x0038u);
    CHECK(stop.text.find("LDTLB") != std::string::npos);
}

void test_lift_invalid_word_says_invalid() {
    BasicBlock block = liftInstruction(decode(0xFFFF, 0x1000));
    CHECK(block.instructions.size() == 1 && block.instructions[0].op == IROpcode::Unimplemented);
    CHECK(block.instructions[0].text.find("not a valid") != std::string::npos);
}

// No decoded instruction anywhere in the table may lift to nothing: each
// either produces real IR or a stop.
void test_lift_never_silently_drops_any_encoding() {
    for (const auto& row : instructionTable()) {
        if (row.hasDelaySlot) {
            continue; // delayed branches lift only via liftBlock (tested separately)
        }
        DecodedInstruction decoded = decode(row.pattern, 0x8C010000);
        for (FpMode mode : fpModesFor(decoded)) {   // FPU instructions: in every mode
            BasicBlock block = liftInstruction(decoded, mode);
            bool hasEffect = false;
            for (const auto& insn : block.instructions) {
                // An IR NOP counts only for the NOP instruction, whose whole job is to do nothing.
                if (insn.op != IROpcode::Comment && (insn.op != IROpcode::NOP || row.op == Opcode::NOP)) {
                    hasEffect = true;
                }
            }
            CHECK(hasEffect);
        }
    }
}

void test_lift_nop() {
    BasicBlock block = liftInstruction(decode(0x0009, 0x1000));
    std::vector<IROpcode> expected = {IROpcode::Comment, IROpcode::NOP};
    CHECK(opSequence(block) == expected);
    // In a delay slot (BRA; NOP) it lifts too, and the jump still happens.
    BasicBlock merged = liftBlock(buildBlock({wordDisp12(0xA000, 0x002), 0x0009}, 0x2000, 0x2000));
    CHECK(merged.instructions.back().op == IROpcode::Jump);
    for (const auto& insn : merged.instructions) {
        CHECK(insn.op != IROpcode::Unimplemented);
    }
}

void test_liftBlock_running_off_decoded_code_exits() {
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {0xE001, 0xE102}; // MOV #1,R0; MOV #2,R1; then buffer ends
    BasicBlock merged = liftBlock(buildBlock(code, base, base));
    CHECK(merged.instructions.back().op == IROpcode::ExitUnrecompiled);
    CHECK(merged.instructions.back().target.has_value() && *merged.instructions.back().target == 0x1004);
}

void test_liftBlock_empty_block_exits() {
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {0xE001};
    BasicBlock merged = liftBlock(buildBlock(code, base, 0x2000)); // outside the buffer
    std::vector<IROpcode> expected = {IROpcode::ExitUnrecompiled};
    CHECK(opSequence(merged) == expected);
    CHECK(*merged.instructions[0].target == 0x2000);
}

void test_liftBlock_bra_without_delay_slot_stops() {
    uint32_t base = 0x2000;
    std::vector<uint16_t> code = {wordDisp12(0xA000, 0x002)}; // BRA, buffer ends
    BasicBlock merged = liftBlock(buildBlock(code, base, base));
    std::vector<IROpcode> expected = {IROpcode::Unimplemented};
    CHECK(opSequence(merged) == expected); // no Jump that skips the delay slot
    CHECK(merged.instructions[0].text.find("delay slot") != std::string::npos);
}

void test_liftBlock_rte_with_branch_in_slot_stops_without_lifting_it() {
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {0x002B, 0x000B}; // RTE; RTS in its delay slot (slot-illegal)
    BasicBlock merged = liftBlock(buildBlock(code, base, base));
    std::vector<IROpcode> expected = {IROpcode::Unimplemented};
    CHECK(opSequence(merged) == expected);   // not even RTE's SR write happens
    CHECK(merged.instructions[0].text.find("in a delay slot") != std::string::npos);
}

void test_liftBlock_stop_mid_block_is_kept() {
    // MOV #1,R0; LDTLB (unlifted); MOV #2,R2: the stop sits between them.
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {0xE001, 0x0038, 0xE202};
    BasicBlock merged = liftBlock(buildBlock(code, base, base));
    std::vector<IROpcode> ops = opSequence(merged);
    size_t stopAt = 0;
    for (size_t i = 0; i < ops.size(); ++i) {
        if (ops[i] == IROpcode::Unimplemented) stopAt = i;
    }
    CHECK(stopAt > 0);
    CHECK(ops.back() == IROpcode::ExitUnrecompiled);
}

// ---------------------------------------------------------------------
// MOV family / memory tests
// ---------------------------------------------------------------------

// The single instruction in `block` with opcode `op` (asserts there is
// exactly one, returns nullptr otherwise).
const IRInstruction* findOnly(const BasicBlock& block, IROpcode op) {
    const IRInstruction* found = nullptr;
    for (const auto& insn : block.instructions) {
        if (insn.op == op) {
            if (found != nullptr) {
                return nullptr;
            }
            found = &insn;
        }
    }
    return found;
}

bool sameTemp(const std::optional<IRValue>& a, const std::optional<IRValue>& b) {
    return a && b && !a->isConst && !b->isConst && a->id == b->id;
}

bool isConst(const std::optional<IRValue>& v, uint32_t value) {
    return v && v->isConst && v->constU32 == value;
}

void test_lift_mov_reg_reg() {
    BasicBlock block = liftInstruction(decode(0x6EF3, 0x1000)); // MOV R15,R14
    std::vector<IROpcode> expected = {IROpcode::Comment, IROpcode::ReadReg, IROpcode::WriteReg};
    CHECK(opSequence(block) == expected);
    CHECK(*block.instructions[1].reg == Reg::R15);
    CHECK(*block.instructions[2].reg == Reg::R14);
    CHECK(block.instructions[0].text == "Lifted MOV R15,R14");
}

void test_lift_mov_imm_sign_extends() {
    BasicBlock block = liftInstruction(decode(0xE3FB, 0x1000)); // MOV #-5,R3
    std::vector<IROpcode> expected = {IROpcode::Comment, IROpcode::WriteReg};
    CHECK(opSequence(block) == expected);
    CHECK(*block.instructions[1].reg == Reg::R3);
    CHECK(isConst(block.instructions[1].a, 0xFFFFFFFBu));
}

void test_lift_mov_l_pcrel_loads_resolved_address() {
    // MOV.L @(12,PC),R1 at 0x8C010002 -> EA (0x8C010000)+4+12 = 0x8C010010
    BasicBlock block = liftInstruction(decode(0xD103, 0x8C010002));
    std::vector<IROpcode> expected = {IROpcode::Comment, IROpcode::Load32, IROpcode::WriteReg};
    CHECK(opSequence(block) == expected);
    CHECK(isConst(block.instructions[1].a, 0x8C010010u));
    CHECK(sameTemp(block.instructions[2].a, block.instructions[1].dst));
    CHECK(*block.instructions[2].reg == Reg::R1);
}

void test_lift_mov_w_pcrel_sign_extends() {
    BasicBlock block = liftInstruction(decode(0x9001, 0x1000)); // MOV.W @(2,PC),R0
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::Load16, IROpcode::SExt16, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
    CHECK(isConst(block.instructions[1].a, 0x1006u));
}

void test_lift_mova_writes_address() {
    BasicBlock block = liftInstruction(decode(0xC701, 0x1002)); // MOVA @(4,PC),R0
    std::vector<IROpcode> expected = {IROpcode::Comment, IROpcode::WriteReg};
    CHECK(opSequence(block) == expected);
    CHECK(*block.instructions[1].reg == Reg::R0);
    CHECK(isConst(block.instructions[1].a, 0x1008u));
}

void test_lift_push_predec() {
    // MOV.L R8,@-R15: addr = R15-4; [addr] = R8; R15 = addr
    BasicBlock block = liftInstruction(decode(0x2F86, 0x1000));
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::Sub32, IROpcode::ReadReg,
        IROpcode::Store32, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
    const auto& base = block.instructions[1];
    const auto& addr = block.instructions[2];
    const auto& value = block.instructions[3];
    const auto& store = block.instructions[4];
    const auto& wb = block.instructions[5];
    CHECK(*base.reg == Reg::R15);
    CHECK(isConst(addr.b, 4));
    CHECK(*value.reg == Reg::R8);
    CHECK(sameTemp(store.a, addr.dst));
    CHECK(sameTemp(store.b, value.dst));
    CHECK(*wb.reg == Reg::R15 && sameTemp(wb.a, addr.dst));
}

void test_lift_push_same_register_stores_old_value() {
    // MOV.L R15,@-R15 must store R15's value from before the decrement.
    BasicBlock block = liftInstruction(decode(0x2FF6, 0x1000));
    const IRInstruction* store = findOnly(block, IROpcode::Store32);
    CHECK(store != nullptr);
    if (store != nullptr) {
        // The stored value is a plain ReadReg of R15, not the Sub32 result.
        bool fromRead = false;
        for (const auto& insn : block.instructions) {
            if (insn.op == IROpcode::ReadReg && sameTemp(insn.dst, store->b)) {
                fromRead = (*insn.reg == Reg::R15);
            }
        }
        CHECK(fromRead);
    }
}

void test_lift_pop_postinc() {
    // MOV.L @R15+,R8: R8 = [R15]; R15 = R15 + 4
    BasicBlock block = liftInstruction(decode(0x68F6, 0x1000));
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::Load32, IROpcode::WriteReg,
        IROpcode::Add32, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
    CHECK(*block.instructions[3].reg == Reg::R8);
    CHECK(isConst(block.instructions[4].b, 4));
    CHECK(*block.instructions[5].reg == Reg::R15);
}

void test_lift_postinc_same_register_skips_increment() {
    // MOV.L @R1+,R1: R1 gets the loaded value, no increment.
    BasicBlock block = liftInstruction(decode(0x6116, 0x1000));
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::Load32, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
}

void test_lift_byte_load_sign_extends() {
    BasicBlock block = liftInstruction(decode(0x6270, 0x1000)); // MOV.B @R7,R2
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::Load8, IROpcode::SExt8, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
}

void test_lift_disp_scales_by_access_size() {
    // MOV.L @(12,R2),R1 is encoded with disp field 3.
    BasicBlock l = liftInstruction(decode(0x5123, 0x1000));
    const IRInstruction* add = findOnly(l, IROpcode::Add32);
    CHECK(add != nullptr && isConst(add->b, 12));

    // MOV.W @(4,R1),R0: disp field 2, word access -> 4 bytes, dest R0.
    BasicBlock w = liftInstruction(decode(0x8512, 0x1000));
    add = findOnly(w, IROpcode::Add32);
    CHECK(add != nullptr && isConst(add->b, 4));
    CHECK(*w.instructions.back().reg == Reg::R0);

    // MOV.B R0,@(2,R3): byte store, stores R0's value.
    BasicBlock b = liftInstruction(decode(0x8032, 0x1000));
    add = findOnly(b, IROpcode::Add32);
    CHECK(add != nullptr && isConst(add->b, 2));
    CHECK(findOnly(b, IROpcode::Store8) != nullptr);
}

void test_lift_gbr_forms_read_gbr() {
    BasicBlock block = liftInstruction(decode(0xC601, 0x1000)); // MOV.L @(4,GBR),R0
    CHECK(block.instructions[1].op == IROpcode::ReadReg && *block.instructions[1].reg == Reg::GBR);
    const IRInstruction* add = findOnly(block, IROpcode::Add32);
    CHECK(add != nullptr && isConst(add->b, 4));
    CHECK(*block.instructions.back().reg == Reg::R0);

    BasicBlock store = liftInstruction(decode(0xC102, 0x1000)); // MOV.W R0,@(4,GBR)
    CHECK(findOnly(store, IROpcode::Store16) != nullptr);
}

void test_lift_r0_index() {
    // MOV.B @(R0,R1),R2: addr = R0 + R1
    BasicBlock block = liftInstruction(decode(0x021C, 0x1000));
    const IRInstruction* add = findOnly(block, IROpcode::Add32);
    CHECK(add != nullptr);
    CHECK(findOnly(block, IROpcode::Load8) != nullptr);
    bool readsR0 = false;
    for (const auto& insn : block.instructions) {
        if (insn.op == IROpcode::ReadReg && *insn.reg == Reg::R0 && add && sameTemp(add->a, insn.dst)) {
            readsR0 = true;
        }
    }
    CHECK(readsR0);
}

// Every MOV-family encoding in the decoder table must lift to real IR, not
// the "Unsupported" placeholder.
void test_lift_all_mov_family_supported() {
    const Opcode movOps[] = {
        Opcode::MOV, Opcode::MOV_IMM, Opcode::MOVW_PCREL, Opcode::MOVL_PCREL, Opcode::MOVA,
        Opcode::MOVB_STORE, Opcode::MOVW_STORE, Opcode::MOVL_STORE,
        Opcode::MOVB_LOAD, Opcode::MOVW_LOAD, Opcode::MOVL_LOAD,
        Opcode::MOVB_STORE_PREDEC, Opcode::MOVW_STORE_PREDEC, Opcode::MOVL_STORE_PREDEC,
        Opcode::MOVB_LOAD_POSTINC, Opcode::MOVW_LOAD_POSTINC, Opcode::MOVL_LOAD_POSTINC,
        Opcode::MOVB_STORE_DISP, Opcode::MOVW_STORE_DISP, Opcode::MOVL_STORE_DISP,
        Opcode::MOVB_LOAD_DISP, Opcode::MOVW_LOAD_DISP, Opcode::MOVL_LOAD_DISP,
        Opcode::MOVB_STORE_R0IDX, Opcode::MOVW_STORE_R0IDX, Opcode::MOVL_STORE_R0IDX,
        Opcode::MOVB_LOAD_R0IDX, Opcode::MOVW_LOAD_R0IDX, Opcode::MOVL_LOAD_R0IDX,
        Opcode::MOVB_STORE_GBR, Opcode::MOVW_STORE_GBR, Opcode::MOVL_STORE_GBR,
        Opcode::MOVB_LOAD_GBR, Opcode::MOVW_LOAD_GBR, Opcode::MOVL_LOAD_GBR,
    };
    for (Opcode op : movOps) {
        bool found = false;
        for (const auto& row : instructionTable()) {
            if (row.op != op) {
                continue;
            }
            found = true;
            // Try a spread of operand values, including the n == m cases.
            const uint16_t fills[] = {0x0000, 0x0F0F, 0x0FF5, 0x0123, 0x0AAA};
            for (uint16_t fill : fills) {
                uint16_t word = static_cast<uint16_t>(row.pattern | (fill & ~row.mask));
                BasicBlock block = liftInstruction(decode(word, 0x8C010000));
                CHECK(block.instructions.size() >= 2);
                CHECK(block.instructions[0].text.find("Unsupported") == std::string::npos);
            }
        }
        CHECK(found);
    }
}

void test_ir_opcode_names_cover_memory_ops() {
    const IROpcode ops[] = {
        IROpcode::SExt8, IROpcode::SExt16, IROpcode::Load8, IROpcode::Load16, IROpcode::Load32,
        IROpcode::Store8, IROpcode::Store16, IROpcode::Store32,
    };
    for (IROpcode op : ops) {
        CHECK(irOpcodeToString(op) != "UnknownOpcode");
    }
    CHECK(regToString(Reg::GBR) == "GBR");
}

// ---------------------------------------------------------------------
// buildBlock() / buildCFG() tests
// ---------------------------------------------------------------------

void test_buildBlock_straight_line_runs_off_buffer() {
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {
        wordRnRm(0x300C, 0, 1), // ADD @ 0x1000
        wordRnRm(0x300C, 2, 3), // ADD @ 0x1002
        wordRnRm(0x300C, 4, 5), // ADD @ 0x1004
    };
    DecodedBlock block = buildBlock(code, base, base);
    CHECK_EQ(block.startPc, base);
    CHECK(block.instructions.size() == 3);
    CHECK(block.successors.empty());
    for (const auto& insn : block.instructions) {
        CHECK_EQ(insn.op, Opcode::ADD);
    }
}

void test_buildBlock_bt_has_two_successors() {
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {
        wordRnRm(0x300C, 0, 1),   // ADD @ 0x1000
        wordDisp8(0x8900, 0x05), // BT  @ 0x1002, disp=+5 -> target 0x1002+4+10=0x1010
    };
    DecodedBlock block = buildBlock(code, base, base);
    CHECK(block.instructions.size() == 2);
    CHECK_EQ(block.instructions[0].op, Opcode::ADD);
    CHECK_EQ(block.instructions[1].op, Opcode::BT);
    CHECK(block.successors.size() == 2);
    CHECK(block.successors[0] == 0x1010);       // taken target
    CHECK(block.successors[1] == 0x1002 + 2);   // fallthrough
}

void test_buildBlock_bra_folds_in_delay_slot() {
    uint32_t base = 0x2000;
    std::vector<uint16_t> code = {
        wordDisp12(0xA000, 0x002),   // BRA @ 0x2000, disp=+2 -> target 0x2000+4+4=0x2008
        wordRnRm(0x300C, 6, 7),      // delay slot: ADD @ 0x2002
    };
    DecodedBlock block = buildBlock(code, base, base);
    CHECK(block.instructions.size() == 2);
    CHECK_EQ(block.instructions[0].op, Opcode::BRA);
    CHECK_EQ(block.instructions[1].op, Opcode::ADD); // delay slot folded in, not a new block
    CHECK(block.successors.size() == 1);
    CHECK(block.successors[0] == 0x2008);
}

void test_buildBlock_bra_missing_delay_slot_still_closes() {
    uint32_t base = 0x2000;
    std::vector<uint16_t> code = {
        wordDisp12(0xA000, 0x002), // BRA @ 0x2000, no word after it in the buffer
    };
    DecodedBlock block = buildBlock(code, base, base);
    CHECK(block.instructions.size() == 1); // delay slot fetch failed, not fabricated
    CHECK(block.successors.size() == 1);
    CHECK(block.successors[0] == 0x2008);
}

void test_buildBlock_invalid_word_ends_block() {
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {0x0000}; // matches no row
    DecodedBlock block = buildBlock(code, base, base);
    CHECK(block.instructions.size() == 1);
    CHECK_EQ(block.instructions[0].op, Opcode::Invalid);
    CHECK(block.successors.empty());
}

void test_buildBlock_entry_outside_buffer_is_empty() {
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {wordRnRm(0x300C, 0, 1)};
    DecodedBlock block = buildBlock(code, base, base + 100); // out of range
    CHECK(block.instructions.empty());
    CHECK(block.successors.empty());
}

// Builds a one-block buffer at 0x1000 from `code` and returns the block.
DecodedBlock blockAt1000(const std::vector<uint16_t>& code) {
    return buildBlock(code, 0x1000, 0x1000);
}

void test_buildBlock_end_kinds_for_simple_blocks() {
    CHECK(blockAt1000({0xE001}).end == BlockEnd::RanOffCode);
    CHECK(blockAt1000({0x0000}).end == BlockEnd::Invalid);
    CHECK(blockAt1000({wordDisp8(0x8900, 0x05)}).end == BlockEnd::Conditional);  // BT
    CHECK(blockAt1000({wordDisp12(0xA000, 0x002), 0xE001}).end == BlockEnd::Jump); // BRA
    CHECK(buildBlock({0xE001}, 0x1000, 0x2000).end == BlockEnd::RanOffCode);     // outside buffer
}

void test_buildBlock_bt_s_falls_through_past_delay_slot() {
    // BT/S @0x1000, disp=+2 -> target 0x1008; delay slot MOV #1,R0 @0x1002
    DecodedBlock block = blockAt1000({0x8D02, 0xE001});
    CHECK(block.end == BlockEnd::Conditional);
    CHECK(block.instructions.size() == 2);                 // delay slot folded in
    CHECK_EQ(block.instructions[1].op, Opcode::MOV_IMM);
    CHECK(block.successors.size() == 2);
    CHECK(block.successors.size() == 2 && block.successors[0] == 0x1008); // taken
    CHECK(block.successors.size() == 2 && block.successors[1] == 0x1004); // not taken: pc+4
    CHECK(block.callTargets.empty());
}

void test_buildBlock_bf_s_falls_through_past_delay_slot() {
    DecodedBlock block = blockAt1000({0x8F02, 0xE001});    // BF/S
    CHECK(block.end == BlockEnd::Conditional);
    CHECK(block.instructions.size() == 2);
    CHECK(block.successors.size() == 2 && block.successors[0] == 0x1008 &&
          block.successors[1] == 0x1004);
}

void test_buildBlock_delayed_conditional_same_target_listed_once() {
    // BT/S with disp=0 targets pc+4, the same as its fall-through.
    DecodedBlock block = blockAt1000({0x8D00, 0xE001});
    CHECK(block.successors.size() == 1 && block.successors[0] == 0x1004);
}

void test_buildBlock_delayed_conditional_missing_delay_slot_keeps_both_edges() {
    DecodedBlock block = blockAt1000({0x8D02});            // BT/S, buffer ends
    CHECK(block.instructions.size() == 1);
    CHECK(block.successors.size() == 2);
}

void test_buildBlock_bsr_records_callee_and_returns_to_pc_plus_4() {
    // BSR @0x1000, disp=+0x10 -> callee 0x1024; delay slot MOV #1,R0
    DecodedBlock block = blockAt1000({0xB010, 0xE001});
    CHECK(block.end == BlockEnd::Call);
    CHECK(block.instructions.size() == 2);
    CHECK(block.callTargets.size() == 1 && block.callTargets[0] == 0x1024);
    CHECK(block.successors.size() == 1 && block.successors[0] == 0x1004); // return address
}

void test_buildBlock_register_calls_return_to_pc_plus_4() {
    const uint16_t calls[] = {0x410B /* JSR @R1 */, 0x0103 /* BSRF R1 */};
    for (uint16_t word : calls) {
        DecodedBlock block = blockAt1000({word, 0xE001});
        CHECK(block.end == BlockEnd::Call);
        CHECK(block.instructions.size() == 2);
        CHECK(block.callTargets.empty());                  // callee only known at run time
        CHECK(block.successors.size() == 1 && block.successors[0] == 0x1004);
    }
}

void test_buildBlock_indirect_jumps_have_no_static_successors() {
    const uint16_t jumps[] = {0x412B /* JMP @R1 */, 0x0123 /* BRAF R1 */};
    for (uint16_t word : jumps) {
        DecodedBlock block = blockAt1000({word, 0xE001});
        CHECK(block.end == BlockEnd::IndirectJump);
        CHECK(block.instructions.size() == 2);
        CHECK(block.successors.empty());
        CHECK(block.callTargets.empty());
    }
}

void test_buildBlock_returns_end_the_block() {
    const uint16_t returns[] = {0x000B /* RTS */, 0x002B /* RTE */};
    for (uint16_t word : returns) {
        DecodedBlock block = blockAt1000({word, 0xE001, 0xE102});
        CHECK(block.end == BlockEnd::Return);
        CHECK(block.instructions.size() == 2);             // RTS + delay slot, not the MOV after
        CHECK(block.successors.empty());
    }
}

void test_buildCFG_follows_return_address_not_callee() {
    // 0x1000 BSR 0x100A        call
    // 0x1002 MOV #1,R0         delay slot
    // 0x1004 MOV #2,R1         after the call returns
    // 0x1006 RTS
    // 0x1008 NOP               delay slot
    // 0x100A MOV #3,R2         the callee - a different function
    // 0x100C RTS
    // 0x100E NOP
    std::vector<uint16_t> code = {0xB003, 0xE001, 0xE102, 0x000B, 0x0009, 0xE203, 0x000B, 0x0009};
    std::vector<DecodedBlock> cfg = buildCFG(code, 0x1000, 0x1000);
    CHECK(cfg.size() == 2);
    bool sawCallee = false;
    const DecodedBlock* after = nullptr;
    for (const auto& b : cfg) {
        if (b.startPc == 0x100A) sawCallee = true;
        if (b.startPc == 0x1004) after = &b;
    }
    CHECK(!sawCallee);
    CHECK(after != nullptr);
    if (after != nullptr) {
        CHECK(after->end == BlockEnd::Return);
        CHECK(after->instructions.size() == 3);            // MOV, RTS, NOP
    }
    CHECK(cfg[0].callTargets.size() == 1 && cfg[0].callTargets[0] == 0x100A);
}

void test_buildCFG_delay_slot_never_starts_a_block() {
    // BT/S @0x1000 -> 0x1008 / 0x1004; delay slot @0x1002 must not be a block.
    std::vector<uint16_t> code = {0x8D02, 0xE001, 0xE102, 0x000B, 0x0009};
    std::vector<DecodedBlock> cfg = buildCFG(code, 0x1000, 0x1000);
    for (const auto& b : cfg) {
        CHECK(b.startPc != 0x1002);
    }
    bool sawFallThrough = false;
    for (const auto& b : cfg) {
        if (b.startPc == 0x1004) sawFallThrough = true;
    }
    CHECK(sawFallThrough);
}

void test_liftBlock_branch_in_bra_delay_slot_stops_instead_of_throwing() {
    std::vector<uint16_t> code = {wordDisp12(0xA000, 0x002), wordDisp12(0xA000, 0x002)}; // BRA; BRA
    bool threw = false;
    BasicBlock merged;
    try {
        merged = liftBlock(buildBlock(code, 0x2000, 0x2000));
    } catch (const std::exception&) {
        threw = true;
    }
    CHECK(!threw);
    std::vector<IROpcode> expected = {IROpcode::Unimplemented};
    CHECK(opSequence(merged) == expected);
    CHECK(!merged.instructions.empty() &&
          merged.instructions[0].text.find("delay slot") != std::string::npos);
}

void test_buildCFG_diamond_reconverges_once() {
    // 0x1000: ADD
    // 0x1002: BT  disp=+1 -> target 0x1002+4+2  = 0x1008     (fallthrough 0x1004)
    // 0x1004: BF  disp=0  -> target 0x1004+4+0  = 0x1008     (fallthrough 0x1006)
    // 0x1006: ADD                                             (then buffer ends -> falls
    //                                                           off the edge at 0x1008)
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {
        wordRnRm(0x300C, 0, 1),   // 0x1000 ADD
        wordDisp8(0x8900, 0x01), // 0x1002 BT disp=+1
        wordDisp8(0x8B00, 0x00), // 0x1004 BF disp=0
        wordRnRm(0x300C, 2, 3),   // 0x1006 ADD
    };

    std::vector<DecodedBlock> blocks = buildCFG(code, base, base);

    // Exactly one block per distinct startPc, even though 0x1008 is a
    // successor of two different blocks.
    CHECK(blocks.size() == 4);

    int seenAt1008 = 0;
    for (const auto& b : blocks) {
        if (b.startPc == 0x1008) {
            ++seenAt1008;
            CHECK(b.instructions.empty()); // out of buffer range
        }
    }
    CHECK_EQ(seenAt1008, 1);

    const DecodedBlock* entry = nullptr;
    for (const auto& b : blocks) {
        if (b.startPc == base) entry = &b;
    }
    CHECK(entry != nullptr);
    if (entry != nullptr) {
        CHECK(entry->instructions.size() == 2); // ADD, BT
        CHECK(entry->successors.size() == 2);
    }
}

// ---------------------------------------------------------------------
// liftBlock() tests
// ---------------------------------------------------------------------

void test_liftBlock_straight_line_matches_per_instruction_lift() {
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {
        wordRnRm(0x300C, 0, 1), // ADD @ 0x1000
        wordRnRm(0x3008, 2, 3), // SUB @ 0x1002
    };
    DecodedBlock decoded = buildBlock(code, base, base);
    CHECK(decoded.instructions.size() == 2);

    BasicBlock merged = liftBlock(decoded);
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::ReadReg, IROpcode::Add32, IROpcode::WriteReg,
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::ReadReg, IROpcode::Sub32, IROpcode::WriteReg,
        IROpcode::ExitUnrecompiled, // the buffer ends here: control leaves the decoded code
    };
    CHECK(opSequence(merged) == expected);
    CHECK_EQ(merged.startPc, base);
}

void test_liftBlock_renumbers_temps_uniquely() {
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {
        wordRnRm(0x300C, 0, 1), // ADD @ 0x1000 -> uses t0, t1 internally
        wordRnRm(0x3008, 2, 3), // SUB @ 0x1002 -> would also start at t0 if not renumbered
    };
    DecodedBlock decoded = buildBlock(code, base, base);
    BasicBlock merged = liftBlock(decoded);

    std::vector<uint32_t> seenIds;
    for (const auto& insn : merged.instructions) {
        if (insn.dst && !insn.dst->isConst) {
            seenIds.push_back(insn.dst->id);
        }
    }
    // Every dst id across the whole merged block must be unique.
    for (size_t i = 0; i < seenIds.size(); ++i) {
        for (size_t j = i + 1; j < seenIds.size(); ++j) {
            CHECK(seenIds[i] != seenIds[j]);
        }
    }
}

void test_liftBlock_fuses_bra_with_delay_slot() {
    uint32_t base = 0x2000;
    std::vector<uint16_t> code = {
        wordDisp12(0xA000, 0x002), // BRA @ 0x2000, target 0x2008
        wordRnRm(0x300C, 6, 7),    // delay slot: ADD @ 0x2002
    };
    DecodedBlock decoded = buildBlock(code, base, base);
    CHECK(decoded.instructions.size() == 2);

    // liftInstruction() alone still refuses a bare BRA...
    bool threw = false;
    try {
        liftInstruction(decoded.instructions[0]);
    } catch (const std::runtime_error&) {
        threw = true;
    }
    CHECK(threw);

    // ...but liftBlock() lifts the delay slot's ADD first, then emits
    // the Jump - no throw, and the ADD's effect is fully present.
    BasicBlock merged = liftBlock(decoded);
    std::vector<IROpcode> expected = {
        IROpcode::Comment,                                                  // Lifted BRA
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::ReadReg, IROpcode::Add32, IROpcode::WriteReg,
        IROpcode::Jump,
    };
    CHECK(opSequence(merged) == expected);
    CHECK(merged.instructions.back().target.has_value() && *merged.instructions.back().target == 0x2008);
}

void test_liftBlock_renumbers_store_operands() {
    // Two pushes in a row: each Store32's operands must point at temps
    // from its own instruction after renumbering.
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {0x2F86, 0x2F96}; // MOV.L R8,@-R15; MOV.L R9,@-R15
    BasicBlock merged = liftBlock(buildBlock(code, base, base));
    std::vector<const IRInstruction*> stores;
    std::vector<const IRInstruction*> valueReads;
    for (const auto& insn : merged.instructions) {
        if (insn.op == IROpcode::Store32) stores.push_back(&insn);
        if (insn.op == IROpcode::ReadReg && (*insn.reg == Reg::R8 || *insn.reg == Reg::R9)) {
            valueReads.push_back(&insn);
        }
    }
    CHECK(stores.size() == 2 && valueReads.size() == 2);
    if (stores.size() == 2 && valueReads.size() == 2) {
        CHECK(sameTemp(stores[0]->b, valueReads[0]->dst));
        CHECK(sameTemp(stores[1]->b, valueReads[1]->dst));
        CHECK(!sameTemp(stores[0]->a, stores[1]->a));
    }
}

// ---------------------------------------------------------------------
// loader tests
// ---------------------------------------------------------------------

void test_packWords_little_endian() {
    std::vector<uint8_t> bytes = {0x0C, 0x33, 0x08, 0x30}; // -> 0x330C, 0x3008
    std::vector<uint16_t> words = packWords(bytes, Endianness::Little);
    CHECK(words.size() == 2);
    CHECK(words[0] == 0x330C);
    CHECK(words[1] == 0x3008);
}

void test_packWords_big_endian() {
    std::vector<uint8_t> bytes = {0x33, 0x0C, 0x30, 0x08};
    std::vector<uint16_t> words = packWords(bytes, Endianness::Big);
    CHECK(words.size() == 2);
    CHECK(words[0] == 0x330C);
    CHECK(words[1] == 0x3008);
}

void test_packWords_rejects_odd_length() {
    std::vector<uint8_t> bytes = {0x01, 0x02, 0x03};
    bool threw = false;
    try {
        packWords(bytes, Endianness::Little);
    } catch (const std::runtime_error&) {
        threw = true;
    }
    CHECK(threw);
}

void test_loadBinaryFile_roundtrip() {
    const std::string path = tempPath("decompiler_test_binary.bin");
    {
        std::ofstream f(path, std::ios::binary);
        uint8_t bytes[] = {0x0C, 0x33, 0x08, 0x30}; // little-endian 0x330C, 0x3008
        f.write(reinterpret_cast<const char*>(bytes), sizeof(bytes));
    }

    BinaryImage image = loadBinaryFile(path, 0x8000, Endianness::Little);
    CHECK_EQ(image.baseAddress, static_cast<uint32_t>(0x8000));
    CHECK(image.words.size() == 2);
    CHECK(image.words[0] == 0x330C);
    CHECK(image.words[1] == 0x3008);

    std::remove(path.c_str());
}

void test_loadBinaryFile_missing_file_throws() {
    bool threw = false;
    try {
        loadBinaryFile(tempPath("decompiler_test_binary_does_not_exist.bin"), 0);
    } catch (const std::runtime_error&) {
        threw = true;
    }
    CHECK(threw);
}

void test_loadBinarySlice_reads_subset() {
    const std::string path = tempPath("decompiler_test_slice.bin");
    {
        std::ofstream f(path, std::ios::binary);
        uint8_t bytes[] = {0xAA, 0xAA, 0x0C, 0x33, 0xBB, 0xBB}; // middle 2 bytes are the word we want
        f.write(reinterpret_cast<const char*>(bytes), sizeof(bytes));
    }

    BinaryImage image = loadBinarySlice(path, 0x9000, /*fileOffset=*/2, /*length=*/2, Endianness::Little);
    CHECK(image.words.size() == 1);
    CHECK(image.words[0] == 0x330C);

    std::remove(path.c_str());
}

// ---------------------------------------------------------------------
// emitter tests
// ---------------------------------------------------------------------

bool contains(const std::string& haystack, const std::string& needle) {
    return haystack.find(needle) != std::string::npos;
}

void test_emitFunctionC_add_block_shape() {
    DecodedInstruction insn = decode(wordRnRm(0x300C, 0, 1), 0x1000);
    BasicBlock block = liftInstruction(insn);
    block.startPc = 0x1000;

    std::string c = emitFunctionC({block}, "func_1000");
    CHECK(contains(c, "void func_1000(CPUState* cpu)"));
    // Entry block's own label is never a goto target (nothing jumps
    // back to a function's start), so it's correctly omitted.
    CHECK(!contains(c, "L_00001000:"));
    CHECK(contains(c, "cpu->r[0]"));
    CHECK(contains(c, "cpu->r[1]"));
    CHECK(contains(c, "#include \"runtime.h\""));
}

void test_emitFunctionC_branch_uses_goto() {
    uint32_t pc = 0x1000;
    DecodedInstruction insn = decode(wordDisp8(0x8900, 0x05), pc); // BT
    BasicBlock block = liftInstruction(insn);
    block.startPc = pc;

    std::string c = emitFunctionC({block}, "func_bt");
    CHECK(contains(c, "if ("));
    CHECK(contains(c, "goto L_"));
}

void test_emitFunctionC_two_blocks_have_disjoint_temp_names() {
    DecodedInstruction a = decode(wordRnRm(0x300C, 0, 1), 0x1000);
    DecodedInstruction b = decode(wordRnRm(0x3008, 2, 3), 0x1002);
    BasicBlock blockA = liftInstruction(a);
    blockA.startPc = 0x1000;
    BasicBlock blockB = liftInstruction(b);
    blockB.startPc = 0x1002;

    std::string c = emitFunctionC({blockA, blockB}, "func_two");
    // block 0's temps are prefixed b0_, block 1's are prefixed b1_ -
    // even though both blocks independently number their own temps
    // starting at t0.
    CHECK(contains(c, "b0_t0"));
    CHECK(contains(c, "b1_t0"));
}

void test_emitCfgAsFunctionC_end_to_end_compiles_diamond() {
    // Same diamond-shaped program as the buildCFG test, but this time
    // pushed all the way through lift + emit, and the emitted C is fed
    // to an actual C compiler at the end of this file's test run.
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {
        wordRnRm(0x300C, 0, 1),   // 0x1000 ADD
        wordDisp8(0x8900, 0x01), // 0x1002 BT disp=+1 -> 0x1008
        wordDisp8(0x8B00, 0x00), // 0x1004 BF disp=0  -> 0x1008
        wordRnRm(0x300C, 2, 3),   // 0x1006 ADD
    };
    std::vector<DecodedBlock> cfg = buildCFG(code, base, base);
    std::string c = emitCfgAsFunctionC(cfg, "func_diamond");

    CHECK(contains(c, "void func_diamond(CPUState* cpu)"));
    // The entry block (0x1000) is never itself a goto target, so its
    // label is correctly omitted; every block that IS a branch target,
    // including the empty dead-end at 0x1008, must get one so every
    // goto/BranchIf resolves.
    CHECK(!contains(c, "L_00001000:"));
    CHECK(contains(c, "L_00001004:"));
    CHECK(contains(c, "L_00001006:"));
    CHECK(contains(c, "L_00001008:"));

    std::string path = writeCFunctionFile(tempPath("decompiler_test_output"), "func_diamond", c);
    CHECK(contains(path, "func_diamond.c"));
    std::ifstream check(path);
    CHECK(check.good());
}

void test_emitFunctionC_dead_end_block_always_gets_explicit_terminator() {
    // A straight-line block that ran off the end of the decode buffer
    // (no branch at all) has no Jump/Fallthrough at the end of its IR.
    // Put it FIRST, followed by an unrelated block, so a missing
    // terminator would show up as a silent fall-through into the
    // second block's code rather than accidentally compiling fine
    // because it happened to be last in the file.
    uint32_t base = 0x1000;
    std::vector<uint16_t> deadEndCode = {wordRnRm(0x300C, 0, 1)}; // ADD, then buffer ends
    DecodedBlock deadEnd = buildBlock(deadEndCode, base, base);
    CHECK(deadEnd.successors.empty());
    BasicBlock deadEndLifted = liftBlock(deadEnd);

    DecodedInstruction unrelated = decode(wordRnRm(0x3008, 4, 5), 0x9000); // SUB, far away
    BasicBlock unrelatedLifted = liftInstruction(unrelated);
    unrelatedLifted.startPc = 0x9000;

    std::string c = emitFunctionC({deadEndLifted, unrelatedLifted}, "func_deadend_first");
    // The dead-end block's own statements must be followed by an
    // explicit return before the next block's code begins - not just
    // "happens to be the last thing in the function".
    size_t deadEndPos = c.find("cpu->r[0] = ");
    size_t returnPos = c.find("return;", deadEndPos);
    size_t nextBlockPos = c.find("cpu->r[4]");
    CHECK(deadEndPos != std::string::npos);
    CHECK(returnPos != std::string::npos);
    CHECK(nextBlockPos != std::string::npos);
    CHECK(returnPos < nextBlockPos);
}

void test_emitFunctionC_entry_label_omitted_when_unreferenced() {
    // Nothing ever jumps back to a function's own entry point, so
    // labeling it would be a label with no goto to it - which trips
    // -Werror=unused-label. The label should simply not be emitted.
    DecodedInstruction insn = decode(wordRnRm(0x300C, 0, 1), 0x1000);
    BasicBlock block = liftInstruction(insn);
    block.startPc = 0x1000;

    std::string c = emitFunctionC({block}, "func_entry_only");
    CHECK(!contains(c, "L_00001000:"));
}

void test_emitCfgAsFunctionC_bra_block_compiles() {
    uint32_t base = 0x2000;
    std::vector<uint16_t> code = {
        wordDisp12(0xA000, 0x002), // BRA @ 0x2000 -> target 0x2008
        wordRnRm(0x300C, 6, 7),    // delay slot ADD @ 0x2002
    };
    std::vector<DecodedBlock> cfg = buildCFG(code, base, base);
    std::string c = emitCfgAsFunctionC(cfg, "func_bra");
    CHECK(contains(c, "goto L_00002008;"));
    writeCFunctionFile(tempPath("decompiler_test_output"), "func_bra", c);
}

void test_emitFunctionC_memory_ops_use_runtime_helpers() {
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {
        0x2F86, // MOV.L R8,@-R15
        0x6270, // MOV.B @R7,R2
        0xC102, // MOV.W R0,@(4,GBR)
        0x9001, // MOV.W @(2,PC),R0 at 0x1006 -> EA 0x100C
    };
    std::string c = emitCfgAsFunctionC(buildCFG(code, base, base), "func_mem");
    CHECK(contains(c, "sh4_write32(cpu, "));
    CHECK(contains(c, "sh4_read8(cpu, "));
    CHECK(contains(c, "sh4_write16(cpu, "));
    CHECK(contains(c, "sh4_read16(cpu, 0x0000100Cu)"));
    CHECK(contains(c, "^ 0x80u) - 0x80u"));      // SExt8
    CHECK(contains(c, "^ 0x8000u) - 0x8000u"));  // SExt16
    CHECK(contains(c, "cpu->gbr"));
    CHECK(contains(c, "/* Lifted MOV.L R8,@-R15 */"));
}

void test_emitFunctionC_stops_are_runtime_calls() {
    uint32_t base = 0x8C010000;
    std::vector<uint16_t> code = {0xE001, 0x0038, 0xE202}; // MOV #1,R0; LDTLB; MOV #2,R2; runs off the end
    std::string c = emitCfgAsFunctionC(buildCFG(code, base, base), "func_stop");
    CHECK(contains(c, "sh4_unimplemented(cpu, 0x8C010002u, 0x00000038u, \"LDTLB is not supported: the runtime "
                      "assumes the MMU is off (no address translation)\");"));
    CHECK(contains(c, "sh4_unrecompiled(cpu, 0x8C010006u);"));
    CHECK(!contains(c, "Unsupported"));
}

void test_emitFunctionC_branch_out_of_code_exits_through_runtime() {
    // BT to an address outside the buffer: the empty target block must hand
    // off to the runtime, not quietly return.
    uint32_t base = 0x1000;
    std::vector<uint16_t> code = {wordDisp8(0x8900, 0x10), 0xE001};
    std::string c = emitCfgAsFunctionC(buildCFG(code, base, base), "func_out");
    CHECK(contains(c, "sh4_unrecompiled(cpu, 0x00001024u);")); // BT target
    CHECK(contains(c, "sh4_unrecompiled(cpu, 0x00001004u);")); // fall-through runs off the end
}

void test_emitFunctionC_block_without_successor_stops() {
    // Hand-built IR with no terminator (liftBlock never produces this).
    BasicBlock block = liftInstruction(decode(0xE001, 0x1000));
    block.startPc = 0x1000;
    std::string c = emitFunctionC({block}, "func_nosucc");
    CHECK(contains(c, "sh4_no_successor(0x00001000u);"));
}

void test_emitFunctionC_escapes_text() {
    IRInstruction stop{};
    stop.op = IROpcode::Unimplemented;
    stop.a = IRValue::constantU32(0x1000);
    stop.b = IRValue::constantU32(0);
    stop.text = "quote \" backslash \\ end */ here";
    IRInstruction comment{};
    comment.op = IROpcode::Comment;
    comment.text = "evil */ comment";
    BasicBlock block;
    block.startPc = 0x1000;
    block.instructions = {comment, stop};
    std::string c = emitFunctionC({block}, "func_escape");
    CHECK(contains(c, "\"quote \\\" backslash \\\\ end */ here\""));
    CHECK(contains(c, "/* evil * / comment */"));
}

// ---------------------------------------------------------------------
// Stage 0 IR additions: Or32, shifts, ZExt1/Trunc1, U1 logic, CallHelper.
// (What the emitted C actually computes is checked by semtest's IR-op
// self-test, which compiles and runs it.)
// ---------------------------------------------------------------------

IRInstruction irRead(Reg reg, uint32_t id) {
    IRInstruction insn{};
    insn.op = IROpcode::ReadReg;
    insn.reg = reg;
    insn.dst = IRValue::temp(reg == Reg::SR_T ? IRType::U1 : IRType::U32, id);
    return insn;
}

IRInstruction irOp(IROpcode op, IRType type, uint32_t dstId, std::optional<IRValue> a,
                   std::optional<IRValue> b = std::nullopt) {
    IRInstruction insn{};
    insn.op = op;
    insn.dst = IRValue::temp(type, dstId);
    insn.a = a;
    insn.b = b;
    return insn;
}

IRValue u32(uint32_t id) { return IRValue::temp(IRType::U32, id); }
IRValue u1(uint32_t id) { return IRValue::temp(IRType::U1, id); }

// Emits one block holding `body` (after reads of R1 -> t0 and T -> t1).
std::string emitStage1Block(std::vector<IRInstruction> body) {
    BasicBlock block;
    block.startPc = 0x1000;
    block.instructions = {irRead(Reg::R1, 0), irRead(Reg::SR_T, 1)};
    block.instructions.insert(block.instructions.end(), body.begin(), body.end());
    return emitFunctionC({block}, "func_stage1");
}

bool emitThrows(std::vector<IRInstruction> body) {
    try {
        emitStage1Block(std::move(body));
    } catch (const std::runtime_error&) {
        return true;
    }
    return false;
}

void test_ir_stage1_opcode_names() {
    const IROpcode ops[] = {
        IROpcode::Or32, IROpcode::Shl32, IROpcode::Shr32, IROpcode::Sar32, IROpcode::ZExt1,
        IROpcode::Trunc1, IROpcode::And1, IROpcode::Or1, IROpcode::Xor1, IROpcode::CallHelper,
        IROpcode::Mul32, IROpcode::MulHiU32, IROpcode::MulHiS32,
    };
    for (IROpcode op : ops) {
        CHECK(irOpcodeToString(op) != "UnknownOpcode");
    }
    CHECK(irOpcodeToString(IROpcode::Sar32) == "Sar32");
    CHECK(irOpcodeToString(IROpcode::CallHelper) == "CallHelper");
}

void test_emit_stage1_ops() {
    IRInstruction helperWithResult{};
    helperWithResult.op = IROpcode::CallHelper;
    helperWithResult.text = "sh4_example";
    helperWithResult.dst = u32(12);
    helperWithResult.a = u32(0);
    helperWithResult.b = IRValue::constantU32(3);
    IRInstruction helperForEffect{};
    helperForEffect.op = IROpcode::CallHelper;
    helperForEffect.text = "sh4_effect";

    std::string c = emitStage1Block({
        irOp(IROpcode::Or32, IRType::U32, 2, u32(0), IRValue::constantU32(0xF0)),
        irOp(IROpcode::Shl32, IRType::U32, 3, u32(0), IRValue::constantU32(8)),
        irOp(IROpcode::Shr32, IRType::U32, 4, u32(0), IRValue::constantU32(31)),
        irOp(IROpcode::Sar32, IRType::U32, 5, u32(0), IRValue::constantU32(1)),
        irOp(IROpcode::Sar32, IRType::U32, 6, u32(0), IRValue::constantU32(0)),
        irOp(IROpcode::ZExt1, IRType::U32, 7, u1(1)),
        irOp(IROpcode::Trunc1, IRType::U1, 8, u32(0)),
        irOp(IROpcode::And1, IRType::U1, 9, u1(1), u1(8)),
        irOp(IROpcode::Or1, IRType::U1, 10, u1(1), u1(8)),
        irOp(IROpcode::Xor1, IRType::U1, 11, u1(1), u1(8)),
        helperWithResult,
        helperForEffect,
    });
    CHECK(contains(c, "b0_t2 = b0_t0 | 0x000000F0u;"));
    CHECK(contains(c, "b0_t3 = (uint32_t)(b0_t0 << 8u);"));
    CHECK(contains(c, "b0_t4 = b0_t0 >> 31u;"));
    CHECK(contains(c, "b0_t5 = (b0_t0 >> 1u) | (uint32_t)((0u - (b0_t0 >> 31)) << 31u);"));
    CHECK(contains(c, "b0_t6 = b0_t0;"));                      // Sar by 0 is a copy
    CHECK(contains(c, "b0_t7 = (uint32_t)(b0_t1 & 1u);"));
    CHECK(contains(c, "b0_t8 = (uint8_t)(b0_t0 & 1u);"));
    CHECK(contains(c, "b0_t9 = (uint8_t)(b0_t1 & b0_t8);"));
    CHECK(contains(c, "b0_t10 = (uint8_t)(b0_t1 | b0_t8);"));
    CHECK(contains(c, "b0_t11 = (uint8_t)(b0_t1 ^ b0_t8);"));
    CHECK(contains(c, "b0_t12 = sh4_example(cpu, b0_t0, 0x00000003u);"));
    CHECK(contains(c, "    sh4_effect(cpu);"));
    CHECK(contains(c, "uint8_t b0_t8;"));                      // U1 temps are declared uint8_t
    CHECK(contains(c, "uint32_t b0_t7;"));
}

void test_emit_rejects_malformed_stage1_ir() {
    // Shift counts must be constants 0-31.
    CHECK(emitThrows({irOp(IROpcode::Shl32, IRType::U32, 2, u32(0), u32(0))}));
    CHECK(emitThrows({irOp(IROpcode::Shr32, IRType::U32, 2, u32(0), IRValue::constantU32(32))}));
    CHECK(emitThrows({irOp(IROpcode::Sar32, IRType::U32, 2, u32(0))}));
    CHECK(!emitThrows({irOp(IROpcode::Shl32, IRType::U32, 2, u32(0), IRValue::constantU32(31))}));
    // Result types are checked.
    CHECK(emitThrows({irOp(IROpcode::Trunc1, IRType::U32, 2, u32(0))}));
    CHECK(emitThrows({irOp(IROpcode::ZExt1, IRType::U1, 2, u1(1))}));
    CHECK(emitThrows({irOp(IROpcode::Or1, IRType::U32, 2, u1(1), u1(1))}));
    CHECK(emitThrows({irOp(IROpcode::Shl32, IRType::U1, 2, u32(0), IRValue::constantU32(1))}));
    // Helper names must be sh4_ identifiers; arguments fill a before b.
    auto helper = [](const std::string& name) {
        IRInstruction insn{};
        insn.op = IROpcode::CallHelper;
        insn.text = name;
        return insn;
    };
    CHECK(emitThrows({helper("printf")}));
    CHECK(emitThrows({helper("sh4_")}));
    CHECK(emitThrows({helper("sh4_x(); system")}));
    IRInstruction onlyB = helper("sh4_ok");
    onlyB.b = u32(0);
    CHECK(emitThrows({onlyB}));
    CHECK(!emitThrows({helper("sh4_ok")}));
}

// ---------------------------------------------------------------------
// Stage 1: integer ALU. (What the lifted code computes is checked by
// semtest against the reference model; these pin down IR shape and the
// orderings that matter when one register plays two roles.)
// ---------------------------------------------------------------------

// Index of the first WriteReg to `reg`, or size().
size_t indexOfWrite(const BasicBlock& block, Reg reg) {
    for (size_t i = 0; i < block.instructions.size(); ++i) {
        const auto& insn = block.instructions[i];
        if (insn.op == IROpcode::WriteReg && insn.reg && *insn.reg == reg) return i;
    }
    return block.instructions.size();
}

// Every Stage 1 opcode lifts - with a "Lifted ..." comment and no stop - for
// a spread of operand values, including n == m.
void test_lift_stage1_all_forms() {
    const Opcode ops[] = {
        Opcode::ADD_IMM, Opcode::NEG, Opcode::NOT, Opcode::OR, Opcode::OR_IMM, Opcode::XOR,
        Opcode::XOR_IMM, Opcode::AND_IMM, Opcode::TST, Opcode::TST_IMM, Opcode::EXTS_B,
        Opcode::EXTS_W, Opcode::EXTU_B, Opcode::EXTU_W, Opcode::MOVT, Opcode::SWAP_B,
        Opcode::SWAP_W, Opcode::XTRCT, Opcode::DT, Opcode::SETT, Opcode::SHLL, Opcode::SHLR,
        Opcode::SHAL, Opcode::SHAR, Opcode::SHLL2, Opcode::SHLR2, Opcode::SHLL8, Opcode::SHLR8,
        Opcode::SHLL16, Opcode::SHLR16, Opcode::ROTL, Opcode::ROTR, Opcode::ROTCL, Opcode::ROTCR,
        Opcode::SHAD, Opcode::SHLD,
    };
    CHECK(sizeof(ops) / sizeof(ops[0]) == 36);
    for (Opcode op : ops) {
        bool found = false;
        for (const auto& row : instructionTable()) {
            if (row.op != op) continue;
            found = true;
            for (uint16_t fill : {0x0000, 0x0FFF, 0x0550, 0x0123, 0x0AF0}) {
                uint16_t word = static_cast<uint16_t>(row.pattern | (fill & ~row.mask));
                BasicBlock block = liftInstruction(decode(word, 0x8C010000));
                CHECK(block.instructions.size() >= 2);
                CHECK(block.instructions[0].op == IROpcode::Comment &&
                      block.instructions[0].text.rfind("Lifted ", 0) == 0);
                for (const auto& insn : block.instructions) CHECK(insn.op != IROpcode::Unimplemented);
            }
        }
        CHECK(found);
    }
}

void test_lift_shll_takes_t_from_bit31() {
    BasicBlock block = liftInstruction(decode(0x4300, 0x1000)); // SHLL R3
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::Shr32, IROpcode::Trunc1,
        IROpcode::Shl32, IROpcode::WriteReg, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
    if (opSequence(block) == expected) {
        const auto& read = block.instructions[1];
        CHECK(*read.reg == Reg::R3);
        CHECK(sameTemp(block.instructions[2].a, read.dst) && isConst(block.instructions[2].b, 31));
        CHECK(sameTemp(block.instructions[4].a, read.dst) && isConst(block.instructions[4].b, 1));
        CHECK(*block.instructions[5].reg == Reg::R3 && sameTemp(block.instructions[5].a, block.instructions[4].dst));
        CHECK(*block.instructions[6].reg == Reg::SR_T && sameTemp(block.instructions[6].a, block.instructions[3].dst));
    }
}

void test_lift_fixed_shifts_leave_t_alone() {
    const uint16_t words[] = {0x4308, 0x4318, 0x4328, 0x4309, 0x4319, 0x4329}; // SHLL2/8/16, SHLR2/8/16 R3
    for (uint16_t w : words) {
        BasicBlock block = liftInstruction(decode(w, 0x1000));
        CHECK(indexOfWrite(block, Reg::SR_T) == block.instructions.size());
    }
}

void test_lift_rotcl_reads_old_t_before_writing_new() {
    BasicBlock block = liftInstruction(decode(0x4324, 0x1000)); // ROTCL R3
    size_t readT = block.instructions.size();
    for (size_t i = 0; i < block.instructions.size(); ++i) {
        const auto& insn = block.instructions[i];
        if (insn.op == IROpcode::ReadReg && *insn.reg == Reg::SR_T) readT = i;
    }
    size_t writeT = indexOfWrite(block, Reg::SR_T);
    CHECK(readT < writeT && writeT < block.instructions.size());
    // The bit shifted in is the T that was read, not the new one.
    const IRInstruction* zext = findOnly(block, IROpcode::ZExt1);
    CHECK(zext != nullptr && readT < block.instructions.size() &&
          sameTemp(zext->a, block.instructions[readT].dst));
}

void test_lift_xtrct_reads_both_before_writing() {
    BasicBlock block = liftInstruction(decode(0x211D, 0x1000)); // XTRCT R1,R1 (n == m)
    CHECK(block.instructions[0].text == "Lifted XTRCT R1,R1");
    size_t write = indexOfWrite(block, Reg::R1);
    int reads = 0;
    for (size_t i = 0; i < write && i < block.instructions.size(); ++i) {
        if (block.instructions[i].op == IROpcode::ReadReg) ++reads;
    }
    CHECK(reads == 2);
    CHECK(write == block.instructions.size() - 1);
}

void test_lift_dt_writes_rn_then_t_from_new_value() {
    BasicBlock block = liftInstruction(decode(0x4510, 0x1000)); // DT R5
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::Sub32, IROpcode::WriteReg,
        IROpcode::CmpEq32, IROpcode::WriteReg,
    };
    CHECK(opSequence(block) == expected);
    if (opSequence(block) == expected) {
        CHECK(isConst(block.instructions[2].b, 1));
        CHECK(*block.instructions[3].reg == Reg::R5);
        CHECK(sameTemp(block.instructions[4].a, block.instructions[2].dst) && isConst(block.instructions[4].b, 0));
        CHECK(*block.instructions[5].reg == Reg::SR_T);
    }
}

void test_lift_immediates_extend_correctly() {
    // ADD #-1,R3: sign-extended.
    const IRInstruction* add = findOnly(liftInstruction(decode(0x73FF, 0x1000)), IROpcode::Add32);
    CHECK(add != nullptr && isConst(add->b, 0xFFFFFFFFu));
    // AND/OR/XOR/TST #0xFF,R0: zero-extended, always on R0.
    const std::pair<uint16_t, IROpcode> zeroExtended[] = {
        {0xC9FF, IROpcode::And32}, {0xCBFF, IROpcode::Or32}, {0xCAFF, IROpcode::Xor32}, {0xC8FF, IROpcode::And32},
    };
    for (const auto& [word, op] : zeroExtended) {
        BasicBlock block = liftInstruction(decode(word, 0x1000));
        const IRInstruction* insn = findOnly(block, op);
        CHECK(insn != nullptr && isConst(insn->b, 0xFFu));
        CHECK(*block.instructions[1].reg == Reg::R0);
    }
}

void test_lift_shad_shld_use_helpers() {
    const std::pair<uint16_t, const char*> rows[] = {{0x437C, "sh4_shad"}, {0x437D, "sh4_shld"}}; // R7,R3
    for (const auto& [word, helper] : rows) {
        BasicBlock block = liftInstruction(decode(word, 0x1000));
        const IRInstruction* call = findOnly(block, IROpcode::CallHelper);
        CHECK(call != nullptr && call->text == helper);
        if (call == nullptr) continue;
        CHECK(call->dst && call->dst->type == IRType::U32);
        // a = the value (R3), b = the count (R7).
        const IRInstruction* valueRead = nullptr;
        const IRInstruction* countRead = nullptr;
        for (const auto& insn : block.instructions) {
            if (insn.op == IROpcode::ReadReg && *insn.reg == Reg::R3) valueRead = &insn;
            if (insn.op == IROpcode::ReadReg && *insn.reg == Reg::R7) countRead = &insn;
        }
        CHECK(valueRead && countRead && sameTemp(call->a, valueRead->dst) && sameTemp(call->b, countRead->dst));
        CHECK(*block.instructions.back().reg == Reg::R3 && sameTemp(block.instructions.back().a, call->dst));
    }
    std::string c = emitCfgAsFunctionC(buildCFG({0x437C}, 0x1000, 0x1000), "func_shad");
    CHECK(contains(c, "= sh4_shad(cpu, "));
}

void test_lift_movt_and_sett() {
    BasicBlock movt = liftInstruction(decode(0x0429, 0x1000)); // MOVT R4
    std::vector<IROpcode> expected = {IROpcode::Comment, IROpcode::ReadReg, IROpcode::ZExt1, IROpcode::WriteReg};
    CHECK(opSequence(movt) == expected);
    CHECK(*movt.instructions.back().reg == Reg::R4);
    BasicBlock sett = liftInstruction(decode(0x0018, 0x1000));
    CHECK(sett.instructions.size() == 2 && *sett.instructions[1].reg == Reg::SR_T &&
          isConst(sett.instructions[1].a, 1));
}

// ---------------------------------------------------------------------
// Stage 2: carry and overflow arithmetic
// ---------------------------------------------------------------------

// Index of the first ReadReg of `reg`, or size().
size_t indexOfRead(const BasicBlock& block, Reg reg) {
    for (size_t i = 0; i < block.instructions.size(); ++i) {
        const auto& insn = block.instructions[i];
        if (insn.op == IROpcode::ReadReg && insn.reg && *insn.reg == reg) return i;
    }
    return block.instructions.size();
}

void test_lift_stage2_all_forms() {
    const Opcode ops[] = {Opcode::ADDC, Opcode::SUBC, Opcode::NEGC, Opcode::ADDV, Opcode::SUBV};
    for (Opcode op : ops) {
        bool found = false;
        for (const auto& row : instructionTable()) {
            if (row.op != op) continue;
            found = true;
            for (uint16_t fill : {0x0000, 0x0FF0, 0x0550, 0x0120, 0x0F00}) {
                uint16_t word = static_cast<uint16_t>(row.pattern | (fill & ~row.mask));
                BasicBlock block = liftInstruction(decode(word, 0x8C010000));
                CHECK(block.instructions[0].text.rfind("Lifted ", 0) == 0);
                for (const auto& insn : block.instructions) CHECK(insn.op != IROpcode::Unimplemented);
                // Every one sets T, and only once, at the very end.
                CHECK(indexOfWrite(block, Reg::SR_T) == block.instructions.size() - 1);
            }
        }
        CHECK(found);
    }
}

// ADDC/SUBC/NEGC read T (the carry in) before writing anything, and set T
// from the OR of the two steps' carries.
void test_lift_carry_ops_read_t_first_and_or_both_carries() {
    const uint16_t words[] = {0x312E /* ADDC R2,R1 */, 0x312A /* SUBC R2,R1 */, 0x612A /* NEGC R2,R1 */,
                              0x311E /* ADDC R1,R1 */};
    for (uint16_t w : words) {
        BasicBlock block = liftInstruction(decode(w, 0x1000));
        size_t readT = indexOfRead(block, Reg::SR_T);
        size_t writeR1 = indexOfWrite(block, Reg::R1);
        CHECK(readT < writeR1 && writeR1 < block.instructions.size());
        const IRInstruction* zext = findOnly(block, IROpcode::ZExt1);
        CHECK(zext != nullptr && readT < block.instructions.size() &&
              sameTemp(zext->a, block.instructions[readT].dst));
        const IRInstruction* either = findOnly(block, IROpcode::Or1);
        CHECK(either != nullptr && sameTemp(block.instructions.back().a, either->dst));
    }
}

void test_lift_overflow_ops_take_t_from_sign_bit() {
    const uint16_t words[] = {0x312F /* ADDV R2,R1 */, 0x312B /* SUBV R2,R1 */};
    for (uint16_t w : words) {
        BasicBlock block = liftInstruction(decode(w, 0x1000));
        CHECK(indexOfRead(block, Reg::SR_T) == block.instructions.size()); // T is not an input
        const IRInstruction* shift = findOnly(block, IROpcode::Shr32);
        CHECK(shift != nullptr && isConst(shift->b, 31));
        const IRInstruction* trunc = findOnly(block, IROpcode::Trunc1);
        CHECK(trunc != nullptr && shift && sameTemp(trunc->a, shift->dst));
        CHECK(*block.instructions.back().reg == Reg::SR_T && trunc && sameTemp(block.instructions.back().a, trunc->dst));
    }
}

// ---------------------------------------------------------------------
// Stage 3: multiply, multiply-accumulate, division
// ---------------------------------------------------------------------

void test_lift_stage3_all_forms() {
    const Opcode ops[] = {
        Opcode::MUL_L, Opcode::MULS_W, Opcode::MULU_W, Opcode::DMULS_L, Opcode::DMULU_L, Opcode::CLRMAC,
        Opcode::LDS_MACH, Opcode::LDS_MACL, Opcode::LDSL_MACH, Opcode::LDSL_MACL, Opcode::STS_MACH,
        Opcode::STS_MACL, Opcode::STSL_MACH, Opcode::STSL_MACL, Opcode::MAC_W, Opcode::MAC_L,
        Opcode::DIV0S, Opcode::DIV0U, Opcode::DIV1, Opcode::SETS, Opcode::CLRS,
    };
    CHECK(sizeof(ops) / sizeof(ops[0]) == 21);
    for (Opcode op : ops) {
        bool found = false;
        for (const auto& row : instructionTable()) {
            if (row.op != op) continue;
            found = true;
            for (uint16_t fill : {0x0000, 0x0FF0, 0x0550, 0x0120, 0x0F00}) {
                uint16_t word = static_cast<uint16_t>(row.pattern | (fill & ~row.mask));
                BasicBlock block = liftInstruction(decode(word, 0x8C010000));
                CHECK(block.instructions[0].text.rfind("Lifted ", 0) == 0);
                for (const auto& insn : block.instructions) CHECK(insn.op != IROpcode::Unimplemented);
            }
        }
        CHECK(found);
    }
}

void test_new_registers_have_names_types_and_c() {
    const std::pair<Reg, const char*> regs[] = {
        {Reg::MACH, "cpu->mach"}, {Reg::MACL, "cpu->macl"}, {Reg::SR_S, "cpu->sr_s"},
        {Reg::SR_Q, "cpu->sr_q"}, {Reg::SR_M, "cpu->sr_m"},
    };
    for (const auto& [reg, expr] : regs) {
        CHECK(regToString(reg) != "UnknownReg");
        BasicBlock block;
        block.startPc = 0x1000;
        block.instructions = {irRead(reg, 0)};
        CHECK(contains(emitFunctionC({block}, "func_reg"), std::string("b0_t0 = ") + expr + ";"));
    }
    CHECK(isFlagReg(Reg::SR_S) && isFlagReg(Reg::SR_Q) && isFlagReg(Reg::SR_M) && isFlagReg(Reg::SR_T));
    CHECK(!isFlagReg(Reg::MACH) && !isFlagReg(Reg::MACL));
    // The lifter types flag reads as U1: SETS writes a U1 constant, DIV0S reads none.
    BasicBlock sts = liftInstruction(decode(0x001A, 0x1000)); // STS MACL,R0
    CHECK(sts.instructions[1].dst && sts.instructions[1].dst->type == IRType::U32);
}

void test_lift_multiplies_write_mac() {
    BasicBlock mull = liftInstruction(decode(0x0457, 0x1000)); // MUL.L R5,R4
    const IRInstruction* mul = findOnly(mull, IROpcode::Mul32);
    CHECK(mul != nullptr && *mull.instructions.back().reg == Reg::MACL &&
          sameTemp(mull.instructions.back().a, mul->dst));
    CHECK(indexOfWrite(mull, Reg::MACH) == mull.instructions.size()); // MACH untouched

    BasicBlock muls = liftInstruction(decode(0x245F, 0x1000)); // MULS.W R5,R4
    int sext = 0;
    for (const auto& insn : muls.instructions) sext += insn.op == IROpcode::SExt16;
    CHECK(sext == 2);
    BasicBlock mulu = liftInstruction(decode(0x245E, 0x1000)); // MULU.W R5,R4
    int masks = 0;
    for (const auto& insn : mulu.instructions) masks += insn.op == IROpcode::And32 && isConst(insn.b, 0xFFFF);
    CHECK(masks == 2);

    const std::pair<uint16_t, IROpcode> dmul[] = {{0x345D, IROpcode::MulHiS32}, {0x3455, IROpcode::MulHiU32}};
    for (const auto& [word, highOp] : dmul) {
        BasicBlock block = liftInstruction(decode(word, 0x1000));
        const IRInstruction* high = findOnly(block, highOp);
        const IRInstruction* low = findOnly(block, IROpcode::Mul32);
        size_t wh = indexOfWrite(block, Reg::MACH), wl = indexOfWrite(block, Reg::MACL);
        CHECK(high && low && wh < block.instructions.size() && wl < block.instructions.size());
        if (high && low && wh < block.instructions.size() && wl < block.instructions.size()) {
            CHECK(sameTemp(block.instructions[wh].a, high->dst));
            CHECK(sameTemp(block.instructions[wl].a, low->dst));
        }
    }
}

// MAC.x @Rm+,@Rn+: load @Rn, advance Rn, *then* read Rm - so with n == m the
// second operand is the next value - and hand both values to the helper.
void test_lift_mac_order_and_helper() {
    const std::pair<uint16_t, const char*> rows[] = {{0x076F, "sh4_mac_l"}, {0x498F, "sh4_mac_w"}};
    for (const auto& [word, helper] : rows) {
        BasicBlock block = liftInstruction(decode(word, 0x1000));
        const bool isLong = word == 0x076F;
        Reg rn = isLong ? Reg::R7 : Reg::R9, rm = isLong ? Reg::R6 : Reg::R8;
        size_t writeRn = indexOfWrite(block, rn), readRm = indexOfRead(block, rm);
        CHECK(indexOfRead(block, rn) < writeRn && writeRn < readRm);
        const IRInstruction* call = findOnly(block, IROpcode::CallHelper);
        CHECK(call != nullptr && call->text == helper && !call->dst);
        CHECK(call == &block.instructions.back());
        std::vector<const IRInstruction*> loads;
        for (const auto& insn : block.instructions) {
            if (insn.op == (isLong ? IROpcode::Load32 : IROpcode::Load16)) loads.push_back(&insn);
        }
        CHECK(loads.size() == 2);
        if (call && loads.size() == 2) {
            CHECK(sameTemp(call->a, loads[0]->dst) && sameTemp(call->b, loads[1]->dst));
        }
    }
    // n == m: the second load's address is the incremented register.
    BasicBlock same = liftInstruction(decode(0x444F, 0x1000)); // MAC.W @R4+,@R4+
    size_t firstWrite = indexOfWrite(same, Reg::R4);
    size_t secondRead = same.instructions.size();
    for (size_t i = firstWrite + 1; i < same.instructions.size(); ++i) {
        if (same.instructions[i].op == IROpcode::ReadReg && *same.instructions[i].reg == Reg::R4) {
            secondRead = i;
            break;
        }
    }
    CHECK(firstWrite < secondRead && secondRead < same.instructions.size());
}

void test_lift_division_steps() {
    BasicBlock div1 = liftInstruction(decode(0x3254, 0x1000)); // DIV1 R5,R2
    const IRInstruction* call = findOnly(div1, IROpcode::CallHelper);
    CHECK(call != nullptr && call->text == "sh4_div1" && call->dst && call->dst->type == IRType::U32);
    CHECK(*div1.instructions.back().reg == Reg::R2 && call && sameTemp(div1.instructions.back().a, call->dst));
    CHECK(indexOfRead(div1, Reg::SR_T) == div1.instructions.size()); // Q/M/T are the helper's business

    BasicBlock div0s = liftInstruction(decode(0x2257, 0x1000)); // DIV0S R5,R2
    CHECK(indexOfWrite(div0s, Reg::SR_Q) < div0s.instructions.size());
    CHECK(indexOfWrite(div0s, Reg::SR_M) < div0s.instructions.size());
    const IRInstruction* x = findOnly(div0s, IROpcode::Xor1);
    CHECK(x != nullptr && *div0s.instructions.back().reg == Reg::SR_T && sameTemp(div0s.instructions.back().a, x->dst));

    BasicBlock div0u = liftInstruction(decode(0x0019, 0x1000));
    for (Reg r : {Reg::SR_M, Reg::SR_Q, Reg::SR_T}) {
        size_t w = indexOfWrite(div0u, r);
        CHECK(w < div0u.instructions.size() && isConst(div0u.instructions[w].a, 0));
    }
}

void test_lift_mac_register_moves() {
    BasicBlock push = liftInstruction(decode(0x4F02, 0x1000)); // STS.L MACH,@-R15
    const IRInstruction* store = findOnly(push, IROpcode::Store32);
    size_t readMach = indexOfRead(push, Reg::MACH);
    CHECK(store != nullptr && readMach < push.instructions.size() && sameTemp(store->b, push.instructions[readMach].dst));
    BasicBlock pop = liftInstruction(decode(0x4E16, 0x1000));  // LDS.L @R14+,MACL
    CHECK(indexOfWrite(pop, Reg::MACL) < indexOfWrite(pop, Reg::R14));
    BasicBlock clr = liftInstruction(decode(0x0028, 0x1000));  // CLRMAC
    CHECK(indexOfWrite(clr, Reg::MACH) < clr.instructions.size() && indexOfWrite(clr, Reg::MACL) < clr.instructions.size());
}

// ---------------------------------------------------------------------
// Stage 4: memory read-modify-write, cache ops, GBR
// ---------------------------------------------------------------------

void test_lift_stage4_all_forms() {
    const Opcode ops[] = {
        Opcode::AND_B_GBR, Opcode::OR_B_GBR, Opcode::XOR_B_GBR, Opcode::TST_B_GBR, Opcode::TAS_B,
        Opcode::MOVCA_L, Opcode::PREF, Opcode::OCBI, Opcode::OCBP, Opcode::OCBWB,
        Opcode::LDC_GBR, Opcode::LDCL_GBR, Opcode::STC_GBR, Opcode::STCL_GBR,
    };
    CHECK(sizeof(ops) / sizeof(ops[0]) == 14);
    for (Opcode op : ops) {
        bool found = false;
        for (const auto& row : instructionTable()) {
            if (row.op != op) continue;
            found = true;
            for (uint16_t fill : {0x0000, 0x0FF0, 0x0550, 0x0120, 0x0F00, 0x00FF}) {
                uint16_t word = static_cast<uint16_t>(row.pattern | (fill & ~row.mask));
                BasicBlock block = liftInstruction(decode(word, 0x8C010000));
                CHECK(block.instructions[0].text.rfind("Lifted ", 0) == 0);
                for (const auto& insn : block.instructions) CHECK(insn.op != IROpcode::Unimplemented);
            }
        }
        CHECK(found);
    }
}

// AND.B/OR.B/XOR.B #imm,@(R0,GBR): one address (GBR + R0), loaded as a
// byte, combined with the immediate, stored as a byte to the same address.
// TST.B: same load, no store, T = ((byte & imm) == 0).
void test_lift_gbr_byte_ops() {
    struct Row { uint16_t word; IROpcode op; uint32_t imm; };
    const Row rows[] = {
        {0xCDF0, IROpcode::And32, 0xF0}, // AND.B #0xF0,@(R0,GBR)
        {0xCF85, IROpcode::Or32, 0x85},  // OR.B  #0x85 (immediate is zero-extended)
        {0xCEFF, IROpcode::Xor32, 0xFF}, // XOR.B #0xFF
    };
    for (const Row& row : rows) {
        BasicBlock block = liftInstruction(decode(row.word, 0x1000));
        const IRInstruction* add = findOnly(block, IROpcode::Add32);
        const IRInstruction* load = findOnly(block, IROpcode::Load8);
        const IRInstruction* store = findOnly(block, IROpcode::Store8);
        const IRInstruction* combine = findOnly(block, row.op);
        size_t gbr = indexOfRead(block, Reg::GBR), r0 = indexOfRead(block, Reg::R0);
        CHECK(add && load && store && combine && gbr < block.instructions.size() && r0 < block.instructions.size());
        if (!(add && load && store && combine && gbr < block.instructions.size() && r0 < block.instructions.size())) continue;
        CHECK(sameTemp(add->a, block.instructions[gbr].dst) && sameTemp(add->b, block.instructions[r0].dst));
        CHECK(sameTemp(load->a, add->dst) && sameTemp(store->a, add->dst));
        CHECK(sameTemp(combine->a, load->dst) && isConst(combine->b, row.imm));
        CHECK(sameTemp(store->b, combine->dst));
        CHECK(load < store);
        CHECK(indexOfWrite(block, Reg::SR_T) == block.instructions.size());
    }

    BasicBlock tst = liftInstruction(decode(0xCC0A, 0x1000)); // TST.B #10,@(R0,GBR)
    for (const auto& insn : tst.instructions) {
        CHECK(insn.op != IROpcode::Store8 && insn.op != IROpcode::Store16 && insn.op != IROpcode::Store32);
    }
    const IRInstruction* load = findOnly(tst, IROpcode::Load8);
    const IRInstruction* mask = findOnly(tst, IROpcode::And32);
    const IRInstruction* eq = findOnly(tst, IROpcode::CmpEq32);
    CHECK(load && mask && eq && sameTemp(mask->a, load->dst) && isConst(mask->b, 10));
    CHECK(eq && mask && sameTemp(eq->a, mask->dst) && isConst(eq->b, 0));
    CHECK(*tst.instructions.back().reg == Reg::SR_T && eq && sameTemp(tst.instructions.back().a, eq->dst));
}

// TAS.B @Rn: T from the byte as read; the byte written back has bit 7 set.
void test_lift_tas_b() {
    BasicBlock block = liftInstruction(decode(0x451B, 0x1000)); // TAS.B @R5
    size_t rn = indexOfRead(block, Reg::R5);
    const IRInstruction* load = findOnly(block, IROpcode::Load8);
    const IRInstruction* eq = findOnly(block, IROpcode::CmpEq32);
    const IRInstruction* set = findOnly(block, IROpcode::Or32);
    const IRInstruction* store = findOnly(block, IROpcode::Store8);
    size_t t = indexOfWrite(block, Reg::SR_T);
    CHECK(rn < block.instructions.size() && load && eq && set && store && t < block.instructions.size());
    if (!(rn < block.instructions.size() && load && eq && set && store && t < block.instructions.size())) return;
    CHECK(sameTemp(load->a, block.instructions[rn].dst) && sameTemp(store->a, block.instructions[rn].dst));
    CHECK(sameTemp(eq->a, load->dst) && isConst(eq->b, 0) && sameTemp(block.instructions[t].a, eq->dst));
    CHECK(sameTemp(set->a, load->dst) && isConst(set->b, 0x80) && sameTemp(store->b, set->dst));
    CHECK(indexOfWrite(block, Reg::R5) == block.instructions.size());
}

// MOVCA.L R0,@Rn is a longword store of R0; PREF and the cache ops are
// runtime calls with the address and nothing else.
void test_lift_movca_and_cache_ops() {
    BasicBlock movca = liftInstruction(decode(0x02C3, 0x1000)); // MOVCA.L R0,@R2
    const IRInstruction* store = findOnly(movca, IROpcode::Store32);
    size_t r2 = indexOfRead(movca, Reg::R2), r0 = indexOfRead(movca, Reg::R0);
    CHECK(store && r2 < movca.instructions.size() && r0 < movca.instructions.size());
    if (store && r2 < movca.instructions.size() && r0 < movca.instructions.size()) {
        CHECK(sameTemp(store->a, movca.instructions[r2].dst) && sameTemp(store->b, movca.instructions[r0].dst));
    }

    const std::pair<uint16_t, const char*> ops[] = {
        {0x0283, "sh4_pref"}, {0x0293, "sh4_ocbi"}, {0x02A3, "sh4_ocbp"}, {0x02B3, "sh4_ocbwb"},
    };
    for (const auto& [word, helper] : ops) {
        BasicBlock block = liftInstruction(decode(word, 0x1000));
        const IRInstruction* call = findOnly(block, IROpcode::CallHelper);
        size_t rn = indexOfRead(block, Reg::R2);
        CHECK(call && call->text == helper && !call->dst && !call->b && rn < block.instructions.size());
        if (call && rn < block.instructions.size()) CHECK(sameTemp(call->a, block.instructions[rn].dst));
        for (const auto& insn : block.instructions) {
            CHECK(insn.op != IROpcode::WriteReg && insn.op != IROpcode::Store32 && insn.op != IROpcode::Load32);
        }
        CHECK(contains(emitFunctionC({block}, "func_cache"), std::string(helper) + "(cpu, b0_t0);"));
    }
}

void test_lift_gbr_moves() {
    BasicBlock ldc = liftInstruction(decode(0x441E, 0x1000)); // LDC R4,GBR
    size_t r4 = indexOfRead(ldc, Reg::R4), wg = indexOfWrite(ldc, Reg::GBR);
    CHECK(r4 < wg && wg < ldc.instructions.size() && sameTemp(ldc.instructions[wg].a, ldc.instructions[r4].dst));

    BasicBlock stc = liftInstruction(decode(0x0012, 0x1000)); // STC GBR,R0
    size_t rg = indexOfRead(stc, Reg::GBR), w0 = indexOfWrite(stc, Reg::R0);
    CHECK(rg < w0 && w0 < stc.instructions.size() && sameTemp(stc.instructions[w0].a, stc.instructions[rg].dst));

    BasicBlock pop = liftInstruction(decode(0x4F17, 0x1000)); // LDC.L @R15+,GBR
    const IRInstruction* load = findOnly(pop, IROpcode::Load32);
    size_t popGbr = indexOfWrite(pop, Reg::GBR);
    CHECK(load && popGbr < indexOfWrite(pop, Reg::R15) && indexOfWrite(pop, Reg::R15) < pop.instructions.size());
    if (load && popGbr < pop.instructions.size()) CHECK(sameTemp(pop.instructions[popGbr].a, load->dst));

    BasicBlock push = liftInstruction(decode(0x4F13, 0x1000)); // STC.L GBR,@-R15
    const IRInstruction* store = findOnly(push, IROpcode::Store32);
    size_t readGbr = indexOfRead(push, Reg::GBR);
    CHECK(store && readGbr < push.instructions.size() && findOnly(push, IROpcode::Sub32));
    if (store && readGbr < push.instructions.size()) CHECK(sameTemp(store->b, push.instructions[readGbr].dst));
}

// ---------------------------------------------------------------------
// BT/S and BF/S: delayed conditional branches
// ---------------------------------------------------------------------

// Index of the first instruction with opcode `op` (or ops.size()).
size_t indexOfHelper(const BasicBlock& block, const std::string& name, size_t from = 0) {
    for (size_t i = from; i < block.instructions.size(); ++i) {
        if (block.instructions[i].op == IROpcode::CallHelper && block.instructions[i].text == name) return i;
    }
    return block.instructions.size();
}

size_t indexOf(const BasicBlock& block, IROpcode op, size_t from = 0) {
    for (size_t i = from; i < block.instructions.size(); ++i) {
        if (block.instructions[i].op == op) return i;
    }
    return block.instructions.size();
}

// ---------------------------------------------------------------------
// Stage 5: FPU, with the mode (FPSCR.PR/SZ) checked once per block
// ---------------------------------------------------------------------

const Opcode kStage5Ops[] = {
    Opcode::LDS_FPSCR, Opcode::LDS_FPUL, Opcode::LDSL_FPSCR, Opcode::LDSL_FPUL, Opcode::STS_FPSCR,
    Opcode::STS_FPUL, Opcode::STSL_FPSCR, Opcode::STSL_FPUL, Opcode::FLDI0, Opcode::FLDI1, Opcode::FMOV,
    Opcode::FMOV_LOAD, Opcode::FMOV_LOAD_R0IDX, Opcode::FMOV_LOAD_POSTINC, Opcode::FMOV_STORE,
    Opcode::FMOV_STORE_PREDEC, Opcode::FMOV_STORE_R0IDX, Opcode::FLDS, Opcode::FSTS, Opcode::FABS,
    Opcode::FNEG, Opcode::FADD, Opcode::FSUB, Opcode::FMUL, Opcode::FDIV, Opcode::FMAC, Opcode::FSQRT,
    Opcode::FCMP_EQ, Opcode::FCMP_GT, Opcode::FLOAT, Opcode::FTRC, Opcode::FCNVDS, Opcode::FCNVSD,
    Opcode::FIPR, Opcode::FTRV, Opcode::FSCA, Opcode::FSRRA, Opcode::FRCHG, Opcode::FSCHG,
};

// Every FPU form lifts (no Unimplemented) in at least one mode, and in every
// mode it either lifts or is an FpModeStop - never a gap.
void test_lift_stage5_all_forms() {
    CHECK(sizeof(kStage5Ops) / sizeof(kStage5Ops[0]) == 39);
    for (Opcode op : kStage5Ops) {
        bool found = false;
        for (const auto& row : instructionTable()) {
            if (row.op != op) continue;
            found = true;
            for (uint16_t fill : {0x0000, 0x0FF0, 0x0550, 0x0120, 0x0F00, 0x00FF, 0x0EE0}) {
                DecodedInstruction insn = decode(static_cast<uint16_t>(row.pattern | (fill & ~row.mask)), 0x8C010000);
                bool liftsSomewhere = false;
                for (FpMode mode : fpModesFor(insn)) {
                    BasicBlock block = liftInstruction(insn, mode);
                    CHECK(block.instructions[0].text.rfind("Lifted ", 0) == 0);
                    bool stops = false;
                    for (const auto& ir : block.instructions) {
                        CHECK(ir.op != IROpcode::Unimplemented);
                        stops = stops || ir.op == IROpcode::FpModeStop;
                    }
                    liftsSomewhere = liftsSomewhere || !stops;
                }
                CHECK(liftsSomewhere);
            }
        }
        CHECK(found);
    }
}

void test_fp_mode_dependence() {
    CHECK(fpModeDependence(decode(0xF218, 0x1000)) == kFpDependsOnSz);   // FMOV.S @R1,FR2
    CHECK(fpModeDependence(decode(0xF420, 0x1000)) == kFpDependsOnPr);   // FADD FR2,FR4
    CHECK(fpModeDependence(decode(0xF3FD, 0x1000)) == kFpDependsOnPr);   // FSCHG (illegal with PR=1)
    for (uint16_t w : {0xF31D, 0xF30D, 0x416A, 0x415A, 0x016A, 0x4166, 0x0012}) {   // FLDS, FSTS, LDS/STS ...
        CHECK(fpModeDependence(decode(w, 0x1000)) == 0);
        CHECK(fpModesFor(decode(w, 0x1000)).size() == 1);
    }
    CHECK(fpModesFor(decode(0xF420, 0x1000)).size() == 2);
    bool threw = false;
    try { liftInstruction(decode(0xF420, 0x1000)); } catch (const std::runtime_error&) { threw = true; }
    CHECK(threw);                                                        // needs a mode
    BasicBlock flds = liftInstruction(decode(0xF31D, 0x1000));          // doesn't
    CHECK(*flds.instructions.back().reg == Reg::FPUL && *flds.instructions[1].reg == Reg::FR3);
}

// Single precision: values through a helper. Double: register numbers.
void test_lift_fp_single_and_double() {
    DecodedInstruction fadd = decode(0xF420, 0x1000);                    // FADD FR2,FR4: FR4 += FR2
    BasicBlock single = liftInstruction(fadd, FpMode{false, false});
    const IRInstruction* call = findOnly(single, IROpcode::CallHelper);
    size_t r4 = indexOfRead(single, Reg::FR4), r2 = indexOfRead(single, Reg::FR2);
    CHECK(call && call->text == "sh4_fadd_s" && call->dst && r4 < single.instructions.size() && r2 < single.instructions.size());
    if (call && r4 < single.instructions.size() && r2 < single.instructions.size()) {
        CHECK(sameTemp(call->a, single.instructions[r4].dst) && sameTemp(call->b, single.instructions[r2].dst));
        CHECK(*single.instructions.back().reg == Reg::FR4 && sameTemp(single.instructions.back().a, call->dst));
    }
    BasicBlock dbl = liftInstruction(fadd, FpMode{true, false});
    call = findOnly(dbl, IROpcode::CallHelper);
    CHECK(call && call->text == "sh4_fadd_d" && !call->dst && isConst(call->a, 4) && isConst(call->b, 2));
    // Odd register numbers are undefined in double precision.
    BasicBlock odd = liftInstruction(decode(0xF430, 0x1000), FpMode{true, false});   // FADD FR3,FR4
    CHECK(odd.instructions.back().op == IROpcode::FpModeStop);
    // Compares set T from a U1 helper result.
    BasicBlock cmp = liftInstruction(decode(0xF425, 0x1000), FpMode{false, false});  // FCMP/GT FR2,FR4
    call = findOnly(cmp, IROpcode::CallHelper);
    CHECK(call && call->text == "sh4_fcmp_gt_s" && call->dst && call->dst->type == IRType::U1);
    CHECK(*cmp.instructions.back().reg == Reg::SR_T);
    // FABS/FNEG are bit operations on the (high) word.
    BasicBlock fneg = liftInstruction(decode(0xF44D, 0x1000), FpMode{true, false});  // FNEG DR4
    const IRInstruction* x = findOnly(fneg, IROpcode::Xor32);
    CHECK(x && isConst(x->b, 0x80000000u) && *fneg.instructions.back().reg == Reg::FR4);
}

void test_lift_fp_mode_illegal_forms() {
    struct Row { uint16_t word; FpMode mode; };
    const Row stops[] = {
        {0xF12E, {true, false}},   // FMAC with PR=1
        {0xF2BD, {false, false}},  // FCNVDS with PR=0
        {0xF2AD, {false, false}},  // FCNVSD with PR=0
        {0xF59D, {true, false}},   // FLDI1 with PR=1
        {0xF3FD, {true, false}},   // FSCHG with PR=1
        {0xF0ED, {true, false}},   // FIPR with PR=1
    };
    for (const Row& r : stops) {
        BasicBlock block = liftInstruction(decode(r.word, 0x1000), r.mode);
        CHECK(block.instructions.back().op == IROpcode::FpModeStop);
        CHECK(isConst(block.instructions.back().a, 0x1000) && isConst(block.instructions.back().b, r.word));
    }
    BasicBlock fmac = liftInstruction(decode(0xF12E, 0x1000), FpMode{false, false});
    const IRInstruction* call = findOnly(fmac, IROpcode::CallHelper);
    CHECK(call && call->text == "sh4_fmac" && isConst(call->a, 2) && isConst(call->b, 1));
}

// FMOV with SZ=1: register pairs (odd field = XD pair in the other bank),
// two 32-bit accesses after an alignment check; the lower address goes with
// the even register (a pair-single transfer).
void test_lift_fmov_pairs() {
    BasicBlock load = liftInstruction(decode(0xF318, 0x1000), FpMode{false, true});   // FMOV @R1,XD2
    std::vector<const IRInstruction*> loads;
    for (const auto& ir : load.instructions) if (ir.op == IROpcode::Load32) loads.push_back(&ir);
    const IRInstruction* align = findOnly(load, IROpcode::CallHelper);
    CHECK(loads.size() == 2 && align && align->text == "sh4_check_align8");
    size_t hiWrite = indexOfWrite(load, Reg::XF2), loWrite = indexOfWrite(load, Reg::XF3);
    CHECK(hiWrite < load.instructions.size() && loWrite < load.instructions.size());
    if (loads.size() == 2 && hiWrite < load.instructions.size() && loWrite < load.instructions.size()) {
        CHECK(sameTemp(load.instructions[hiWrite].a, loads[0]->dst));   // lower address -> XF2
        CHECK(sameTemp(load.instructions[loWrite].a, loads[1]->dst));
    }
    CHECK(indexOfWrite(load, Reg::FR2) == load.instructions.size());

    BasicBlock single = liftInstruction(decode(0xF318, 0x1000), FpMode{false, false});  // FMOV.S @R1,FR3
    CHECK(findOnly(single, IROpcode::Load32) && *single.instructions.back().reg == Reg::FR3);
    CHECK(findOnly(single, IROpcode::CallHelper) == nullptr);

    BasicBlock push = liftInstruction(decode(0xF12B, 0x1000), FpMode{false, true});    // FMOV DR2,@-R1
    const IRInstruction* sub = findOnly(push, IROpcode::Sub32);
    CHECK(sub && isConst(sub->b, 8) && *push.instructions.back().reg == Reg::R1);
}

// LDS/LDS.L to FPSCR go through sh4_write_fpscr (bank swap), and end their block.
void test_fpscr_writes_and_block_split() {
    BasicBlock lds = liftInstruction(decode(0x416A, 0x1000));                          // LDS R1,FPSCR
    const IRInstruction* call = findOnly(lds, IROpcode::CallHelper);
    CHECK(call && call->text == "sh4_write_fpscr" && indexOfWrite(lds, Reg::FPSCR) == lds.instructions.size());
    BasicBlock ldsl = liftInstruction(decode(0x4166, 0x1000));                         // LDS.L @R1+,FPSCR
    call = findOnly(ldsl, IROpcode::CallHelper);
    const IRInstruction* load = findOnly(ldsl, IROpcode::Load32);
    CHECK(call && load && call->text == "sh4_write_fpscr" && sameTemp(call->a, load->dst));
    CHECK(indexOfWrite(ldsl, Reg::R1) < ldsl.instructions.size());

    // MOV #0,R0; LDS R1,FPSCR; FADD FR2,FR4; RTS; NOP
    DecodedBlock first = buildBlock({0xE000, 0x416A, 0xF420, 0x000B, 0x0009}, 0x1000, 0x1000);
    CHECK(first.end == BlockEnd::FpscrWrite && first.instructions.size() == 2);
    CHECK(first.successors.size() == 1 && first.successors[0] == 0x1004);
    BasicBlock lifted = liftBlock(first);
    CHECK(lifted.instructions.back().op == IROpcode::Fallthrough && *lifted.instructions.back().target == 0x1004);
    CHECK(indexOf(lifted, IROpcode::FpModeSwitch) == lifted.instructions.size());     // nothing mode-dependent yet
    std::vector<DecodedBlock> cfg = buildCFG({0xE000, 0x416A, 0xF420, 0x000B, 0x0009}, 0x1000, 0x1000);
    CHECK(cfg.size() == 2 && cfg[1].startPc == 0x1004);

    // The emitter refuses a direct FPSCR write.
    IRInstruction write{};
    write.op = IROpcode::WriteReg;
    write.reg = Reg::FPSCR;
    write.a = IRValue::constantU32(0);
    CHECK(emitThrows({write}));
}

// The block is lifted once per mode setting it depends on, inside one switch.
void test_liftBlock_mode_switch_shape() {
    BasicBlock block = liftBlock(buildBlock({0xF420, 0x000B, 0x0009}, 0x1000, 0x1000));   // FADD; RTS; NOP
    const IRInstruction* sw = findOnly(block, IROpcode::FpModeSwitch);
    CHECK(sw && isConst(sw->a, 0x00180000u));
    std::vector<uint32_t> cases;
    std::vector<std::string> helpers;
    for (const auto& ir : block.instructions) {
        if (ir.op == IROpcode::FpModeCase && ir.a) cases.push_back(ir.a->constU32);
        if (ir.op == IROpcode::CallHelper) helpers.push_back(ir.text);
    }
    // PR=0 (both SZ settings share one copy), PR=1, and the reserved PR=1 SZ=1.
    CHECK((cases == std::vector<uint32_t>{0x00000000u, 0x00100000u, 0x00080000u, 0x00180000u}));
    // The FD check runs once, on entry, before the mode switch.
    CHECK((helpers == std::vector<std::string>{"sh4_check_fpu_enabled", "sh4_fadd_s", "sh4_fadd_d"}));
    CHECK(block.instructions[0].op == IROpcode::CallHelper && isConst(block.instructions[0].a, 0x1000u));
    CHECK(block.instructions.back().op == IROpcode::FpModeEnd);
    CHECK(block.instructions[block.instructions.size() - 2].op == IROpcode::FpModeStop);
    int returns = 0;
    for (const auto& ir : block.instructions) returns += ir.op == IROpcode::Return;
    CHECK(returns == 2);                                               // each real copy ends with the RTS

    std::string c = emitFunctionC({block}, "func_fpmode");
    CHECK(contains(c, "switch (cpu->fpscr & 0x00180000u) {"));
    CHECK(contains(c, "case 0x00080000u:"));
    CHECK(contains(c, "sh4_fpu_mode_stop(cpu, 0x00001000u, 0x0000F420u, "));

    // No FPU instruction: no switch.
    BasicBlock plain = liftBlock(buildBlock({0x300C, 0x000B, 0x0009}, 0x1000, 0x1000));
    CHECK(indexOf(plain, IROpcode::FpModeSwitch) == plain.instructions.size());
}

// Within a copy the mode is static: FSCHG flips SZ for what follows.
void test_liftBlock_fschg_flips_sz_in_each_copy() {
    // FSCHG; FMOV.S @R1,FR2; RTS; NOP
    BasicBlock block = liftBlock(buildBlock({0xF3FD, 0xF218, 0x000B, 0x0009}, 0x1000, 0x1000));
    // Copies: PR=0 SZ=0 (FMOV then runs with SZ=1: 64-bit), PR=0 SZ=1 (32-bit), PR=1 (FSCHG illegal).
    std::vector<size_t> starts;
    for (size_t i = 0; i < block.instructions.size(); ++i) {
        if (block.instructions[i].op == IROpcode::FpModeCase) starts.push_back(i);
    }
    CHECK(starts.size() == 4);
    auto loadsBetween = [&](size_t from, size_t to) {
        int n = 0;
        for (size_t i = from; i < to; ++i) n += block.instructions[i].op == IROpcode::Load32;
        return n;
    };
    if (starts.size() == 4) {
        CHECK(loadsBetween(starts[0], starts[1]) == 2);
        CHECK(loadsBetween(starts[1], starts[2]) == 1);
        CHECK(loadsBetween(starts[2], starts[3]) == 0);
        CHECK(block.instructions[starts[3] - 1].op == IROpcode::FpModeStop);   // FSCHG with PR=1
    }
}

// Mode stops are the hardware's rule, not gaps in the lifter.
void test_coverage_ignores_fpu_mode_stops() {
    // FMAC FR0,FR2,FR1; RTS; NOP  (the PR=1 copy is an FpModeStop)
    LiftCoverage cov = analyzeCoverage(discoverFunctions({0xF12E, 0x000B, 0x0009}, 0x1000, {0x1000}));
    CHECK(cov.stopped == 0 && cov.lifted == 3 && cov.fpModeBlocks == 1);
    CHECK(contains(formatCoverageReport(cov), "blocks that check the FPU mode    1"));
}

// --- Stage 6: system registers, register banks, exceptions -----------------

const Opcode kStage6Ops[] = {
    Opcode::LDC_SR, Opcode::LDC_VBR, Opcode::LDC_SSR, Opcode::LDC_SPC, Opcode::LDC_DBR, Opcode::LDC_BANK,
    Opcode::LDCL_SR, Opcode::LDCL_VBR, Opcode::LDCL_SSR, Opcode::LDCL_SPC, Opcode::LDCL_DBR, Opcode::LDCL_BANK,
    Opcode::STC_SR, Opcode::STC_VBR, Opcode::STC_SSR, Opcode::STC_SPC, Opcode::STC_SGR, Opcode::STC_DBR,
    Opcode::STC_BANK, Opcode::STCL_SR, Opcode::STCL_VBR, Opcode::STCL_SSR, Opcode::STCL_SPC, Opcode::STCL_SGR,
    Opcode::STCL_DBR, Opcode::STCL_BANK, Opcode::TRAPA, Opcode::SLEEP,
};

// Every Stage 6 form lifts, and privileged ones start with the privilege
// check (naming their own address and word) - non-privileged ones don't.
void test_lift_stage6_all_forms() {
    CHECK(sizeof(kStage6Ops) / sizeof(kStage6Ops[0]) == 28);
    for (Opcode op : kStage6Ops) {
        bool found = false;
        for (const auto& row : instructionTable()) {
            if (row.op != op) continue;
            found = true;
            for (uint16_t fill : {0x0000, 0x0FF0, 0x0550, 0x0120, 0x0F00, 0x00FF, 0x0EE0}) {
                const uint16_t w = static_cast<uint16_t>(row.pattern | (fill & ~row.mask));
                DecodedInstruction insn = decode(w, 0x8C010000);
                BasicBlock block = liftInstruction(insn);
                CHECK(block.instructions[0].text.rfind("Lifted ", 0) == 0);
                for (const auto& ir : block.instructions) CHECK(ir.op != IROpcode::Unimplemented);
                const size_t check = indexOfHelper(block, "sh4_check_privileged");
                if (insn.isPrivileged) {
                    CHECK(check == 1);
                    CHECK(isConst(block.instructions[1].a, 0x8C010000u) && isConst(block.instructions[1].b, w));
                } else {
                    CHECK(check == block.instructions.size());
                }
            }
        }
        CHECK(found);
    }
    // TRAPA is the one that isn't privileged; LDC/STC GBR (Stage 4) aren't either.
    CHECK(!decode(0xC320, 0x1000).isPrivileged && decode(0x001B, 0x1000).isPrivileged);
    CHECK(indexOfHelper(liftInstruction(decode(0x431E, 0x1000)), "sh4_check_privileged") ==
          liftInstruction(decode(0x431E, 0x1000)).instructions.size());
    // LDTLB stays a deliberate stop, with its own reason.
    BasicBlock ldtlb = liftInstruction(decode(0x0038, 0x1000));
    CHECK(ldtlb.instructions.back().op == IROpcode::Unimplemented);
    CHECK(contains(ldtlb.instructions.back().text, "MMU is off"));
}

// SR goes whole through the helpers; LDC.L @Rm+,SR increments Rm before the
// SR write (the bank the address came from).
void test_lift_sr_moves() {
    BasicBlock ldc = liftInstruction(decode(0x430E, 0x1000));                 // LDC R3,SR
    const size_t r3 = indexOfRead(ldc, Reg::R3), w = indexOfHelper(ldc, "sh4_write_sr");
    CHECK(r3 < w && w < ldc.instructions.size() && sameTemp(ldc.instructions[w].a, ldc.instructions[r3].dst));
    CHECK(!ldc.instructions[w].dst);
    for (const auto& ir : ldc.instructions) CHECK(ir.op != IROpcode::WriteReg);

    BasicBlock ldcl = liftInstruction(decode(0x4307, 0x1000));                // LDC.L @R3+,SR
    const size_t load = indexOf(ldcl, IROpcode::Load32), inc = indexOfWrite(ldcl, Reg::R3);
    const size_t lw = indexOfHelper(ldcl, "sh4_write_sr");
    CHECK(load < inc && inc < lw && lw < ldcl.instructions.size());
    CHECK(sameTemp(ldcl.instructions[lw].a, ldcl.instructions[load].dst));

    BasicBlock stc = liftInstruction(decode(0x0202, 0x1000));                 // STC SR,R2
    const size_t rd = indexOfHelper(stc, "sh4_read_sr"), r2 = indexOfWrite(stc, Reg::R2);
    CHECK(rd < r2 && r2 < stc.instructions.size() && stc.instructions[rd].dst);
    CHECK(sameTemp(stc.instructions[r2].a, stc.instructions[rd].dst));

    BasicBlock stcl = liftInstruction(decode(0x4203, 0x1000));                // STC.L SR,@-R2
    const size_t srd = indexOfHelper(stcl, "sh4_read_sr"), store = indexOf(stcl, IROpcode::Store32);
    CHECK(srd < store && store < indexOfWrite(stcl, Reg::R2));
    CHECK(sameTemp(stcl.instructions[store].b, stcl.instructions[srd].dst));
    CHECK(sameTemp(stcl.instructions[store].a, stcl.instructions[indexOfWrite(stcl, Reg::R2)].a));
}

// The plain moves: the right register in each direction, banks by bits 6-4.
void test_lift_system_register_moves() {
    struct Move { uint16_t word; Reg from; Reg to; };
    const Move moves[] = {
        {0x442E, Reg::R4, Reg::VBR},  {0x0522, Reg::VBR, Reg::R5},       // LDC R4,VBR / STC VBR,R5
        {0x413E, Reg::R1, Reg::SSR},  {0x0632, Reg::SSR, Reg::R6},       // SSR
        {0x404E, Reg::R0, Reg::SPC},  {0x0742, Reg::SPC, Reg::R7},       // SPC
        {0x41FA, Reg::R1, Reg::DBR},  {0x08FA, Reg::DBR, Reg::R8},       // DBR
        {0x073A, Reg::SGR, Reg::R7},                                     // STC SGR,R7
        {0x42DE, Reg::R2, Reg::R5_BANK}, {0x02D2, Reg::R5_BANK, Reg::R2},  // LDC R2,R5_BANK / STC R5_BANK,R2
        {0x4F8E, Reg::R15, Reg::R0_BANK}, {0x0CF2, Reg::R7_BANK, Reg::R12},
    };
    for (const Move& m : moves) {
        BasicBlock b = liftInstruction(decode(m.word, 0x1000));
        const size_t rd = indexOfRead(b, m.from), wr = indexOfWrite(b, m.to);
        CHECK(rd < wr && wr < b.instructions.size());
        if (rd < wr && wr < b.instructions.size()) CHECK(sameTemp(b.instructions[wr].a, b.instructions[rd].dst));
    }
    // Memory forms: LDC.L @R2+,R5_BANK loads into R5_BANK and bumps R2;
    // STC.L R5_BANK,@-R2 stores R5_BANK at R2-4.
    BasicBlock pop = liftInstruction(decode(0x42D7, 0x1000));
    const size_t load = indexOf(pop, IROpcode::Load32), bank = indexOfWrite(pop, Reg::R5_BANK);
    CHECK(load < bank && bank < pop.instructions.size() && sameTemp(pop.instructions[bank].a, pop.instructions[load].dst));
    CHECK(indexOfWrite(pop, Reg::R2) < pop.instructions.size());
    BasicBlock push = liftInstruction(decode(0x42D3, 0x1000));
    const size_t rd = indexOfRead(push, Reg::R5_BANK), store = indexOf(push, IROpcode::Store32);
    CHECK(rd < store && store < push.instructions.size() && sameTemp(push.instructions[store].b, push.instructions[rd].dst));
    BasicBlock vbr = liftInstruction(decode(0x4427, 0x1000));                 // LDC.L @R4+,VBR
    CHECK(indexOfWrite(vbr, Reg::VBR) < indexOfWrite(vbr, Reg::R4));
    BasicBlock sgr = liftInstruction(decode(0x4332, 0x1000));                 // STC.L SGR,@-R3
    CHECK(indexOfRead(sgr, Reg::SGR) < indexOf(sgr, IROpcode::Store32));
}

void test_lift_trapa_and_sleep() {
    BasicBlock trapa = liftInstruction(decode(0xC320, 0x1000));               // TRAPA #32
    const size_t t = indexOfHelper(trapa, "sh4_trapa");
    CHECK(t < trapa.instructions.size());
    CHECK(isConst(trapa.instructions[t].a, 0x20u) && isConst(trapa.instructions[t].b, 0x1002u));
    BasicBlock high = liftInstruction(decode(0xC3FF, 0x2000));                // TRAPA #255: zero-extended
    CHECK(isConst(high.instructions[indexOfHelper(high, "sh4_trapa")].a, 0xFFu));

    BasicBlock sleep = liftInstruction(decode(0x001B, 0x1000));
    const size_t sl = indexOfHelper(sleep, "sh4_sleep");
    CHECK(indexOfHelper(sleep, "sh4_check_privileged") < sl && sl < sleep.instructions.size());
    CHECK(isConst(sleep.instructions[sl].a, 0x1002u));
}

// LDC/LDC.L to SR, TRAPA and SLEEP end the block; the rest continues in a new
// one (which checks FD and the FPU mode again). Other system moves don't.
void test_system_changes_end_blocks() {
    for (uint16_t w : {0x430E, 0x4307, 0xC320, 0x001B}) {
        const std::vector<uint16_t> code = {0xE001, w, 0xE102, 0x000B, 0x0009};
        DecodedBlock block = buildBlock(code, 0x1000, 0x1000);
        CHECK(block.end == BlockEnd::SystemChange && block.instructions.size() == 2);
        CHECK(block.successors == std::vector<uint32_t>{0x1004});
        BasicBlock lifted = liftBlock(block);
        CHECK(lifted.instructions.back().op == IROpcode::Fallthrough &&
              *lifted.instructions.back().target == 0x1004u);
        std::vector<DecodedBlock> cfg = buildCFG(code, 0x1000, 0x1000);
        CHECK(cfg.size() == 2 && cfg[1].startPc == 0x1004);
    }
    for (uint16_t w : {0x442E, 0x02D2, 0x0202, 0x431E}) {   // LDC VBR, STC R5_BANK, STC SR, LDC GBR
        DecodedBlock block = buildBlock({0xE001, w, 0xE102, 0x000B, 0x0009}, 0x1000, 0x1000);
        CHECK(block.end == BlockEnd::Return && block.instructions.size() == 5);
    }
}

// Blocks with any FPU instruction - mode-dependent or not, FPU register
// moves included - check SR.FD once on entry; others don't.
void test_fpu_blocks_check_fd() {
    const std::vector<uint16_t> fpuFirst[] = {
        {0xF00D, 0x000B, 0x0009},   // FSTS FPUL,FR0 (no mode dependence)
        {0x415A, 0x000B, 0x0009},   // LDS R1,FPUL
        {0xE001, 0x000B, 0xF21C},   // FMOV FR1,FR2 in RTS's delay slot
    };
    for (const auto& code : fpuFirst) {
        BasicBlock b = liftBlock(buildBlock(code, 0x1000, 0x1000));
        CHECK(indexOfHelper(b, "sh4_check_fpu_enabled") == 0 && isConst(b.instructions[0].a, 0x1000u));
        CHECK(indexOfHelper(b, "sh4_check_fpu_enabled", 1) == b.instructions.size());   // only once
    }
    BasicBlock plain = liftBlock(buildBlock({0xE001, 0x000B, 0x0009}, 0x1000, 0x1000));
    CHECK(indexOfHelper(plain, "sh4_check_fpu_enabled") == plain.instructions.size());
}

void test_emit_system_code() {
    // LDC R4,VBR; STC R5_BANK,R2; LDC R3,SR | TRAPA #1 | RTE; NOP
    std::string c = emitCfgAsFunctionC(
        buildCFG({0x442E, 0x02D2, 0x430E, 0xC301, 0x002B, 0x0009}, 0x8C010000, 0x8C010000), "func_sys");
    CHECK(contains(c, "sh4_check_privileged(cpu, 0x8C010000u, 0x0000442Eu);"));
    CHECK(contains(c, "cpu->vbr = "));
    CHECK(contains(c, " = cpu->r_bank[5];"));
    CHECK(contains(c, "sh4_write_sr(cpu, "));
    CHECK(contains(c, "sh4_trapa(cpu, 0x00000001u, 0x8C010008u);"));
    CHECK(contains(c, " = cpu->ssr;"));
    CHECK(contains(c, " = cpu->spc;"));
    CHECK(!contains(c, "sh4_unimplemented"));
}

void test_coverage_counts_rte_and_system_ops() {
    // LDC R3,SR; STC.L SGR,@-R15; TRAPA #3; SLEEP; RTE; NOP  - all lift
    LiftCoverage cov = analyzeCoverage(
        discoverFunctions({0x430E, 0x4F32, 0xC303, 0x001B, 0x002B, 0x0009}, 0x1000, {0x1000}));
    CHECK(cov.stopped == 0 && cov.lifted == 6);
}

void test_lift_lone_delayed_conditional_throws() {
    const uint16_t words[] = {0x8D02, 0x8F02};
    for (uint16_t w : words) {
        bool threw = false;
        try {
            liftInstruction(decode(w, 0x1000));
        } catch (const std::runtime_error&) {
            threw = true;
        }
        CHECK(threw);
    }
}

void test_liftBlock_bt_s_reads_t_before_delay_slot() {
    // BT/S 0x1008; delay slot CLRT (writes T)
    BasicBlock merged = liftBlock(buildBlock({0x8D02, 0x0008}, 0x1000, 0x1000));
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::ReadReg,        // t = T
        IROpcode::Comment, IROpcode::WriteReg,       // delay slot: CLRT
        IROpcode::BranchIf, IROpcode::Fallthrough,
    };
    CHECK(opSequence(merged) == expected);
    if (opSequence(merged) == expected) {
        const IRInstruction& readT = merged.instructions[1];
        const IRInstruction& branchIf = merged.instructions[4];
        CHECK(*readT.reg == Reg::SR_T);
        CHECK(sameTemp(branchIf.a, readT.dst));      // branches on the value read *before* CLRT
        CHECK(*branchIf.target == 0x1008);
        CHECK(*merged.instructions[5].target == 0x1004); // not taken: past the delay slot
    }
}

void test_liftBlock_bf_s_negates_t_before_delay_slot() {
    BasicBlock merged = liftBlock(buildBlock({0x8F02, 0x0008}, 0x1000, 0x1000)); // BF/S; CLRT
    size_t readAt = indexOf(merged, IROpcode::ReadReg);
    size_t notAt = indexOf(merged, IROpcode::Not1);
    size_t slotAt = indexOf(merged, IROpcode::WriteReg);
    size_t branchAt = indexOf(merged, IROpcode::BranchIf);
    CHECK(readAt < notAt && notAt < slotAt && slotAt < branchAt);
    if (branchAt < merged.instructions.size() && notAt < merged.instructions.size()) {
        CHECK(sameTemp(merged.instructions[branchAt].a, merged.instructions[notAt].dst));
        CHECK(*merged.instructions[branchAt].target == 0x1008);
    }
    CHECK(merged.instructions.back().op == IROpcode::Fallthrough &&
          *merged.instructions.back().target == 0x1004);
}

void test_liftBlock_bt_s_delay_slot_temps_are_renumbered() {
    // Delay slot MOV.L R8,@-R15 uses several temps of its own.
    BasicBlock merged = liftBlock(buildBlock({0x8D02, 0x2F86}, 0x1000, 0x1000));
    std::vector<uint32_t> ids;
    for (const auto& insn : merged.instructions) {
        if (insn.dst && !insn.dst->isConst) ids.push_back(insn.dst->id);
    }
    for (size_t a = 0; a < ids.size(); ++a)
        for (size_t b = a + 1; b < ids.size(); ++b) CHECK(ids[a] != ids[b]);
    size_t branchAt = indexOf(merged, IROpcode::BranchIf);
    CHECK(branchAt < merged.instructions.size() &&
          sameTemp(merged.instructions[branchAt].a, merged.instructions[indexOf(merged, IROpcode::ReadReg)].dst));
    CHECK(findOnly(merged, IROpcode::Store32) != nullptr);
}

void test_liftBlock_delayed_conditional_missing_slot_stops() {
    BasicBlock merged = liftBlock(buildBlock({0x8F02}, 0x1000, 0x1000)); // BF/S, buffer ends
    std::vector<IROpcode> expected = {IROpcode::Unimplemented};
    CHECK(opSequence(merged) == expected);
    CHECK(!merged.instructions.empty() &&
          merged.instructions[0].text == "BF/S's delay slot is outside the decoded code");
}

void test_liftBlock_delayed_conditional_branch_in_slot_stops() {
    BasicBlock merged = liftBlock(buildBlock({0x8D02, 0x8902}, 0x1000, 0x1000)); // BT/S; BT
    std::vector<IROpcode> expected = {IROpcode::Unimplemented};
    CHECK(opSequence(merged) == expected);
    CHECK(!merged.instructions.empty() &&
          merged.instructions[0].text.find("slot-illegal") != std::string::npos);
}

void test_liftBlock_delayed_conditional_unsupported_slot_stops_before_branching() {
    // Delay slot LDTLB has no lifter: the stop must come before the branch.
    BasicBlock merged = liftBlock(buildBlock({0x8D02, 0x0038}, 0x1000, 0x1000));
    CHECK(indexOf(merged, IROpcode::Unimplemented) < indexOf(merged, IROpcode::BranchIf));
}

void test_emitCfgAsFunctionC_delayed_conditional_labels_both_paths() {
    // BT/S @0x1000 -> 0x1008 (outside the code); fall-through 0x1004 inside.
    std::vector<uint16_t> code = {0x8D02, 0xE001, 0xE102};
    std::string c = emitCfgAsFunctionC(buildCFG(code, 0x1000, 0x1000), "func_bts");
    CHECK(contains(c, "goto L_00001008;"));
    CHECK(contains(c, "goto L_00001004;"));
    CHECK(contains(c, "L_00001004:"));
    CHECK(contains(c, "L_00001008:"));
    CHECK(!contains(c, "sh4_unimplemented"));
}

// ---------------------------------------------------------------------
// Calls, returns and indirect jumps: one guest function = one C function
// ---------------------------------------------------------------------

// The single PR write in `block`, or nullptr.
const IRInstruction* findPrWrite(const BasicBlock& block) {
    for (const auto& insn : block.instructions) {
        if (insn.op == IROpcode::WriteReg && insn.reg && *insn.reg == Reg::PR) return &insn;
    }
    return nullptr;
}

void test_lift_lone_calls_returns_jumps_throw() {
    const uint16_t words[] = {0xB010, 0x410B, 0x0103, 0x412B, 0x0123, 0x000B};
    for (uint16_t w : words) {
        bool threw = false;
        try {
            liftInstruction(decode(w, 0x1000));
        } catch (const std::runtime_error&) {
            threw = true;
        }
        CHECK(threw);
    }
}

void test_liftBlock_bsr_sets_pr_before_delay_slot_and_calls() {
    // BSR 0x1024; delay slot MOV #1,R0
    BasicBlock merged = liftBlock(buildBlock({0xB010, 0xE001}, 0x1000, 0x1000));
    std::vector<IROpcode> expected = {
        IROpcode::Comment, IROpcode::WriteReg,      // PR = 0x1004
        IROpcode::Comment, IROpcode::WriteReg,      // delay slot: R0 = 1
        IROpcode::CallDirect, IROpcode::Fallthrough,
    };
    CHECK(opSequence(merged) == expected);
    if (opSequence(merged) == expected) {
        CHECK(*merged.instructions[1].reg == Reg::PR && isConst(merged.instructions[1].a, 0x1004));
        CHECK(*merged.instructions[4].target == 0x1024);
        CHECK(isConst(merged.instructions[4].b, 0x1004));
        CHECK(*merged.instructions[5].target == 0x1004);
    }
}

void test_liftBlock_jsr_reads_target_before_delay_slot() {
    // JSR @R1; delay slot MOV #0,R1 overwrites R1 - the call must still use the old R1.
    BasicBlock merged = liftBlock(buildBlock({0x410B, 0xE100}, 0x1000, 0x1000));
    size_t readAt = indexOf(merged, IROpcode::ReadReg);
    size_t slotWriteAt = indexOfWrite(merged, Reg::R1);
    size_t callAt = indexOf(merged, IROpcode::CallIndirect);
    CHECK(readAt < slotWriteAt && slotWriteAt < callAt && callAt < merged.instructions.size());
    if (callAt < merged.instructions.size()) {
        CHECK(*merged.instructions[readAt].reg == Reg::R1);
        CHECK(sameTemp(merged.instructions[callAt].a, merged.instructions[readAt].dst));
        CHECK(isConst(merged.instructions[callAt].b, 0x1004));
    }
    const IRInstruction* pr = findPrWrite(merged);
    CHECK(pr != nullptr && isConst(pr->a, 0x1004));
    CHECK(merged.instructions.back().op == IROpcode::Fallthrough && *merged.instructions.back().target == 0x1004);
}

void test_liftBlock_bsrf_and_braf_add_pc_plus_4() {
    // BSRF R1 / BRAF R1 at 0x1000: target = R1 + 0x1004
    BasicBlock call = liftBlock(buildBlock({0x0103, 0xE001}, 0x1000, 0x1000));
    const IRInstruction* add = findOnly(call, IROpcode::Add32);
    CHECK(add != nullptr && isConst(add->b, 0x1004));
    size_t callAt = indexOf(call, IROpcode::CallIndirect);
    CHECK(callAt < call.instructions.size() && add && sameTemp(call.instructions[callAt].a, add->dst));
    CHECK(findPrWrite(call) != nullptr);

    BasicBlock jump = liftBlock(buildBlock({0x0123, 0xE001}, 0x1000, 0x1000));
    add = findOnly(jump, IROpcode::Add32);
    CHECK(add != nullptr && isConst(add->b, 0x1004));
    CHECK(jump.instructions.back().op == IROpcode::JumpIndirect);
    CHECK(add && sameTemp(jump.instructions.back().a, add->dst));
    CHECK(findPrWrite(jump) == nullptr); // a jump, not a call: PR untouched
}

void test_liftBlock_jmp_is_a_jump_not_a_call() {
    BasicBlock merged = liftBlock(buildBlock({0x412B, 0xE001}, 0x1000, 0x1000)); // JMP @R1
    CHECK(merged.instructions.back().op == IROpcode::JumpIndirect);
    CHECK(findPrWrite(merged) == nullptr);
    CHECK(indexOf(merged, IROpcode::Fallthrough) == merged.instructions.size());
}

void test_liftBlock_rts_reads_pr_before_delay_slot() {
    // The standard epilogue restores PR in RTS's delay slot... from the
    // stack: LDS.L @R15+,PR. RTS must return to the PR from *before* it.
    BasicBlock merged = liftBlock(buildBlock({0x000B, 0x4F26}, 0x1000, 0x1000));
    size_t readPrAt = indexOf(merged, IROpcode::ReadReg);
    size_t restoreAt = indexOfWrite(merged, Reg::PR);
    CHECK(readPrAt < restoreAt);
    CHECK(*merged.instructions[readPrAt].reg == Reg::PR);
    CHECK(merged.instructions.back().op == IROpcode::Return);
    CHECK(sameTemp(merged.instructions.back().a, merged.instructions[readPrAt].dst));
}

// RTE: SR = SSR before the delay slot (the slot runs with the restored SR),
// SPC read before it too, then return to SPC.
void test_liftBlock_rte_restores_sr_before_slot() {
    BasicBlock merged = liftBlock(buildBlock({0x002B, 0x6103}, 0x1000, 0x1000));   // RTE; MOV R0,R1
    const size_t priv = indexOfHelper(merged, "sh4_check_privileged");
    const size_t ssr = indexOfRead(merged, Reg::SSR);
    const size_t write = indexOfHelper(merged, "sh4_write_sr");
    const size_t spc = indexOfRead(merged, Reg::SPC);
    const size_t slot = indexOfWrite(merged, Reg::R1);
    CHECK(priv < ssr && ssr < write && write < slot && spc < slot);
    CHECK(isConst(merged.instructions[priv].a, 0x1000u) && isConst(merged.instructions[priv].b, 0x002Bu));
    CHECK(sameTemp(merged.instructions[write].a, merged.instructions[ssr].dst));
    CHECK(merged.instructions.back().op == IROpcode::Return);
    CHECK(sameTemp(merged.instructions.back().a, merged.instructions[spc].dst));
    CHECK(indexOfHelper(merged, "sh4_check_fpu_enabled") == merged.instructions.size());   // no FPU here

    // An FPU instruction in the slot is checked against the *restored* FD,
    // on top of the block's own check on entry.
    BasicBlock fpu = liftBlock(buildBlock({0x002B, 0xF21C}, 0x1000, 0x1000));   // RTE; FMOV FR1,FR2
    const size_t first = indexOfHelper(fpu, "sh4_check_fpu_enabled");
    const size_t second = indexOfHelper(fpu, "sh4_check_fpu_enabled", first + 1);
    const size_t fpuWrite = indexOfHelper(fpu, "sh4_write_sr");
    CHECK(first == 0 && isConst(fpu.instructions[first].a, 0x1000u));
    CHECK(second < fpu.instructions.size() && isConst(fpu.instructions[second].a, 0x1002u));
    CHECK(fpuWrite < second && second < indexOfWrite(fpu, Reg::FR2));

    // RTE alone (no delay slot in the code) stops; lifting it alone throws.
    BasicBlock lone = liftBlock(buildBlock({0x002B}, 0x1000, 0x1000));
    CHECK(lone.instructions.size() == 1 && lone.instructions[0].op == IROpcode::Unimplemented);
    bool threw = false;
    try {
        liftInstruction(decode(0x002B, 0x1000));
    } catch (const std::runtime_error&) {
        threw = true;
    }
    CHECK(threw);
}

void test_lift_pr_save_restore() {
    // STS.L PR,@-R15: addr = R15-4; [addr] = PR; R15 = addr
    BasicBlock push = liftInstruction(decode(0x4F22, 0x1000));
    std::vector<IROpcode> pushOps = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::Sub32, IROpcode::ReadReg,
        IROpcode::Store32, IROpcode::WriteReg,
    };
    CHECK(opSequence(push) == pushOps);
    if (opSequence(push) == pushOps) {
        CHECK(*push.instructions[3].reg == Reg::PR);
        CHECK(*push.instructions[5].reg == Reg::R15);
    }
    // LDS.L @R15+,PR: PR = [R15]; R15 += 4
    BasicBlock pop = liftInstruction(decode(0x4F26, 0x1000));
    std::vector<IROpcode> popOps = {
        IROpcode::Comment, IROpcode::ReadReg, IROpcode::Load32, IROpcode::WriteReg,
        IROpcode::Add32, IROpcode::WriteReg,
    };
    CHECK(opSequence(pop) == popOps);
    if (opSequence(pop) == popOps) {
        CHECK(*pop.instructions[3].reg == Reg::PR);
        CHECK(*pop.instructions[5].reg == Reg::R15);
    }
    // STS PR,R1 / LDS R1,PR
    BasicBlock sts = liftInstruction(decode(0x012A, 0x1000));
    CHECK(*sts.instructions[1].reg == Reg::PR && *sts.instructions[2].reg == Reg::R1);
    BasicBlock lds = liftInstruction(decode(0x412A, 0x1000));
    CHECK(*lds.instructions[1].reg == Reg::R1 && *lds.instructions[2].reg == Reg::PR);
}

// Two-function program used by the discovery/emission tests:
//   0x1000 BSR 0x100A ; 0x1002 MOV #1,R0 (slot) ; 0x1004 RTS ; 0x1006 MOV #2,R1 (slot)
//   0x1008 (padding)  ; 0x100A RTS ; 0x100C MOV #3,R2 (slot)
std::vector<uint16_t> twoFunctionProgram() {
    return {0xB003, 0xE001, 0x000B, 0xE102, 0x0009, 0x000B, 0xE203};
}

void test_discoverFunctions_follows_bsr() {
    std::vector<GuestFunction> fns = discoverFunctions(twoFunctionProgram(), 0x1000, {0x1000});
    CHECK(fns.size() == 2);
    if (fns.size() == 2) {
        CHECK(fns[0].entry == 0x1000 && fns[1].entry == 0x100A);
        CHECK(fns[1].blocks.size() == 1 && fns[1].blocks[0].end == BlockEnd::Return);
    }
}

void test_discoverFunctions_extra_entries_dedup_and_bounds() {
    // 0x100A listed explicitly too (also reached by BSR), 0x9000 is outside the code.
    std::vector<GuestFunction> fns =
        discoverFunctions(twoFunctionProgram(), 0x1000, {0x1000, 0x100A, 0x9000, 0x1000});
    CHECK(fns.size() == 2);
}

void test_emitProgramC_direct_calls_and_lookup_table() {
    std::string c = emitProgramC(discoverFunctions(twoFunctionProgram(), 0x1000, {0x1000}));
    CHECK(contains(c, "void sh4_fn_00001000(CPUState* cpu);"));
    CHECK(contains(c, "void sh4_fn_0000100A(CPUState* cpu);"));
    CHECK(contains(c, "    sh4_fn_0000100A(cpu);\n    sh4_check_return(cpu, 0x00001004u);"));
    CHECK(contains(c, "cpu->pc = "));
    CHECK(contains(c, "{0x00001000u, sh4_fn_00001000},"));
    CHECK(contains(c, "{0x0000100Au, sh4_fn_0000100A},"));
    CHECK(contains(c, "sh4_func sh4_program_find_function(uint32_t addr) {"));
    CHECK(!contains(c, "sh4_unimplemented"));
}

void test_emitCfgAsFunctionC_bsr_without_program_uses_lookup() {
    std::string c = emitCfgAsFunctionC(buildCFG(twoFunctionProgram(), 0x1000, 0x1000), "func_alone");
    CHECK(contains(c, "sh4_call(cpu, 0x0000100Au);"));
    CHECK(!contains(c, "sh4_fn_0000100A(cpu);"));
}

void test_emitProgramC_rejects_mirror_duplicates() {
    GuestFunction a; a.entry = 0x8C010000;
    GuestFunction b; b.entry = 0xAC010000; // same physical address, uncached view
    bool threw = false;
    try {
        emitProgramC({a, b});
    } catch (const std::runtime_error&) {
        threw = true;
    }
    CHECK(threw);
}

void test_functionNameFor() {
    CHECK(functionNameFor(0x8C010000) == "sh4_fn_8C010000");
}


// ---------------------------------------------------------------------
// Split output and the analysis behind the manifest
// ---------------------------------------------------------------------

// A small program at 0x8C010000 shaped like GCC output (the demo's pattern):
//   00 max2(a, b)            leaf, R0 = a > b ? a : b
//   0E pair(x, y)            JSR max2 through the literal pool, stores the
//                            result to @R8 (so R0 is read after the call),
//                            then tail-jumps (JMP) to fill
//   34 fill(p, v)            void: three stores, leaves junk in R0
//   40 sum5(a, b, c, d, e)   e is the first stack argument, @(0,R15)
//   pool at 0x2C: &max2, 0x30: &fill
std::vector<uint16_t> splitProgram() {
    std::vector<uint16_t> w(0x50 / 2, 0x0009);
    auto at = [&](unsigned off, std::initializer_list<uint16_t> words) {
        for (uint16_t x : words) { w[off / 2] = x; off += 2; }
    };
    at(0x00, {0x6043, 0x3457, 0x8901, 0x000B, 0x6053, 0x000B, 0x0009});         // max2
    at(0x0E, {0x4F22, 0x2F86, 0x6843, 0xD105, 0x410B, 0x0009, 0x2802,            // pair: push pr, r8; r8 = r4
              0x6483, 0xD104, 0x68F6, 0x4F26, 0x412B, 0x0009});                  //   r4 = r8; tail-jump fill
    w[0x2C / 2] = 0x0000; w[0x2E / 2] = 0x8C01;                                  // &max2
    w[0x30 / 2] = 0x0034; w[0x32 / 2] = 0x8C01;                                  // &fill
    at(0x34, {0xE004, 0x2452, 0x0456, 0xE008, 0x000B, 0x0456});                  // fill
    at(0x40, {0x6043, 0x305C, 0x306C, 0x307C, 0x51F0, 0x000B, 0x301C});         // sum5
    return w;
}

const FunctionFacts* factsFor(const std::vector<FunctionFacts>& facts, uint32_t entry) {
    for (const auto& f : facts) if (f.entry == entry) return &f;
    return nullptr;
}

bool hasReg(const std::vector<std::string>& regs, const std::string& name) {
    return std::find(regs.begin(), regs.end(), name) != regs.end();
}

void test_emitProgramParts_joins_to_emitProgramC() {
    const auto fns = discoverFunctions(twoFunctionProgram(), 0x1000, {0x1000});
    const ProgramParts parts = emitProgramParts(fns);
    std::string joined = parts.preamble + parts.prototypes + "\n";
    for (const auto& fn : parts.functions) joined += fn.body + "\n";
    joined += parts.table;
    CHECK_EQ(joined, emitProgramC(fns));
    CHECK_EQ(parts.functions.size(), size_t(2));
    CHECK_EQ(parts.functions[0].name, std::string("sh4_fn_00001000"));
    CHECK(parts.functions[0].body.rfind("void sh4_fn_00001000(CPUState* cpu) {", 0) == 0);
    CHECK(contains(parts.table, "sh4_func sh4_program_find_function(uint32_t addr) {"));
    CHECK(!contains(parts.table, "#include"));
}

void test_analyzeProgram_arguments_results_and_calls() {
    BinaryImage image;
    image.baseAddress = 0x8C010000;
    image.words = splitProgram();
    const uint32_t kMax2 = 0x8C010000, kPair = 0x8C01000E, kFill = 0x8C010034, kSum5 = 0x8C010040;
    // max2 and fill are only reached through registers: entry points, as
    // symbols would provide.
    const auto fns = discoverFunctions(image.words, image.baseAddress, {kPair, kSum5, kMax2, kFill});
    const auto facts = analyzeProgram(fns, &image);
    const FunctionFacts* max2 = factsFor(facts, kMax2);
    const FunctionFacts* pair = factsFor(facts, kPair);
    const FunctionFacts* fill = factsFor(facts, kFill);
    const FunctionFacts* sum5 = factsFor(facts, kSum5);
    CHECK(max2 && pair && fill && sum5);
    if (!max2 || !pair || !fill || !sum5) return;

    // Arguments: R4/R5 for the two-argument functions; pair passes its R5
    // straight on to fill (through the tail jump), so it reads it too.
    CHECK_EQ(max2->argRegs, 0x3u);
    CHECK_EQ(fill->argRegs, 0x3u);
    CHECK_EQ(pair->argRegs, 0x3u);
    CHECK_EQ(sum5->argRegs, 0xFu);
    CHECK_EQ(sum5->stackArgBytes, 4u);
    CHECK_EQ(max2->stackArgBytes, 0u);
    CHECK(hasReg(max2->entryReads, "pr"));
    CHECK(hasReg(max2->writes, "t"));
    CHECK(!hasReg(max2->entryReads, "r0"));

    // Calls through the literal pool are resolved; the tail jump too.
    CHECK_EQ(pair->calls.size(), size_t(2));
    if (pair->calls.size() == 2) {
        const CallSiteFacts& call = pair->calls[0];
        CHECK(call.target && *call.target == kMax2);
        CHECK(call.indirect && !call.tail);
        CHECK_EQ(call.returnAddress, 0x8C01001Au);
        CHECK_EQ(call.pc, 0x8C010016u);
        CHECK(call.resultRead);
        const CallSiteFacts& tail = pair->calls[1];
        CHECK(tail.target && *tail.target == kFill);
        CHECK(tail.tail && tail.resultReturned);
    }
    CHECK(pair->indirectCalls && pair->indirectJumps);
    CHECK_EQ(max2->callers, std::vector<uint32_t>{kPair});

    // Results: pair reads max2's R0; fill's R0 only flows on to pair's
    // caller, and pair has no known callers.
    CHECK_EQ(max2->result, std::string("used"));
    CHECK_EQ(fill->result, std::string("unknown"));
    CHECK_EQ(pair->result, std::string("unknown"));
    CHECK_EQ(sum5->result, std::string("unknown"));

    // Without the image the JSR can't be resolved, so it might read any of
    // R4-R7: the safe answer is that pair does too.
    const auto blind = analyzeProgram(fns);
    const FunctionFacts* pairBlind = factsFor(blind, kPair);
    CHECK(pairBlind && !pairBlind->calls.empty() && !pairBlind->calls[0].target);
    CHECK(pairBlind && pairBlind->argRegs == 0xFu);
}

void test_analyzeProgram_unused_result_when_callers_ignore_r0() {
    // main calls leaf with BSR and then overwrites R0 before reading it.
    //   00 STS.L PR,@-R15 / BSR leaf / NOP / MOV #1,R0 / LDS.L @R15+,PR / RTS / NOP
    //   0E leaf: MOV #5,R0 / RTS / NOP
    std::vector<uint16_t> w = {0x4F22, 0xB004, 0x0009, 0xE001, 0x4F26, 0x000B, 0x0009, 0xE005, 0x000B, 0x0009};
    const auto fns = discoverFunctions(w, 0x8C010000, {0x8C010000});
    const auto facts = analyzeProgram(fns);
    const FunctionFacts* leaf = factsFor(facts, 0x8C01000E);
    CHECK(leaf != nullptr);
    if (leaf) {
        CHECK_EQ(leaf->result, std::string("unused"));
        CHECK_EQ(leaf->argRegs, 0u);
    }
    const FunctionFacts* main = factsFor(facts, 0x8C010000);
    CHECK(main && main->calls.size() == 1 && !main->calls[0].indirect && !main->calls[0].resultRead);
}

void test_analyzeProgram_callers_relying_on_scratch_registers() {
    // GCC -fipa-ra style: main keeps a value in R6 across a call to a leaf it
    // knows doesn't touch R6, then uses it.
    //   00 STS.L PR,@-R15 / MOV #10,R6 / BSR leaf / NOP / ADD R6,R0 / LDS.L @R15+,PR / RTS / NOP
    //   10 leaf: MOV #5,R0 / RTS / NOP
    std::vector<uint16_t> w = {0x4F22, 0xE60A, 0xB004, 0x0009, 0x306C, 0x4F26, 0x000B, 0x0009,
                               0xE005, 0x000B, 0x0009};
    const auto facts = analyzeProgram(discoverFunctions(w, 0x8C010000, {0x8C010000}));
    const FunctionFacts* leaf = factsFor(facts, 0x8C010010);
    const FunctionFacts* main = factsFor(facts, 0x8C010000);
    CHECK(leaf && main);
    if (!leaf || !main) return;
    CHECK_EQ(leaf->callersRelyOn, std::vector<std::string>{"r6"});
    CHECK_EQ(leaf->result, std::string("used"));
    CHECK(main->calls.size() == 1 && main->calls[0].reliedOn == std::vector<std::string>{"r6"});
    CHECK(main->callersRelyOn.empty());
}

void test_writeSplitProgram_layout() {
    BinaryImage image;
    image.baseAddress = 0x8C010000;
    image.words = splitProgram();
    const auto fns = discoverFunctions(image.words, image.baseAddress,
                                       {0x8C01000E, 0x8C010040, 0x8C010000, 0x8C010034});
    const std::string dir = tempPath("drp_split_test");
    std::filesystem::remove_all(dir);
    SplitOptions options;
    options.sourceName = "demo \"test\".elf";
    options.entry = 0x8C01000E;
    options.symbols = {{0x8C010000, "_max2"}, {0x8C01000E, "_pair"}};
    const SplitSummary summary = writeSplitProgram(dir, image, fns, options);
    CHECK_EQ(summary.functions, fns.size());
    CHECK_EQ(summary.stops, size_t(0));
    CHECK_EQ(summary.files.size(), fns.size() + 4);

    auto slurp = [](const std::string& path) {
        std::ifstream in(path, std::ios::binary);
        std::stringstream ss;
        ss << in.rdbuf();
        return ss.str();
    };
    const std::string header = slurp(dir + "/program.h");
    CHECK(contains(header, "#include \"runtime.h\""));
    CHECK(contains(header, "void sh4_fn_8C010000(CPUState* cpu);  /* _max2 */"));
    CHECK(contains(header, "void sh4_fn_8C010040(CPUState* cpu);\n"));
    CHECK(contains(header, "extern const uint32_t sh4_program_entry;"));

    const ProgramParts parts = emitProgramParts(fns);
    for (const auto& fn : parts.functions) {
        char name[32];
        std::snprintf(name, sizeof(name), "/original/fn_%08X.c", fn.entry);
        const std::string file = slurp(dir + name);
        CHECK(contains(file, "#include \"program.h\"\n\n" + fn.body));
    }
    const std::string table = slurp(dir + "/table.c");
    CHECK(contains(table, parts.table));
    CHECK(contains(table, "const uint32_t sh4_program_entry = 0x8C01000Eu;"));

    const std::string bin = slurp(dir + "/image.bin");
    CHECK_EQ(bin.size(), image.words.size() * 2);
    CHECK(bin.size() >= 2 && static_cast<unsigned char>(bin[0]) == 0x43 && static_cast<unsigned char>(bin[1]) == 0x60);

    const std::string manifest = slurp(dir + "/manifest.json");
    CHECK(contains(manifest, "\"format\": \"drp-split-1\""));
    CHECK(contains(manifest, "\"source\": \"demo \\\"test\\\".elf\""));
    CHECK(contains(manifest, "\"entry\": \"0x8C01000E\""));
    CHECK(contains(manifest, "\"symbol\": \"_max2\""));
    CHECK(contains(manifest, "\"name\": \"max2\""));
    CHECK(contains(manifest, "\"file\": \"original/fn_8C010000.c\""));
    CHECK(contains(manifest, "\"arg_regs\": [\"r4\", \"r5\"]"));
    CHECK(contains(manifest, "\"stack_arg_bytes\": 4"));
    CHECK(contains(manifest, "\"result\": \"used\""));
    CHECK(contains(manifest, "\"callers_rely_on\": []"));
    CHECK(contains(manifest, "\"target\": \"0x8C010034\", \"indirect\": true, \"tail\": true"));
    CHECK(contains(manifest, "8C010000  6043  MOV R4,R0"));
    // Balanced braces and brackets, a cheap well-formedness check.
    int braces = 0, brackets = 0;
    bool inString = false, neverNegative = true;
    for (size_t i = 0; i < manifest.size(); ++i) {
        char c = manifest[i];
        if (inString) { if (c == '\\') ++i; else if (c == '"') inString = false; continue; }
        if (c == '"') inString = true;
        braces += (c == '{') - (c == '}');
        brackets += (c == '[') - (c == ']');
        neverNegative = neverNegative && braces >= 0 && brackets >= 0;
    }
    CHECK(neverNegative);
    CHECK_EQ(braces, 0);
    CHECK_EQ(brackets, 0);
    std::filesystem::remove_all(dir);
}

void test_jsonString_escapes() {
    CHECK_EQ(jsonString("a\"b\\c\nd\te\x01"), std::string("\"a\\\"b\\\\c\\nd\\te\\u0001\""));
    CHECK_EQ(jsonString(""), std::string("\"\""));
}

// ---------------------------------------------------------------------
// ELF loading
// ---------------------------------------------------------------------

void put16(std::vector<uint8_t>& b, size_t at, uint16_t v) {
    if (b.size() < at + 2) b.resize(at + 2, 0);
    b[at] = v & 0xFF; b[at + 1] = v >> 8;
}
void put32(std::vector<uint8_t>& b, size_t at, uint32_t v) {
    if (b.size() < at + 4) b.resize(at + 4, 0);
    for (int i = 0; i < 4; ++i) b[at + i] = (v >> (8 * i)) & 0xFF;
}

// A minimal SH ELF: one executable PT_LOAD at 0x8C010000 holding `code`,
// and a symbol table with FUNC symbols {name, offset} plus one OBJECT
// symbol (which must be ignored).
std::vector<uint8_t> makeElf(const std::vector<uint16_t>& code,
                             const std::vector<std::pair<std::string, uint32_t>>& funcs,
                             uint16_t machine = 42) {
    const uint32_t base = 0x8C010000;
    std::vector<uint8_t> b(52, 0);
    b[0] = 0x7F; b[1] = 'E'; b[2] = 'L'; b[3] = 'F'; b[4] = 1; b[5] = 1; b[6] = 1;
    put16(b, 16, 2); put16(b, 18, machine); put32(b, 20, 1); put32(b, 24, base);
    put16(b, 40, 52); put16(b, 42, 32); put16(b, 46, 40);

    const size_t phoff = 52, textOff = phoff + 32;
    put32(b, 28, phoff); put16(b, 44, 1);
    for (size_t i = 0; i < code.size(); ++i) put16(b, textOff + 2 * i, code[i]);
    const uint32_t textSize = static_cast<uint32_t>(code.size() * 2);
    put32(b, phoff + 0, 1); put32(b, phoff + 4, textOff); put32(b, phoff + 8, base);
    put32(b, phoff + 12, base); put32(b, phoff + 16, textSize); put32(b, phoff + 20, textSize);
    put32(b, phoff + 24, 5);

    std::string strtab(1, '\0');
    std::vector<uint8_t> symtab(16, 0);
    auto addSym = [&](const std::string& name, uint32_t value, uint8_t type) {
        size_t at = symtab.size();
        put32(symtab, at, static_cast<uint32_t>(strtab.size()));
        put32(symtab, at + 4, value); put32(symtab, at + 8, 2);
        symtab.resize(at + 16, 0);
        symtab[at + 12] = static_cast<uint8_t>(0x10 | type);
        strtab += name + '\0';
    };
    for (const auto& [name, off] : funcs) addSym(name, base + off, 2);
    addSym("an_object", base, 1);

    const size_t symOff = b.size();
    b.insert(b.end(), symtab.begin(), symtab.end());
    const size_t strOff = b.size();
    b.insert(b.end(), strtab.begin(), strtab.end());
    const size_t shoff = (b.size() + 3) & ~size_t{3};
    b.resize(shoff + 3 * 40, 0);
    put32(b, 32, static_cast<uint32_t>(shoff)); put16(b, 48, 3);
    // section 1: .symtab (link -> section 2)
    put32(b, shoff + 40 + 4, 2); put32(b, shoff + 40 + 16, static_cast<uint32_t>(symOff));
    put32(b, shoff + 40 + 20, static_cast<uint32_t>(symtab.size())); put32(b, shoff + 40 + 24, 2);
    put32(b, shoff + 40 + 36, 16);
    // section 2: .strtab
    put32(b, shoff + 80 + 4, 3); put32(b, shoff + 80 + 16, static_cast<uint32_t>(strOff));
    put32(b, shoff + 80 + 20, static_cast<uint32_t>(strtab.size()));
    return b;
}

void test_parseElf_reads_code_entry_and_function_symbols() {
    std::vector<uint8_t> elf = makeElf(twoFunctionProgram(), {{"callee", 0xA}, {"main", 0}});
    CHECK(looksLikeElf(elf));
    ElfProgram prog = parseElf(elf);
    CHECK(prog.entry == 0x8C010000u);
    CHECK(prog.image.baseAddress == 0x8C010000u);
    CHECK(prog.image.words == twoFunctionProgram());
    CHECK(prog.functions.size() == 2);                 // the OBJECT symbol is ignored
    if (prog.functions.size() == 2) {
        CHECK(prog.functions[0].name == "main" && prog.functions[0].address == 0x8C010000u); // sorted
        CHECK(prog.functions[1].name == "callee" && prog.functions[1].address == 0x8C01000Au);
    }
}

void test_parseElf_rejects_bad_input() {
    auto throws = [](const std::vector<uint8_t>& bytes) {
        try { parseElf(bytes); } catch (const std::runtime_error&) { return true; }
        return false;
    };
    std::vector<uint8_t> good = makeElf({0x000B, 0x0009}, {});
    CHECK(!throws(good));
    CHECK(throws({'n', 'o', 'p', 'e'}));                           // bad magic
    CHECK(throws(makeElf({0x000B, 0x0009}, {}, 62)));             // x86-64, not SH
    std::vector<uint8_t> truncated(good.begin(), good.begin() + 30);
    CHECK(throws(truncated));                                       // cut off in the header
    std::vector<uint8_t> bigEndian = good;
    bigEndian[5] = 2;
    CHECK(throws(bigEndian));
}

// ---------------------------------------------------------------------
// Coverage report
// ---------------------------------------------------------------------

void test_instructionForm_is_generic() {
    CHECK(instructionForm(*lookupInstruction(0x0216)) == "MOV.L Rm,@(R0,Rn)");
    CHECK(instructionForm(*lookupInstruction(0x7FFC)) == "ADD #imm,Rn");
    CHECK(instructionForm(*lookupInstruction(0x8D02)) == "BT/S label");
    CHECK(instructionForm(*lookupInstruction(0xF6ED)) == "FIPR FVm,FVn");
    CHECK(instructionForm(*lookupInstruction(0x0009)) == "NOP");
    CHECK(lookupInstruction(0x0000) == nullptr);
}

void test_analyzeCoverage_counts_and_ranks() {
    // Uses only stops that stay stops as the lifter grows: LDTLB (never
    // lifted) and an invalid word.
    // f0 @0x1000: BSR f1; LDTLB (slot); RTS; LDTLB (slot)
    // f1 @0x1008: LDTLB; invalid word (ends the block)
    std::vector<uint16_t> code = {0xB002, 0x0038, 0x000B, 0x0038, 0x0038, 0xFFFF};
    std::vector<GuestFunction> fns = discoverFunctions(code, 0x1000, {0x1000});
    CHECK(fns.size() == 2);
    LiftCoverage cov = analyzeCoverage(fns, {{0x1008, "helper"}});
    CHECK(cov.functions == 2);
    CHECK(cov.instructions == 6);
    CHECK(cov.stopped == 4);                           // 3x LDTLB, 1x invalid word
    CHECK(cov.lifted == 2);                            // BSR, RTS
    CHECK(cov.directCalls == 1 && cov.registerCalls == 0);
    CHECK(cov.missing.size() == 2);
    if (cov.missing.size() == 2) {
        CHECK(cov.missing[0].form == "LDTLB" && cov.missing[0].count == 3 && cov.missing[0].firstPc == 0x1002);
        CHECK(cov.missing[1].form == "(invalid word)" && cov.missing[1].count == 1);
    }
    CHECK(cov.perFunction.size() == 2 && cov.perFunction[1].name == "helper" &&
          cov.perFunction[1].stops == 2);
}

void test_analyzeCoverage_counts_shared_code_once() {
    // Two entry points into the same straight-line code: 0x1000 and 0x1002.
    std::vector<uint16_t> code = {0xE001, 0x0038, 0x000B, 0xE002};
    LiftCoverage cov = analyzeCoverage(discoverFunctions(code, 0x1000, {0x1000, 0x1002}));
    CHECK(cov.functions == 2);
    CHECK(cov.instructions == 4);                      // not 4 + 3
    CHECK(cov.stopped == 1);                           // the LDTLB, once
}

void test_analyzeCoverage_context_stops_and_invalid_words() {
    // BRA whose delay slot is outside the code; separately an invalid word.
    LiftCoverage braCov = analyzeCoverage(discoverFunctions({0xA002}, 0x1000, {0x1000}));
    CHECK(braCov.missing.size() == 1 && braCov.missing[0].form == "(delay slot outside the loaded code)");
    LiftCoverage badCov = analyzeCoverage(discoverFunctions({0xE001, 0xFFFF}, 0x1000, {0x1000}));
    CHECK(badCov.missing.size() == 1 && badCov.missing[0].form == "(invalid word)");
    CHECK(badCov.blockEnds[BlockEnd::Invalid] == 1);
}

void test_formatCoverageReport_mentions_key_numbers() {
    std::vector<uint16_t> code = {0xB002, 0x0038, 0x000B, 0x0038, 0x0038, 0xFFFF};
    std::string report = formatCoverageReport(
        analyzeCoverage(discoverFunctions(code, 0x1000, {0x1000})), 25, true);
    CHECK(contains(report, "instructions   6"));
    CHECK(contains(report, "would stop     4   66.7%"));
    CHECK(contains(report, "LDTLB"));
    CHECK(contains(report, "(invalid word)"));
    CHECK(contains(report, "== Functions"));
    std::string clean = formatCoverageReport(analyzeCoverage(discoverFunctions({0x000B, 0xE001}, 0x1000, {0x1000})));
    CHECK(contains(clean, "none - everything reachable lifts"));
}

} // namespace

int main() {
    runTest("decode_add", test_decode_add);
    runTest("decode_sub", test_decode_sub);
    runTest("decode_and", test_decode_and);
    runTest("decode_clrt", test_decode_clrt);
    runTest("decode_reg_reg_compares", test_decode_reg_reg_compares);
    runTest("decode_reg_zero_compares", test_decode_reg_zero_compares);
    runTest("decode_cmp_eq_imm", test_decode_cmp_eq_imm);
    runTest("decode_bt", test_decode_bt);
    runTest("decode_bt_negative_disp", test_decode_bt_negative_disp);
    runTest("decode_bf", test_decode_bf);
    runTest("decode_bra", test_decode_bra);
    runTest("decode_invalid", test_decode_invalid);
    runTest("coverage_matches_table", test_coverage_matches_table);
    runTest("opcode_to_string", test_opcode_to_string);

    runTest("lift_add", test_lift_add);
    runTest("lift_sub", test_lift_sub);
    runTest("lift_and", test_lift_and);
    runTest("lift_clrt", test_lift_clrt);
    runTest("lift_reg_reg_compare_writes_t", test_lift_reg_reg_compare_writes_t);
    runTest("lift_reg_zero_compare", test_lift_reg_zero_compare);
    runTest("lift_cmp_eq_imm", test_lift_cmp_eq_imm);
    runTest("lift_bt", test_lift_bt);
    runTest("lift_bf", test_lift_bf);
    runTest("lift_bra_throws", test_lift_bra_throws);
    runTest("lift_unsupported_opcode", test_lift_unsupported_opcode);
    runTest("lift_decoded_but_unlifted_instruction_stops", test_lift_decoded_but_unlifted_instruction_stops);
    runTest("lift_invalid_word_says_invalid", test_lift_invalid_word_says_invalid);
    runTest("lift_never_silently_drops_any_encoding", test_lift_never_silently_drops_any_encoding);
    runTest("lift_nop", test_lift_nop);
    runTest("liftBlock_running_off_decoded_code_exits", test_liftBlock_running_off_decoded_code_exits);
    runTest("liftBlock_empty_block_exits", test_liftBlock_empty_block_exits);
    runTest("liftBlock_bra_without_delay_slot_stops", test_liftBlock_bra_without_delay_slot_stops);
    runTest("liftBlock_rte_with_branch_in_slot_stops_without_lifting_it", test_liftBlock_rte_with_branch_in_slot_stops_without_lifting_it);
    runTest("liftBlock_stop_mid_block_is_kept", test_liftBlock_stop_mid_block_is_kept);

    runTest("lift_mov_reg_reg", test_lift_mov_reg_reg);
    runTest("lift_mov_imm_sign_extends", test_lift_mov_imm_sign_extends);
    runTest("lift_mov_l_pcrel_loads_resolved_address", test_lift_mov_l_pcrel_loads_resolved_address);
    runTest("lift_mov_w_pcrel_sign_extends", test_lift_mov_w_pcrel_sign_extends);
    runTest("lift_mova_writes_address", test_lift_mova_writes_address);
    runTest("lift_push_predec", test_lift_push_predec);
    runTest("lift_push_same_register_stores_old_value", test_lift_push_same_register_stores_old_value);
    runTest("lift_pop_postinc", test_lift_pop_postinc);
    runTest("lift_postinc_same_register_skips_increment", test_lift_postinc_same_register_skips_increment);
    runTest("lift_byte_load_sign_extends", test_lift_byte_load_sign_extends);
    runTest("lift_disp_scales_by_access_size", test_lift_disp_scales_by_access_size);
    runTest("lift_gbr_forms_read_gbr", test_lift_gbr_forms_read_gbr);
    runTest("lift_r0_index", test_lift_r0_index);
    runTest("lift_all_mov_family_supported", test_lift_all_mov_family_supported);
    runTest("ir_opcode_names_cover_memory_ops", test_ir_opcode_names_cover_memory_ops);

    runTest("buildBlock_straight_line_runs_off_buffer", test_buildBlock_straight_line_runs_off_buffer);
    runTest("buildBlock_bt_has_two_successors", test_buildBlock_bt_has_two_successors);
    runTest("buildBlock_bra_folds_in_delay_slot", test_buildBlock_bra_folds_in_delay_slot);
    runTest("buildBlock_bra_missing_delay_slot_still_closes", test_buildBlock_bra_missing_delay_slot_still_closes);
    runTest("buildBlock_invalid_word_ends_block", test_buildBlock_invalid_word_ends_block);
    runTest("buildBlock_entry_outside_buffer_is_empty", test_buildBlock_entry_outside_buffer_is_empty);
    runTest("buildCFG_diamond_reconverges_once", test_buildCFG_diamond_reconverges_once);
    runTest("buildBlock_end_kinds_for_simple_blocks", test_buildBlock_end_kinds_for_simple_blocks);
    runTest("buildBlock_bt_s_falls_through_past_delay_slot", test_buildBlock_bt_s_falls_through_past_delay_slot);
    runTest("buildBlock_bf_s_falls_through_past_delay_slot", test_buildBlock_bf_s_falls_through_past_delay_slot);
    runTest("buildBlock_delayed_conditional_same_target_listed_once", test_buildBlock_delayed_conditional_same_target_listed_once);
    runTest("buildBlock_delayed_conditional_missing_delay_slot_keeps_both_edges", test_buildBlock_delayed_conditional_missing_delay_slot_keeps_both_edges);
    runTest("buildBlock_bsr_records_callee_and_returns_to_pc_plus_4", test_buildBlock_bsr_records_callee_and_returns_to_pc_plus_4);
    runTest("buildBlock_register_calls_return_to_pc_plus_4", test_buildBlock_register_calls_return_to_pc_plus_4);
    runTest("buildBlock_indirect_jumps_have_no_static_successors", test_buildBlock_indirect_jumps_have_no_static_successors);
    runTest("buildBlock_returns_end_the_block", test_buildBlock_returns_end_the_block);
    runTest("buildCFG_follows_return_address_not_callee", test_buildCFG_follows_return_address_not_callee);
    runTest("buildCFG_delay_slot_never_starts_a_block", test_buildCFG_delay_slot_never_starts_a_block);
    runTest("liftBlock_branch_in_bra_delay_slot_stops_instead_of_throwing", test_liftBlock_branch_in_bra_delay_slot_stops_instead_of_throwing);

    runTest("liftBlock_straight_line_matches_per_instruction_lift", test_liftBlock_straight_line_matches_per_instruction_lift);
    runTest("liftBlock_renumbers_temps_uniquely", test_liftBlock_renumbers_temps_uniquely);
    runTest("liftBlock_fuses_bra_with_delay_slot", test_liftBlock_fuses_bra_with_delay_slot);
    runTest("liftBlock_renumbers_store_operands", test_liftBlock_renumbers_store_operands);

    runTest("packWords_little_endian", test_packWords_little_endian);
    runTest("packWords_big_endian", test_packWords_big_endian);
    runTest("packWords_rejects_odd_length", test_packWords_rejects_odd_length);
    runTest("loadBinaryFile_roundtrip", test_loadBinaryFile_roundtrip);
    runTest("loadBinaryFile_missing_file_throws", test_loadBinaryFile_missing_file_throws);
    runTest("loadBinarySlice_reads_subset", test_loadBinarySlice_reads_subset);

    runTest("emitFunctionC_add_block_shape", test_emitFunctionC_add_block_shape);
    runTest("emitFunctionC_branch_uses_goto", test_emitFunctionC_branch_uses_goto);
    runTest("emitFunctionC_two_blocks_have_disjoint_temp_names", test_emitFunctionC_two_blocks_have_disjoint_temp_names);
    runTest("emitFunctionC_dead_end_block_always_gets_explicit_terminator", test_emitFunctionC_dead_end_block_always_gets_explicit_terminator);
    runTest("emitFunctionC_entry_label_omitted_when_unreferenced", test_emitFunctionC_entry_label_omitted_when_unreferenced);
    runTest("emitCfgAsFunctionC_end_to_end_compiles_diamond", test_emitCfgAsFunctionC_end_to_end_compiles_diamond);
    runTest("emitCfgAsFunctionC_bra_block_compiles", test_emitCfgAsFunctionC_bra_block_compiles);
    runTest("emitFunctionC_memory_ops_use_runtime_helpers", test_emitFunctionC_memory_ops_use_runtime_helpers);
    runTest("emitFunctionC_stops_are_runtime_calls", test_emitFunctionC_stops_are_runtime_calls);
    runTest("emitFunctionC_branch_out_of_code_exits_through_runtime", test_emitFunctionC_branch_out_of_code_exits_through_runtime);
    runTest("emitFunctionC_block_without_successor_stops", test_emitFunctionC_block_without_successor_stops);
    runTest("emitFunctionC_escapes_text", test_emitFunctionC_escapes_text);

    runTest("ir_stage1_opcode_names", test_ir_stage1_opcode_names);
    runTest("emit_stage1_ops", test_emit_stage1_ops);
    runTest("emit_rejects_malformed_stage1_ir", test_emit_rejects_malformed_stage1_ir);

    runTest("lift_stage1_all_forms", test_lift_stage1_all_forms);
    runTest("lift_shll_takes_t_from_bit31", test_lift_shll_takes_t_from_bit31);
    runTest("lift_fixed_shifts_leave_t_alone", test_lift_fixed_shifts_leave_t_alone);
    runTest("lift_rotcl_reads_old_t_before_writing_new", test_lift_rotcl_reads_old_t_before_writing_new);
    runTest("lift_xtrct_reads_both_before_writing", test_lift_xtrct_reads_both_before_writing);
    runTest("lift_dt_writes_rn_then_t_from_new_value", test_lift_dt_writes_rn_then_t_from_new_value);
    runTest("lift_immediates_extend_correctly", test_lift_immediates_extend_correctly);
    runTest("lift_shad_shld_use_helpers", test_lift_shad_shld_use_helpers);
    runTest("lift_movt_and_sett", test_lift_movt_and_sett);

    runTest("lift_stage2_all_forms", test_lift_stage2_all_forms);
    runTest("lift_carry_ops_read_t_first_and_or_both_carries", test_lift_carry_ops_read_t_first_and_or_both_carries);
    runTest("lift_overflow_ops_take_t_from_sign_bit", test_lift_overflow_ops_take_t_from_sign_bit);

    runTest("lift_stage3_all_forms", test_lift_stage3_all_forms);
    runTest("new_registers_have_names_types_and_c", test_new_registers_have_names_types_and_c);
    runTest("lift_multiplies_write_mac", test_lift_multiplies_write_mac);
    runTest("lift_mac_order_and_helper", test_lift_mac_order_and_helper);
    runTest("lift_division_steps", test_lift_division_steps);
    runTest("lift_mac_register_moves", test_lift_mac_register_moves);

    runTest("lift_stage4_all_forms", test_lift_stage4_all_forms);
    runTest("lift_gbr_byte_ops", test_lift_gbr_byte_ops);
    runTest("lift_tas_b", test_lift_tas_b);
    runTest("lift_movca_and_cache_ops", test_lift_movca_and_cache_ops);
    runTest("lift_gbr_moves", test_lift_gbr_moves);

    runTest("lift_stage5_all_forms", test_lift_stage5_all_forms);
    runTest("fp_mode_dependence", test_fp_mode_dependence);
    runTest("lift_fp_single_and_double", test_lift_fp_single_and_double);
    runTest("lift_fp_mode_illegal_forms", test_lift_fp_mode_illegal_forms);
    runTest("lift_fmov_pairs", test_lift_fmov_pairs);
    runTest("fpscr_writes_and_block_split", test_fpscr_writes_and_block_split);
    runTest("liftBlock_mode_switch_shape", test_liftBlock_mode_switch_shape);
    runTest("liftBlock_fschg_flips_sz_in_each_copy", test_liftBlock_fschg_flips_sz_in_each_copy);
    runTest("coverage_ignores_fpu_mode_stops", test_coverage_ignores_fpu_mode_stops);
    runTest("lift_stage6_all_forms", test_lift_stage6_all_forms);
    runTest("lift_sr_moves", test_lift_sr_moves);
    runTest("lift_system_register_moves", test_lift_system_register_moves);
    runTest("lift_trapa_and_sleep", test_lift_trapa_and_sleep);
    runTest("system_changes_end_blocks", test_system_changes_end_blocks);
    runTest("fpu_blocks_check_fd", test_fpu_blocks_check_fd);
    runTest("emit_system_code", test_emit_system_code);
    runTest("coverage_counts_rte_and_system_ops", test_coverage_counts_rte_and_system_ops);

    runTest("lift_lone_delayed_conditional_throws", test_lift_lone_delayed_conditional_throws);
    runTest("liftBlock_bt_s_reads_t_before_delay_slot", test_liftBlock_bt_s_reads_t_before_delay_slot);
    runTest("liftBlock_bf_s_negates_t_before_delay_slot", test_liftBlock_bf_s_negates_t_before_delay_slot);
    runTest("liftBlock_bt_s_delay_slot_temps_are_renumbered", test_liftBlock_bt_s_delay_slot_temps_are_renumbered);
    runTest("liftBlock_delayed_conditional_missing_slot_stops", test_liftBlock_delayed_conditional_missing_slot_stops);
    runTest("liftBlock_delayed_conditional_branch_in_slot_stops", test_liftBlock_delayed_conditional_branch_in_slot_stops);
    runTest("liftBlock_delayed_conditional_unsupported_slot_stops_before_branching", test_liftBlock_delayed_conditional_unsupported_slot_stops_before_branching);
    runTest("emitCfgAsFunctionC_delayed_conditional_labels_both_paths", test_emitCfgAsFunctionC_delayed_conditional_labels_both_paths);

    runTest("lift_lone_calls_returns_jumps_throw", test_lift_lone_calls_returns_jumps_throw);
    runTest("liftBlock_bsr_sets_pr_before_delay_slot_and_calls", test_liftBlock_bsr_sets_pr_before_delay_slot_and_calls);
    runTest("liftBlock_jsr_reads_target_before_delay_slot", test_liftBlock_jsr_reads_target_before_delay_slot);
    runTest("liftBlock_bsrf_and_braf_add_pc_plus_4", test_liftBlock_bsrf_and_braf_add_pc_plus_4);
    runTest("liftBlock_jmp_is_a_jump_not_a_call", test_liftBlock_jmp_is_a_jump_not_a_call);
    runTest("liftBlock_rts_reads_pr_before_delay_slot", test_liftBlock_rts_reads_pr_before_delay_slot);
    runTest("liftBlock_rte_restores_sr_before_slot", test_liftBlock_rte_restores_sr_before_slot);
    runTest("lift_pr_save_restore", test_lift_pr_save_restore);
    runTest("discoverFunctions_follows_bsr", test_discoverFunctions_follows_bsr);
    runTest("discoverFunctions_extra_entries_dedup_and_bounds", test_discoverFunctions_extra_entries_dedup_and_bounds);
    runTest("emitProgramC_direct_calls_and_lookup_table", test_emitProgramC_direct_calls_and_lookup_table);
    runTest("emitCfgAsFunctionC_bsr_without_program_uses_lookup", test_emitCfgAsFunctionC_bsr_without_program_uses_lookup);
    runTest("emitProgramC_rejects_mirror_duplicates", test_emitProgramC_rejects_mirror_duplicates);
    runTest("functionNameFor", test_functionNameFor);
    runTest("emitProgramParts_joins_to_emitProgramC", test_emitProgramParts_joins_to_emitProgramC);
    runTest("analyzeProgram_arguments_results_and_calls", test_analyzeProgram_arguments_results_and_calls);
    runTest("analyzeProgram_unused_result_when_callers_ignore_r0", test_analyzeProgram_unused_result_when_callers_ignore_r0);
    runTest("analyzeProgram_callers_relying_on_scratch_registers", test_analyzeProgram_callers_relying_on_scratch_registers);
    runTest("writeSplitProgram_layout", test_writeSplitProgram_layout);
    runTest("jsonString_escapes", test_jsonString_escapes);

    runTest("parseElf_reads_code_entry_and_function_symbols", test_parseElf_reads_code_entry_and_function_symbols);
    runTest("parseElf_rejects_bad_input", test_parseElf_rejects_bad_input);
    runTest("instructionForm_is_generic", test_instructionForm_is_generic);
    runTest("analyzeCoverage_counts_and_ranks", test_analyzeCoverage_counts_and_ranks);
    runTest("analyzeCoverage_counts_shared_code_once", test_analyzeCoverage_counts_shared_code_once);
    runTest("analyzeCoverage_context_stops_and_invalid_words", test_analyzeCoverage_context_stops_and_invalid_words);
    runTest("formatCoverageReport_mentions_key_numbers", test_formatCoverageReport_mentions_key_numbers);

    std::cerr << "\n" << (g_total - g_failures) << "/" << g_total << " checks passed\n";
    if (g_failures > 0) {
        std::cerr << g_failures << " FAILURE(S)\n";
        return 1;
    }
    std::cerr << "All tests passed.\n";
    return 0;
}
