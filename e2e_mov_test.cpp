// End-to-end checks: recompiles small hand-assembled SH-4 programs to C,
// compiles that C with the system C compiler, runs it, and checks the
// result. Unlike tests.cpp (which checks IR shape), this proves what the
// emitted code actually does when it runs.
//
//   mov            The MOV family computes the right register and memory
//                  values, and control leaves at the right address.
//   unsupported    An instruction the lifter can't handle stops the program
//                  with its address, instead of being skipped.
//   run_off_end    Running past the decoded code stops the program instead
//                  of quietly returning.
//   branch_out     A branch to code that wasn't decoded stops the program.
//   delayed_branches  BT/S and BF/S: taken and not taken, the delay slot runs
//                  on both paths, and a delay slot that changes T doesn't
//                  change where the branch goes.
//   calls          Several guest functions, each recompiled to a C function:
//                  BSR, JSR (through a mirror address), BSRF, tail-jumps with
//                  JMP and BRAF, PR saved and restored on the stack, and the
//                  final RTS returning all the way out to the host.
//   bad_return     A function that rewrites PR returns to the wrong place:
//                  must stop, not carry on.
//   call_unknown   JSR to an address that isn't a recompiled function: stops.
//   alu            Stage 1 instructions together: a DT/BF loop, byte swaps,
//                  extensions, SHAD/SHLD, rotates through T, #imm logic and
//                  a chain of fixed shifts.
//   carry          Stage 2: 64-bit add/subtract/negate chained through T,
//                  ADDV/SUBV overflow, carries and borrows caused by T alone.
//   divide         Stage 3: 32-step DIV1 sequences (unsigned and signed),
//                  1000+ divisions checked against C's `/`.
//   multiply       Stage 3: every multiply, MAC.L/MAC.W dot products, MAC
//                  pushed/popped with STS.L/LDS.L.
//   mac_saturation Stage 3: MAC.L/MAC.W with S = 1 on 8 cases measured on a
//                  real SH7091.
//   memory_ops     Stage 4: GBR byte ops, TAS.B, cache ops, and a store-queue
//                  transfer through a host store-queue handler.
//   pref_sq_unhandled  PREF to the store queues with no handler: stops.
//   fpu            Stage 5: single precision, a KOS-style fmov.d matrix load
//                  into XMTRX with FTRV/FIPR, XD moves and FRCHG, and a switch
//                  to double precision via LDS FPSCR - run in both rounding
//                  modes against exactly computed results.
//   fpu_reserved_mode  FPSCR.PR and SZ both 1 (reserved): stops.
//   fpu_denormal_dn0   A denormal operand with FPSCR.DN = 0: stops.
//   exceptions     Stage 6, from the reset state: register banks (LDC SR,
//                  Rn_BANK moves), TRAPA into a recompiled handler at
//                  VBR + 0x100 that reads EXPEVT/TRA and returns with RTE
//                  (whose delay slot runs in the restored bank), an interrupt
//                  delivered from the SLEEP hook to a handler at VBR + 0x600,
//                  a TRAPA the host handles, and interrupts SR blocks.
//   privileged_user_mode, fpu_disabled, trapa_no_handler, trapa_bl_set,
//   sleep_no_hook, context_switch
//                  The Stage 6 stops: a privileged instruction with MD = 0,
//                  FPU code with FD = 1, TRAPA with no recompiled handler or
//                  with BL = 1, SLEEP with no host hook, and a handler that
//                  returns somewhere other than where it was entered from.
//
//   calls_split, exceptions_split
//                  The calls and exceptions programs again, built from the
//                  split layout (recompile --split: one file per function,
//                  program.h, table.c) instead of one file.
//
// Every scenario is recompiled with discoverFunctions() + emitProgramC(),
// i.e. the same path a real program takes (or writeSplitProgram()).
//
// Needs a C compiler on PATH (`cc` by default, override with the CC
// environment variable) and must be run from the directory containing
// runtime.h. Works on Linux, macOS and Windows (MinGW or Clang):
//   g++ -std=c++17 e2e_mov_test.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp emitter.cpp split.cpp -o e2e_mov_test
// (the C it builds is linked with -lm, for the FPU helpers' sqrt/sin/cos)
//   ./e2e_mov_test          (Windows: e2e_mov_test.exe)
#include "blockbuilder.hpp"
#include "emitter.hpp"
#include "split.hpp"

#include <cstdio>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

namespace {

namespace fs = std::filesystem;

const uint32_t kBase = 0x8C010000; // main RAM, P1 view

// ---- Scenario: mov ---------------------------------------------------------
//   addr  word  instruction                 effect
const std::vector<uint16_t> kMovProgram = {
    0x2F86, // 00 MOV.L R8,@-R15       push R8
    0x2F96, // 02 MOV.L R9,@-R15       push R9
    0xE3FB, // 04 MOV #-5,R3           R3 = 0xFFFFFFFB
    0xD906, // 06 MOV.L @(24,PC),R9    R9 = [0x20] = 0x12345678
    0x910C, // 08 MOV.W @(24,PC),R1    R1 = sext16([0x24]) = 0xFFFF8001
    0x2492, // 0A MOV.L R9,@R4         [R4] = 0x12345678
    0x8541, // 0C MOV.W @(2,R4),R0     R0 = sext16(0x1234) = 0x1234
    0xC201, // 0E MOV.L R0,@(4,GBR)    [GBR+4] = 0x1234
    0x2760, // 10 MOV.B R6,@R7         [R7] = 0xF0
    0x6570, // 12 MOV.B @R7,R5         R5 = sext8(0xF0) = 0xFFFFFFF0
    0x6246, // 14 MOV.L @R4+,R2        R2 = 0x12345678, R4 += 4
    0xC702, // 16 MOVA @(8,PC),R0      R0 = 0x8C010020
    0x69F6, // 18 MOV.L @R15+,R9       pop R9
    0xA005, // 1A BRA 0x28             leave (0x28 is outside the code)
    0x68F6, // 1C MOV.L @R15+,R8       pop R8 (delay slot)
    0x0009, // 1E NOP                  padding, never decoded
    0x5678, // 20 literal 0x12345678 (low half)
    0x1234, // 22                    (high half)
    0x8001, // 24 literal 0x8001
    0x0009, // 26
};

const char* kMovDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);

static int failures = 0;
static uint32_t exit_pc = 0;

static void expect(const char* what, uint32_t got, uint32_t want) {
    if (got != want) {
        printf("FAIL %s: got 0x%08X want 0x%08X\n", what, (unsigned)got, (unsigned)want);
        ++failures;
    }
}
static uint32_t ram32(CPUState* cpu, uint32_t addr) { return sh4_read32(cpu, addr); }

/* The program ends by branching out of the recompiled code; record where. */
static void record_exit(CPUState* cpu, uint32_t pc) { (void)cpu; exit_pc = pc; }

int main(void) {
    static const uint16_t program[] = { PROGRAM_WORDS };
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.on_unrecompiled = record_exit;
    for (unsigned i = 0; i < sizeof program / sizeof program[0]; ++i) {
        sh4_write16(&cpu, PROGRAM_BASE + 2u * i, program[i]);
    }

    cpu.r[4] = 0x8C200000u;
    cpu.r[6] = 0x000000F0u;
    cpu.r[7] = 0x8C200010u;
    cpu.r[8] = 0xAAAAAAAAu;
    cpu.r[9] = 0xBBBBBBBBu;
    cpu.r[15] = 0x8C100000u;
    cpu.gbr = 0x8C300000u;

    FUNC_NAME(&cpu);

    expect("R0 (MOVA)", cpu.r[0], 0x8C010020u);
    expect("R1 (MOV.W PC-rel, sign-extended)", cpu.r[1], 0xFFFF8001u);
    expect("R2 (MOV.L @R4+)", cpu.r[2], 0x12345678u);
    expect("R3 (MOV #-5)", cpu.r[3], 0xFFFFFFFBu);
    expect("R4 (post-increment)", cpu.r[4], 0x8C200004u);
    expect("R5 (MOV.B load, sign-extended)", cpu.r[5], 0xFFFFFFF0u);
    expect("R8 (restored)", cpu.r[8], 0xAAAAAAAAu);
    expect("R9 (restored)", cpu.r[9], 0xBBBBBBBBu);
    expect("R15 (stack balanced)", cpu.r[15], 0x8C100000u);
    expect("[R4] via uncached P2 mirror", ram32(&cpu, 0xAC200000u), 0x12345678u);
    expect("[GBR+4]", ram32(&cpu, 0x8C300004u), 0x00001234u);
    expect("[R7] byte", sh4_read8(&cpu, 0x8C200010u), 0xF0u);
    expect("stack slot R8", ram32(&cpu, 0x8C0FFFFCu), 0xAAAAAAAAu);
    expect("stack slot R9", ram32(&cpu, 0x8C0FFFF8u), 0xBBBBBBBBu);
    expect("left recompiled code at", exit_pc, 0x8C010028u);

    if (failures == 0) printf("all register and memory checks passed\n");
    return failures == 0 ? 0 : 1;
}
)C";

// ---- Scenario: delayed_branches -------------------------------------------
// Every wrong turn leaves through BRA 0x40 ("bad"); the only correct path
// leaves through BRA 0x30 ("good"). Both addresses are outside the code.
//   addr  word  instruction                 effect
const std::vector<uint16_t> kDelayedProgram = {
    0xE001, // 00 MOV #1,R0
    0x8801, // 02 CMP/EQ #1,R0         T = 1
    0x8D03, // 04 BT/S 0x0E            T was 1 -> taken
    0x0008, // 06 CLRT                 delay slot: T = 0 (must not undo the branch)
    0xE3FF, // 08 MOV #-1,R3           wrong path: BT/S fell through
    0xA019, // 0A BRA 0x40 (bad)
    0xE3FF, // 0C MOV #-1,R3           (delay slot)
    0x8F03, // 0E BF/S 0x18            T is 0 -> taken
    0xE207, // 10 MOV #7,R2            delay slot: runs on the taken path
    0xE3FE, // 12 MOV #-2,R3           wrong path: BF/S fell through
    0xA014, // 14 BRA 0x40 (bad)
    0xE3FE, // 16 MOV #-2,R3           (delay slot)
    0x8D12, // 18 BT/S 0x40 (bad)      T is 0 -> not taken
    0xE409, // 1A MOV #9,R4            delay slot: runs on the not-taken path too
    0xE501, // 1C MOV #1,R5            fall-through lands here, past the delay slot
    0xA007, // 1E BRA 0x30 (good)
    0xE602, // 20 MOV #2,R6            (delay slot)
};

const char* kDelayedDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);

static int failures = 0;
static uint32_t exit_pc = 0;

static void expect(const char* what, uint32_t got, uint32_t want) {
    if (got != want) {
        printf("FAIL %s: got 0x%08X want 0x%08X\n", what, (unsigned)got, (unsigned)want);
        ++failures;
    }
}
static void record_exit(CPUState* cpu, uint32_t pc) { (void)cpu; exit_pc = pc; }

int main(void) {
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.on_unrecompiled = record_exit;

    FUNC_NAME(&cpu);

    expect("left through the good exit (0x...30, not 0x...40)", exit_pc, 0x8C010030u);
    expect("R3 (no wrong path taken)", cpu.r[3], 0u);
    expect("R2 (BF/S delay slot ran, taken path)", cpu.r[2], 7u);
    expect("R4 (BT/S delay slot ran, not-taken path)", cpu.r[4], 9u);
    expect("R5 (fall-through continued past the delay slot)", cpu.r[5], 1u);
    expect("R6 (BRA delay slot ran)", cpu.r[6], 2u);
    expect("T (cleared by the first delay slot)", cpu.sr_t, 0u);

    if (failures == 0) printf("all delayed-branch checks passed\n");
    return failures == 0 ? 0 : 1;
}
)C";

// ---- Scenario: calls -------------------------------------------------------
// Four functions. main and f1 are found by following BSR; f2 and f3 are only
// reached through registers (JSR, JMP), so they're passed as extra entry
// points - as a symbol list would supply them for a real binary.
//   addr  word  instruction                 effect
const std::vector<uint16_t> kCallsProgram = {
    // main @0x00
    0x4F22, // 00 STS.L PR,@-R15       save the host's return address
    0xB007, // 02 BSR f1 (0x14)        direct call
    0xE001, // 04 MOV #1,R0            (delay slot)
    0xD10A, // 06 MOV.L @(40,PC),R1    R1 = 0xAC01001A: f2, via the uncached mirror
    0x410B, // 08 JSR @R1              indirect call
    0xE202, // 0A MOV #2,R2            (delay slot)
    0xD309, // 0C MOV.L @(36,PC),R3    R3 = 0x8C010028: f3
    0x4F26, // 0E LDS.L @R15+,PR       restore the host's return address
    0x432B, // 10 JMP @R3              tail-jump to f3 (its return goes to the host)
    0xE404, // 12 MOV #4,R4            (delay slot)
    // f1 @0x14: leaf, counts its calls in R7
    0x378C, // 14 ADD R8,R7            R7 += R8 (R8 = 1)
    0x000B, // 16 RTS
    0xE50A, // 18 MOV #10,R5           (delay slot)
    // f2 @0x1A: non-leaf, calls f1 with BSRF
    0x4F22, // 1A STS.L PR,@-R15
    0xE0F2, // 1C MOV #-14,R0          BSRF target = 0x1E + 4 - 14 = 0x14 (f1)
    0x0003, // 1E BSRF R0
    0xE60B, // 20 MOV #11,R6           (delay slot)
    0x4F26, // 22 LDS.L @R15+,PR
    0x000B, // 24 RTS                  back to main
    0xE90C, // 26 MOV #12,R9           (delay slot)
    // f3 @0x28: tail-jumps to f1 with BRAF
    0xE0E6, // 28 MOV #-26,R0          BRAF target = 0x2A + 4 - 26 = 0x14 (f1)
    0x0023, // 2A BRAF R0              f1's RTS then returns straight to the host
    0xEA0D, // 2C MOV #13,R10          (delay slot)
    0x0009, // 2E padding
    0x001A, 0xAC01, // 30 literal 0xAC01001A (f2, uncached mirror)
    0x0028, 0x8C01, // 34 literal 0x8C010028 (f3)
};

const char* kCallsDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);

static int failures = 0;
static void expect(const char* what, uint32_t got, uint32_t want) {
    if (got != want) {
        printf("FAIL %s: got 0x%08X want 0x%08X\n", what, (unsigned)got, (unsigned)want);
        ++failures;
    }
}

int main(void) {
    static const uint16_t program[] = { PROGRAM_WORDS };
    const uint32_t host_return = 0x8C0F0000u; /* where main "returns to" */
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    for (unsigned i = 0; i < sizeof program / sizeof program[0]; ++i) {
        sh4_write16(&cpu, PROGRAM_BASE + 2u * i, program[i]); /* literal pool lives in RAM */
    }
    cpu.pr = host_return;
    cpu.r[8] = 1u;
    cpu.r[15] = 0x8C100000u;

    FUNC_NAME(&cpu);

    expect("returned to the host (cpu->pc)", cpu.pc, host_return);
    expect("PR restored for the host", cpu.pr, host_return);
    expect("R15 (stack balanced)", cpu.r[15], 0x8C100000u);
    expect("R7 (f1 ran 3 times: BSR, BSRF, BRAF)", cpu.r[7], 3u);
    expect("R2 (JSR delay slot)", cpu.r[2], 2u);
    expect("R4 (JMP delay slot)", cpu.r[4], 4u);
    expect("R5 (f1's RTS delay slot)", cpu.r[5], 10u);
    expect("R6 (BSRF delay slot)", cpu.r[6], 11u);
    expect("R9 (f2's RTS delay slot)", cpu.r[9], 12u);
    expect("R10 (BRAF delay slot)", cpu.r[10], 13u);
    expect("R0 (last set by f3)", cpu.r[0], 0xFFFFFFE6u);
    expect("R1 (f2 address, mirror)", cpu.r[1], 0xAC01001Au);
    expect("R3 (f3 address)", cpu.r[3], 0x8C010028u);

    if (failures == 0) printf("all call checks passed\n");
    return failures == 0 ? 0 : 1;
}
)C";

// ---- Scenario: alu (Stage 1) -----------------------------------------------
// The Stage 1 instructions working together in one function: a DT/BF loop
// computing popcount, a byte swap built from SWAP.B/SWAP.W, extensions,
// run-time shifts by a negative count, rotates through T, the #imm logic
// forms, and a chain of fixed shifts. Each result is pushed with
// MOV.L Rx,@-R15; the driver checks the 15 slots. Expected values were
// computed independently (a few lines of Python, kept in the comments).
// Inputs: R4 = 0xF00F1234, R5 = 0x12345678, R6 = 0xFFFF8001,
//         R7 = -3, R8 = 0x80000010, R15 = output pointer.
//   addr  word  instruction                 effect
const std::vector<uint16_t> kAluProgram = {
    0xE000, // 00 MOV #0,R0             popcount(R4) -> R0
    0xE120, // 02 MOV #32,R1            loop counter
    0x6343, // 04 MOV R4,R3
    0x4301, // 06 SHLR R3               loop: T = low bit
    0x0229, // 08 MOVT R2
    0x302C, // 0A ADD R2,R0
    0x4110, // 0C DT R1
    0x8BFA, // 0E BF 0x06
    0x2F06, // 10 MOV.L R0,@-R15        [-4]  popcount = 13
    0x6958, // 12 SWAP.B R5,R9          byte swap of R5
    0x6999, // 14 SWAP.W R9,R9
    0x6998, // 16 SWAP.B R9,R9
    0x2F96, // 18 MOV.L R9,@-R15        [-8]  0x78563412
    0x696C, // 1A EXTU.B R6,R9
    0x2F96, // 1C MOV.L R9,@-R15        [-12] 0x00000001
    0x696F, // 1E EXTS.W R6,R9
    0x2F96, // 20 MOV.L R9,@-R15        [-16] 0xFFFF8001
    0x6983, // 22 MOV R8,R9
    0x497C, // 24 SHAD R7,R9            arithmetic right by 3
    0x2F96, // 26 MOV.L R9,@-R15        [-20] 0xF0000002
    0x6983, // 28 MOV R8,R9
    0x497D, // 2A SHLD R7,R9            logical right by 3
    0x2F96, // 2C MOV.L R9,@-R15        [-24] 0x10000002
    0x0018, // 2E SETT
    0x6983, // 30 MOV R8,R9
    0x4924, // 32 ROTCL R9              R9 = 0x21, T = old bit 31 = 1
    0x0229, // 34 MOVT R2
    0x2F96, // 36 MOV.L R9,@-R15        [-28] 0x00000021
    0x2F26, // 38 MOV.L R2,@-R15        [-32] 1
    0x4925, // 3A ROTCR R9              back to 0x80000010
    0x298A, // 3C XOR R8,R9             -> 0
    0x2998, // 3E TST R9,R9             T = 1
    0x0229, // 40 MOVT R2
    0x2F26, // 42 MOV.L R2,@-R15        [-36] 1
    0x6953, // 44 MOV R5,R9
    0x294D, // 46 XTRCT R4,R9           (R4 << 16) | (R9 >> 16)
    0x2F96, // 48 MOV.L R9,@-R15        [-40] 0x12341234
    0x6947, // 4A NOT R4,R9
    0x2F96, // 4C MOV.L R9,@-R15        [-44] 0x0FF0EDCB
    0x694B, // 4E NEG R4,R9
    0x2F96, // 50 MOV.L R9,@-R15        [-48] 0x0FF0EDCC
    0x6053, // 52 MOV R5,R0
    0xC90F, // 54 AND #15,R0
    0xCBF0, // 56 OR #240,R0
    0xCA81, // 58 XOR #129,R0
    0x70FE, // 5A ADD #-2,R0
    0x2F06, // 5C MOV.L R0,@-R15        [-52] 0x00000077
    0xC880, // 5E TST #128,R0           T = 1 (bit 7 clear)
    0x0229, // 60 MOVT R2
    0x2F26, // 62 MOV.L R2,@-R15        [-56] 1
    0x6953, // 64 MOV R5,R9             fixed shifts and rotates on 0x12345678
    0x4921, // 66 SHAR R9
    0x4928, // 68 SHLL16 R9
    0x4919, // 6A SHLR8 R9
    0x4908, // 6C SHLL2 R9
    0x4904, // 6E ROTL R9
    0x4905, // 70 ROTR R9
    0x4900, // 72 SHLL R9
    0x4901, // 74 SHLR R9
    0x4920, // 76 SHAL R9
    0x4909, // 78 SHLR2 R9
    0x4918, // 7A SHLL8 R9
    0x4929, // 7C SHLR16 R9
    0x2F96, // 7E MOV.L R9,@-R15        [-60] 0x00005678
    0x000B, // 80 RTS
    0x0009, // 82 NOP                   (delay slot)
};

const char* kAluDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);

int main(void) {
    static const uint32_t want[15] = {
        0x0000000Du, 0x78563412u, 0x00000001u, 0xFFFF8001u, 0xF0000002u,
        0x10000002u, 0x00000021u, 0x00000001u, 0x00000001u, 0x12341234u,
        0x0FF0EDCBu, 0x0FF0EDCCu, 0x00000077u, 0x00000001u, 0x00005678u,
    };
    static const char* what[15] = {
        "popcount (SHLR/MOVT/ADD/DT/BF loop)", "byte swap (SWAP.B/SWAP.W)", "EXTU.B", "EXTS.W",
        "SHAD by -3", "SHLD by -3", "ROTCL result", "T after ROTCL", "ROTCR/XOR/TST -> T",
        "XTRCT", "NOT", "NEG", "AND/OR/XOR/ADD #imm", "TST #imm -> T", "fixed shift/rotate chain",
    };
    const uint32_t host_return = 0x8C0F0000u, out = 0x8C100000u;
    int failures = 0;
    unsigned k;
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    cpu.pr = host_return;
    cpu.r[4] = 0xF00F1234u;
    cpu.r[5] = 0x12345678u;
    cpu.r[6] = 0xFFFF8001u;
    cpu.r[7] = 0xFFFFFFFDu;
    cpu.r[8] = 0x80000010u;
    cpu.r[15] = out;

    FUNC_NAME(&cpu);

    for (k = 0; k < 15; ++k) {
        uint32_t got = sh4_read32(&cpu, out - 4u * (k + 1u));
        if (got != want[k]) {
            printf("FAIL %s: got 0x%08X want 0x%08X\n", what[k], (unsigned)got, (unsigned)want[k]);
            ++failures;
        }
    }
    if (cpu.pc != host_return) { printf("FAIL returned to 0x%08X\n", (unsigned)cpu.pc); ++failures; }
    if (cpu.r[15] != out - 60u) { printf("FAIL R15 = 0x%08X\n", (unsigned)cpu.r[15]); ++failures; }
    if (cpu.r[1] != 0u) { printf("FAIL loop counter R1 = %u\n", (unsigned)cpu.r[1]); ++failures; }

    if (failures == 0) printf("all ALU checks passed\n");
    return failures == 0 ? 0 : 1;
}
)C";

// ---- Scenario: carry (Stage 2) ---------------------------------------------
// 64-bit add, subtract and negate the way compilers emit them (CLRT, then a
// chained pair through T), signed-overflow detection with ADDV/SUBV, and
// the corner cases where only T causes the carry/borrow. Results pushed with
// MOV.L Rx,@-R15. Inputs: R4:R5 = A = 0x00000001_FFFFFFFF (hi:lo),
// R6:R7 = B = 0x00000002_00000001, R8 = 0x7FFFFFFF. Expected values were
// computed independently with Python's arbitrary-precision integers.
//   addr  word  instruction                 effect
const std::vector<uint16_t> kCarryProgram = {
    0x6053, // 00 MOV R5,R0             A + B
    0x6143, // 02 MOV R4,R1
    0x0008, // 04 CLRT
    0x307E, // 06 ADDC R7,R0            low words: carries
    0x316E, // 08 ADDC R6,R1            high words + carry
    0x0229, // 0A MOVT R2               carry out of 64 bits
    0x2F06, // 0C MOV.L R0,@-R15        [-4]  0x00000000
    0x2F16, // 0E MOV.L R1,@-R15        [-8]  0x00000004
    0x2F26, // 10 MOV.L R2,@-R15        [-12] 0
    0x6053, // 12 MOV R5,R0             A - B
    0x6143, // 14 MOV R4,R1
    0x0008, // 16 CLRT
    0x307A, // 18 SUBC R7,R0
    0x316A, // 1A SUBC R6,R1            borrows: result is negative
    0x0229, // 1C MOVT R2
    0x2F06, // 1E MOV.L R0,@-R15        [-16] 0xFFFFFFFE
    0x2F16, // 20 MOV.L R1,@-R15        [-20] 0xFFFFFFFF
    0x2F26, // 22 MOV.L R2,@-R15        [-24] 1
    0x0008, // 24 CLRT                  -A
    0x605A, // 26 NEGC R5,R0
    0x614A, // 28 NEGC R4,R1
    0x0229, // 2A MOVT R2
    0x2F06, // 2C MOV.L R0,@-R15        [-28] 0x00000001
    0x2F16, // 2E MOV.L R1,@-R15        [-32] 0xFFFFFFFE
    0x2F26, // 30 MOV.L R2,@-R15        [-36] 1
    0x6083, // 32 MOV R8,R0             0x7FFFFFFF
    0xE101, // 34 MOV #1,R1
    0x301F, // 36 ADDV R1,R0            overflows to 0x80000000
    0x0229, // 38 MOVT R2
    0x2F06, // 3A MOV.L R0,@-R15        [-40] 0x80000000
    0x2F26, // 3C MOV.L R2,@-R15        [-44] 1
    0x301B, // 3E SUBV R1,R0            overflows back to 0x7FFFFFFF
    0x0229, // 40 MOVT R2
    0x2F06, // 42 MOV.L R0,@-R15        [-48] 0x7FFFFFFF
    0x2F26, // 44 MOV.L R2,@-R15        [-52] 1
    0x311F, // 46 ADDV R1,R1            1 + 1: no overflow
    0x0229, // 48 MOVT R2
    0x2F16, // 4A MOV.L R1,@-R15        [-56] 2
    0x2F26, // 4C MOV.L R2,@-R15        [-60] 0
    0x0018, // 4E SETT                  carry only from T:
    0xE0FF, // 50 MOV #-1,R0
    0xE300, // 52 MOV #0,R3
    0x303E, // 54 ADDC R3,R0            0xFFFFFFFF + 0 + 1
    0x0229, // 56 MOVT R2
    0x2F06, // 58 MOV.L R0,@-R15        [-64] 0
    0x2F26, // 5A MOV.L R2,@-R15        [-68] 1
    0x0018, // 5C SETT                  borrow only from T, n == m:
    0x333A, // 5E SUBC R3,R3            0 - 0 - 1
    0x0229, // 60 MOVT R2
    0x2F36, // 62 MOV.L R3,@-R15        [-72] 0xFFFFFFFF
    0x2F26, // 64 MOV.L R2,@-R15        [-76] 1
    0x000B, // 66 RTS
    0x0009, // 68 NOP                   (delay slot)
};

const char* kCarryDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);

int main(void) {
    static const uint32_t want[19] = {
        0x00000000u, 0x00000004u, 0u, 0xFFFFFFFEu, 0xFFFFFFFFu, 1u, 0x00000001u, 0xFFFFFFFEu, 1u,
        0x80000000u, 1u, 0x7FFFFFFFu, 1u, 2u, 0u, 0u, 1u, 0xFFFFFFFFu, 1u,
    };
    static const char* what[19] = {
        "A+B low", "A+B high", "A+B carry out", "A-B low", "A-B high", "A-B borrow out",
        "-A low", "-A high", "-A borrow out", "ADDV result", "ADDV overflow", "SUBV result",
        "SUBV overflow", "ADDV R1,R1 result", "ADDV R1,R1 no overflow", "ADDC carry-in result",
        "ADDC carry from T only", "SUBC R3,R3 with T", "SUBC borrow from T only",
    };
    const uint32_t host_return = 0x8C0F0000u, out = 0x8C100000u;
    int failures = 0;
    unsigned k;
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    cpu.pr = host_return;
    cpu.r[4] = 0x00000001u; cpu.r[5] = 0xFFFFFFFFu;   /* A */
    cpu.r[6] = 0x00000002u; cpu.r[7] = 0x00000001u;   /* B */
    cpu.r[8] = 0x7FFFFFFFu;
    cpu.r[15] = out;

    FUNC_NAME(&cpu);

    for (k = 0; k < 19; ++k) {
        uint32_t got = sh4_read32(&cpu, out - 4u * (k + 1u));
        if (got != want[k]) {
            printf("FAIL %s: got 0x%08X want 0x%08X\n", what[k], (unsigned)got, (unsigned)want[k]);
            ++failures;
        }
    }
    if (cpu.pc != host_return) { printf("FAIL returned to 0x%08X\n", (unsigned)cpu.pc); ++failures; }
    if (cpu.r[15] != out - 76u) { printf("FAIL R15 = 0x%08X\n", (unsigned)cpu.r[15]); ++failures; }

    if (failures == 0) printf("all carry checks passed\n");
    return failures == 0 ? 0 : 1;
}
)C";

// ---- Scenario: divide (Stage 3) --------------------------------------------
// Two functions built from the standard SH-4 DIV1 sequences, each called by
// the driver for hundreds of dividend/divisor pairs and checked against C's
// own `/` - so DIV0U/DIV0S/DIV1 are tested the way real code uses them, 32
// steps in a row with Q, M and T carried between steps.
//   udiv @0x8C010000: R0 = R4 / R5 (unsigned)
//       DIV0U; R2 = 0 (high word); R1 = R4;
//       32 x { ROTCL R1; DIV1 R5,R2 }; ROTCL R1; R0 = R1
//   sdiv @0x8C01008E: R0 = R4 / R5 (signed, truncating like C)
//       R1 = R4; R3 = R1; ROTCL R3; SUBC R2,R2 (R2 = sign of the dividend);
//       XOR R3,R3; SUBC R3,R1 (negative dividend: one's complement);
//       DIV0S R5,R2; 32 x { ROTCL R1; DIV1 R5,R2 }; ROTCL R1;
//       ADDC R3,R1 (back to two's complement); R0 = R1
// Both sequences were first checked against exact integer division (6000+
// pairs) in an independent model of the instructions.
const std::vector<uint16_t> kDivideProgram = [] {
    std::vector<uint16_t> p = {
        0x0019, // DIV0U
        0xE200, // MOV #0,R2
        0x6143, // MOV R4,R1
    };
    for (int i = 0; i < 32; ++i) p.insert(p.end(), {0x4124 /* ROTCL R1 */, 0x3254 /* DIV1 R5,R2 */});
    p.insert(p.end(), {0x4124 /* ROTCL R1 */, 0x6013 /* MOV R1,R0 */, 0x000B /* RTS */, 0x0009 /* NOP */});
    // sdiv starts here: 71 words = 0x8E bytes in.
    p.insert(p.end(), {
        0x6143, // MOV R4,R1
        0x6313, // MOV R1,R3
        0x4324, // ROTCL R3
        0x322A, // SUBC R2,R2
        0x233A, // XOR R3,R3
        0x313A, // SUBC R3,R1
        0x2257, // DIV0S R5,R2
    });
    for (int i = 0; i < 32; ++i) p.insert(p.end(), {0x4124 /* ROTCL R1 */, 0x3254 /* DIV1 R5,R2 */});
    p.insert(p.end(), {0x4124 /* ROTCL R1 */, 0x313E /* ADDC R3,R1 */, 0x6013 /* MOV R1,R0 */,
                       0x000B /* RTS */, 0x0009 /* NOP */});
    return p;
}();

const char* kDivideDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);          /* udiv */
void sh4_fn_8C01008E(CPUState* cpu);    /* sdiv */

static uint32_t rng = 12345u;
static uint32_t next(void) { rng ^= rng << 13; rng ^= rng >> 17; rng ^= rng << 5; return rng; }

static uint32_t call(void (*fn)(CPUState*), CPUState* cpu, uint32_t a, uint32_t b) {
    cpu->r[4] = a;
    cpu->r[5] = b;
    cpu->pr = 0x8C0F0000u;
    fn(cpu);
    if (cpu->pc != 0x8C0F0000u) printf("FAIL: returned to 0x%08X\n", (unsigned)cpu->pc);
    return cpu->r[0];
}

int main(void) {
    static const uint32_t fixed_u[][2] = {
        {100, 7}, {7, 100}, {0xFFFFFFFFu, 1}, {0xFFFFFFFFu, 0xFFFFFFFFu}, {0x80000000u, 3},
        {0xDEADBEEFu, 0x1234}, {1000000, 1000}, {0, 9}, {0xFFFFFFFFu, 0x80000000u},
    };
    static const int32_t fixed_s[][2] = {
        {100, 7}, {-100, 7}, {100, -7}, {-100, -7}, {-7, 100}, {7, -100}, {-1, 1}, {1, -1},
        {-2147483647, 2}, {2147483647, -3}, {-21, 7}, {21, -7}, {-21, -7}, {0, 5}, {0, -5},
        {-2147483647 - 1, 2}, {-2147483647 - 1, 2147483647},
    };
    CPUState cpu;
    int failures = 0, k;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;

    for (k = 0; k < (int)(sizeof fixed_u / sizeof fixed_u[0]) + 500; ++k) {
        uint32_t a, b, got;
        if (k < (int)(sizeof fixed_u / sizeof fixed_u[0])) { a = fixed_u[k][0]; b = fixed_u[k][1]; }
        else { a = next(); b = next() >> (next() % 32); if (b == 0) b = 1; }
        got = call(FUNC_NAME, &cpu, a, b);
        if (got != a / b && ++failures <= 5)
            printf("FAIL udiv 0x%08X / 0x%08X = 0x%08X, want 0x%08X\n", (unsigned)a, (unsigned)b, (unsigned)got, (unsigned)(a / b));
    }
    for (k = 0; k < (int)(sizeof fixed_s / sizeof fixed_s[0]) + 500; ++k) {
        int32_t a, b, want;
        uint32_t got;
        if (k < (int)(sizeof fixed_s / sizeof fixed_s[0])) { a = fixed_s[k][0]; b = fixed_s[k][1]; }
        else {
            a = (int32_t)(next() & 0x7FFFFFFFu) * ((next() & 1u) ? -1 : 1);
            b = (int32_t)((next() >> (next() % 31)) & 0x7FFFFFFFu) * ((next() & 1u) ? -1 : 1);
            if (b == 0) b = 3;
        }
        want = a / b;   /* C99: truncates toward zero, like the SH-4 sequence */
        got = call(sh4_fn_8C01008E, &cpu, (uint32_t)a, (uint32_t)b);
        if (got != (uint32_t)want && ++failures <= 10)
            printf("FAIL sdiv %ld / %ld = %ld, want %ld\n", (long)a, (long)b, (long)(int32_t)got, (long)want);
    }
    if (failures == 0) printf("all division checks passed\n");
    return failures == 0 ? 0 : 1;
}
)C";

// ---- Scenario: multiply (Stage 3) ------------------------------------------
// MUL.L, MULS.W, MULU.W, DMULS.L, DMULU.L read back with STS, then dot
// products with MAC.L and MAC.W (S = 0), then MAC pushed and popped with
// STS.L/LDS.L. Inputs: R4 = 0x12345678, R5 = 0xFEDCBA98; R6/R7 point at two
// 4-longword vectors, R8/R9 at two 4-halfword vectors (set up by the
// driver). Expected values computed independently with Python integers.
const std::vector<uint16_t> kMultiplyProgram = {
    0x0457, // 00 MUL.L R5,R4
    0x001A, // 02 STS MACL,R0
    0x2F06, // 04 MOV.L R0,@-R15        [-4]  0x35068740
    0x245F, // 06 MULS.W R5,R4
    0x001A, // 08 STS MACL,R0
    0x2F06, // 0A                       [-8]  0xE88E8740
    0x245E, // 0C MULU.W R5,R4
    0x001A, // 0E STS MACL,R0
    0x2F06, // 10                       [-12] 0x3F068740
    0x345D, // 12 DMULS.L R5,R4
    0x000A, // 14 STS MACH,R0
    0x2F06, // 16                       [-16] 0xFFEB4992
    0x001A, // 18 STS MACL,R0
    0x2F06, // 1A                       [-20] 0x35068740
    0x3455, // 1C DMULU.L R5,R4
    0x000A, // 1E STS MACH,R0
    0x2F06, // 20                       [-24] 0x121FA00A
    0x001A, // 22 STS MACL,R0
    0x2F06, // 24                       [-28] 0x35068740
    0x0048, // 26 CLRS                  no saturation
    0x0028, // 28 CLRMAC
    0x076F, // 2A MAC.L @R6+,@R7+       4-element dot product
    0x076F, // 2C MAC.L @R6+,@R7+
    0x076F, // 2E MAC.L @R6+,@R7+
    0x076F, // 30 MAC.L @R6+,@R7+
    0x000A, // 32 STS MACH,R0
    0x2F06, // 34                       [-32] 0x3FFFFFFF
    0x001A, // 36 STS MACL,R0
    0x2F06, // 38                       [-36] 0xFFFFFFDF
    0x0028, // 3A CLRMAC
    0x498F, // 3C MAC.W @R8+,@R9+       16-bit dot product
    0x498F, // 3E MAC.W @R8+,@R9+
    0x498F, // 40 MAC.W @R8+,@R9+
    0x498F, // 42 MAC.W @R8+,@R9+
    0x000A, // 44 STS MACH,R0
    0x2F06, // 46                       [-40] 0x00000000
    0x001A, // 48 STS MACL,R0
    0x2F06, // 4A                       [-44] 0x7FFEEC79
    0x4F12, // 4C STS.L MACL,@-R15      [-48] 0x7FFEEC79
    0x4F02, // 4E STS.L MACH,@-R15      [-52] 0x00000000
    0x0028, // 50 CLRMAC
    0x6EF3, // 52 MOV R15,R14
    0x4E06, // 54 LDS.L @R14+,MACH
    0x4E16, // 56 LDS.L @R14+,MACL
    0x001A, // 58 STS MACL,R0
    0x2F06, // 5A                       [-56] 0x7FFEEC79 (restored)
    0x000B, // 5C RTS
    0x0009, // 5E NOP
};

const char* kMultiplyDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);

int main(void) {
    static const uint32_t want[14] = {
        0x35068740u, 0xE88E8740u, 0x3F068740u, 0xFFEB4992u, 0x35068740u, 0x121FA00Au, 0x35068740u,
        0x3FFFFFFFu, 0xFFFFFFDFu, 0x00000000u, 0x7FFEEC79u, 0x7FFEEC79u, 0x00000000u, 0x7FFEEC79u,
    };
    static const char* what[14] = {
        "MUL.L", "MULS.W", "MULU.W", "DMULS.L high", "DMULS.L low", "DMULU.L high", "DMULU.L low",
        "MAC.L dot product high", "MAC.L dot product low", "MAC.W dot product high",
        "MAC.W dot product low", "STS.L MACL", "STS.L MACH", "MACL after LDS.L round trip",
    };
    static const uint32_t a32[4] = {3u, 0xFFFFFFFBu, 0x40000000u, 0x7FFFFFFFu};
    static const uint32_t b32[4] = {7u, 11u, 4u, 0x7FFFFFFFu};
    static const uint16_t a16[4] = {0x03E8u, 0xF830u, 0x7FFFu, 0x8000u};
    static const uint16_t b16[4] = {0x0003u, 0x0004u, 0x7FFFu, 0x8000u};
    const uint32_t out = 0x8C100000u, va = 0x8C200000u, vb = 0x8C200100u, wa = 0x8C200200u, wb = 0x8C200300u;
    int failures = 0;
    unsigned k;
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    for (k = 0; k < 4; ++k) {
        sh4_write32(&cpu, va + 4u * k, a32[k]);
        sh4_write32(&cpu, vb + 4u * k, b32[k]);
        sh4_write16(&cpu, wa + 2u * k, a16[k]);
        sh4_write16(&cpu, wb + 2u * k, b16[k]);
    }
    cpu.pr = 0x8C0F0000u;
    cpu.r[4] = 0x12345678u;
    cpu.r[5] = 0xFEDCBA98u;
    cpu.r[6] = va; cpu.r[7] = vb; cpu.r[8] = wa; cpu.r[9] = wb;
    cpu.r[15] = out;
    cpu.sr_s = 1;   /* the program must clear it itself (CLRS) */

    FUNC_NAME(&cpu);

    for (k = 0; k < 14; ++k) {
        uint32_t got = sh4_read32(&cpu, out - 4u * (k + 1u));
        if (got != want[k]) {
            printf("FAIL %s: got 0x%08X want 0x%08X\n", what[k], (unsigned)got, (unsigned)want[k]);
            ++failures;
        }
    }
    if (cpu.r[6] != va + 16u || cpu.r[7] != vb + 16u) { printf("FAIL MAC.L pointers not advanced by 16\n"); ++failures; }
    if (cpu.r[8] != wa + 8u || cpu.r[9] != wb + 8u) { printf("FAIL MAC.W pointers not advanced by 8\n"); ++failures; }
    if (cpu.mach != 0u || cpu.macl != 0x7FFEEC79u) { printf("FAIL final MAC 0x%08X:%08X\n", (unsigned)cpu.mach, (unsigned)cpu.macl); ++failures; }
    if (cpu.pc != 0x8C0F0000u) { printf("FAIL returned to 0x%08X\n", (unsigned)cpu.pc); ++failures; }

    if (failures == 0) printf("all multiply checks passed\n");
    return failures == 0 ? 0 : 1;
}
)C";

// ---- Scenario: mac_saturation (Stage 3) ------------------------------------
// MAC.L and MAC.W with S = 1, on the 8 cases measured on a real SH7091 (the
// Dreamcast's CPU) by QEMU's 2024 saturation fixes. Ground truth that comes
// from neither our runtime nor semtest's reference model.
//   macl_sat @0x8C010000 / macw_sat @0x8C010012:
//     SETS; LDS R4,MACH; LDS R5,MACL; MAC.x @R0+,@R1+; STS MACH,R2;
//     STS MACL,R3; CLRS; RTS; NOP
const std::vector<uint16_t> kMacSaturationProgram = {
    0x0058, 0x440A, 0x451A, 0x010F /* MAC.L @R0+,@R1+ */, 0x020A, 0x031A, 0x0048, 0x000B, 0x0009,
    0x0058, 0x440A, 0x451A, 0x410F /* MAC.W @R0+,@R1+ */, 0x020A, 0x031A, 0x0048, 0x000B, 0x0009,
};

const char* kMacSaturationDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);          /* MAC.L with S = 1 */
void sh4_fn_8C010012(CPUState* cpu);    /* MAC.W with S = 1 */

int main(void) {
    /* {MACH, MACL, @R0, @R1, expected MACH, expected MACL} */
    static const uint32_t macl_cases[4][6] = {
        {0x00007fffu, 0x12345678u, 0x7fffffffu, 0x7fffffffu, 0x00007fffu, 0xffffffffu},
        {0xffff8000u, 0x00000000u, 0xffffffffu, 0x00000001u, 0xffff8000u, 0x00000000u},
        {0x80000000u, 0x00000000u, 0xffffffffu, 0x00000001u, 0xffff8000u, 0x00000000u},
        {0x7fffffffu, 0x00000000u, 0x7fffffffu, 0x7fffffffu, 0x00007fffu, 0xffffffffu},
    };
    static const uint32_t macw_cases[4][6] = {
        {0xffffffffu, 0xfffffffeu, 0x0002u, 0x0003u, 0xffffffffu, 0x00000004u},
        {0x00000000u, 0x00000000u, 0x0002u, 0x0003u, 0x00000000u, 0x00000006u},
        {0x12345678u, 0x7ffffffeu, 0x0002u, 0xfffdu, 0x12345678u, 0x7ffffff8u},
        {0xabcdef12u, 0x7ffffffau, 0x0002u, 0x0003u, 0x00000001u, 0x7fffffffu},
    };
    CPUState cpu;
    int failures = 0, k, w;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    for (w = 0; w < 2; ++w) {
        for (k = 0; k < 4; ++k) {
            const uint32_t* c = w ? macw_cases[k] : macl_cases[k];
            cpu.r[0] = 0x8C200000u;
            cpu.r[1] = 0x8C200010u;
            if (w) { sh4_write16(&cpu, cpu.r[0], c[2]); sh4_write16(&cpu, cpu.r[1], c[3]); }
            else   { sh4_write32(&cpu, cpu.r[0], c[2]); sh4_write32(&cpu, cpu.r[1], c[3]); }
            cpu.r[4] = c[0];
            cpu.r[5] = c[1];
            cpu.pr = 0x8C0F0000u;
            if (w) sh4_fn_8C010012(&cpu); else FUNC_NAME(&cpu);
            if (cpu.r[2] != c[4] || cpu.r[3] != c[5]) {
                printf("FAIL %s case %d: MAC = 0x%08X:%08X, SH7091 gives 0x%08X:%08X\n", w ? "MAC.W" : "MAC.L", k,
                       (unsigned)cpu.r[2], (unsigned)cpu.r[3], (unsigned)c[4], (unsigned)c[5]);
                ++failures;
            }
            if (cpu.sr_s != 0) { printf("FAIL S not cleared\n"); ++failures; }
        }
    }
    if (failures == 0) printf("all 8 SH7091 saturation cases match\n");
    return failures == 0 ? 0 : 1;
}
)C";

// ---- Scenario: memory_ops (Stage 4) ----------------------------------------
// GBR saved/loaded/restored, the four byte ops on @(R0,GBR), TAS.B as a
// lock taken twice, MOVCA.L and the cache ops, and a store-queue transfer
// the way KallistiOS does one: eight MOV.L stores into store queue 1, then
// PREF to flush it. The driver plays the host: its mmio_write buffers the
// queue, and its on_store_queue copies the queue to RAM (as if QACR1 picked
// area 3, main RAM). R14 = output pointer, R15 = stack.
const std::vector<uint16_t> kMemoryOpsProgram = {
    0x4F13, // 00 STC.L GBR,@-R15       save the caller's GBR
    0x441E, // 02 LDC R4,GBR            GBR = data block
    0xE002, // 04 MOV #2,R0
    0xCDF0, // 06 AND.B #0xF0,@(R0,GBR) 0x3C -> 0x30
    0xCF05, // 08 OR.B #0x05,@(R0,GBR)  0x30 -> 0x35
    0xCEFF, // 0A XOR.B #0xFF,@(R0,GBR) 0x35 -> 0xCA
    0xCC0A, // 0C TST.B #0x0A,@(R0,GBR) 0xCA & 0x0A != 0 -> T = 0
    0x0129, // 0E MOVT R1
    0x2E16, // 10 MOV.L R1,@-R14        [-4]  0
    0xCC35, // 12 TST.B #0x35,@(R0,GBR) 0xCA & 0x35 == 0 -> T = 1
    0x0129, // 14 MOVT R1
    0x2E16, // 16                       [-8]  1
    0x451B, // 18 TAS.B @R5             lock free: T = 1, lock = 0x80
    0x0129, // 1A MOVT R1
    0x2E16, // 1C                       [-12] 1
    0x451B, // 1E TAS.B @R5             lock taken: T = 0
    0x0129, // 20 MOVT R1
    0x2E16, // 22                       [-16] 0
    0x6253, // 24 MOV R5,R2
    0x7204, // 26 ADD #4,R2
    0x02C3, // 28 MOVCA.L R0,@R2        [lock+4] = 2
    0x0293, // 2A OCBI @R2              cache ops: no visible effect
    0x02A3, // 2C OCBP @R2
    0x02B3, // 2E OCBWB @R2
    0x0283, // 30 PREF @R2              ordinary prefetch: no flush
    0x1640, // 32 MOV.L R4,@(0,R6)      fill store queue 1 (R6 = 0xE0300020)
    0x1651, // 34 MOV.L R5,@(4,R6)
    0x1662, // 36 MOV.L R6,@(8,R6)
    0x1673, // 38 MOV.L R7,@(12,R6)
    0x1684, // 3A MOV.L R8,@(16,R6)
    0x1695, // 3C MOV.L R9,@(20,R6)
    0x16A6, // 3E MOV.L R10,@(24,R6)
    0x16B7, // 40 MOV.L R11,@(28,R6)
    0x0683, // 42 PREF @R6              flush it
    0x0012, // 44 STC GBR,R0
    0x2E06, // 46 MOV.L R0,@-R14        [-20] data block address
    0x4F17, // 48 LDC.L @R15+,GBR       restore the caller's GBR
    0x000B, // 4A RTS
    0x0009, // 4C NOP
};

const char* kMemoryOpsDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);

/* The host's store queues: 2 x 8 longwords, filled by guest stores to
 * 0xE0000000-0xE3FFFFFF. Bit 5 of the address picks the queue. */
static uint32_t sq[2][8];
static unsigned sq_stores, sq_flushes, other_mmio;
static uint32_t flush_addr;

static void host_mmio_write(CPUState* cpu, uint32_t addr, uint32_t value, unsigned size) {
    (void)cpu;
    if ((addr & 0xFC000000u) == 0xE0000000u && size == 4) {
        sq[(addr >> 5) & 1u][(addr >> 2) & 7u] = value;
        ++sq_stores;
        return;
    }
    printf("FAIL unexpected mmio write%u 0x%08X = 0x%08X\n", size * 8u, (unsigned)addr, (unsigned)value);
    ++other_mmio;
}

/* PREF on the store-queue area: write the queue to external memory. With
 * QACR = area 3, the destination is main RAM at the address's bits 25-5. */
static void host_store_queue(CPUState* cpu, uint32_t addr) {
    const uint32_t dest = 0x0C000000u | (addr & 0x03FFFFE0u);
    unsigned k;
    for (k = 0; k < 8; ++k) sh4_write32(cpu, dest + 4u * k, sq[(addr >> 5) & 1u][k]);
    flush_addr = addr;
    ++sq_flushes;
}

int main(void) {
    static const uint32_t want[5] = {0u, 1u, 1u, 0u, 0x8C200000u};
    static const char* what[5] = {
        "TST.B T (bits set)", "TST.B T (bits clear)", "TAS.B on a free lock", "TAS.B on a taken lock",
        "STC GBR",
    };
    const uint32_t out = 0x8C100000u, data = 0x8C200000u, lock = 0x8C200100u, sqaddr = 0xE0300020u;
    const uint32_t stack = 0x8C0E0000u, caller_gbr = 0x8C3F0000u;
    uint32_t sqwant[8];
    int failures = 0;
    unsigned k;
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    cpu.mmio_write = host_mmio_write;
    cpu.on_store_queue = host_store_queue;
    sh4_write8(&cpu, data + 0, 0xA1);
    sh4_write8(&cpu, data + 1, 0xB2);
    sh4_write8(&cpu, data + 2, 0x3C);
    sh4_write8(&cpu, data + 3, 0xD4);
    cpu.pr = 0x8C0F0000u;
    cpu.gbr = caller_gbr;
    cpu.sr_t = 1;
    cpu.r[4] = data; cpu.r[5] = lock; cpu.r[6] = sqaddr;
    for (k = 7; k <= 11; ++k) cpu.r[k] = 0x01010101u * k;
    cpu.r[14] = out; cpu.r[15] = stack;
    sqwant[0] = data; sqwant[1] = lock; sqwant[2] = sqaddr;
    for (k = 3; k < 8; ++k) sqwant[k] = 0x01010101u * (k + 4u);

    FUNC_NAME(&cpu);

    for (k = 0; k < 5; ++k) {
        uint32_t got = sh4_read32(&cpu, out - 4u * (k + 1u));
        if (got != want[k]) { printf("FAIL %s: got 0x%08X want 0x%08X\n", what[k], (unsigned)got, (unsigned)want[k]); ++failures; }
    }
    if (sh4_read32(&cpu, data) != 0xD4CAB2A1u) {
        printf("FAIL data block 0x%08X, want 0xD4CAB2A1 (byte 2 = 0xCA, neighbours untouched)\n", (unsigned)sh4_read32(&cpu, data));
        ++failures;
    }
    if (sh4_read8(&cpu, lock) != 0x80u) { printf("FAIL lock byte 0x%02X, want 0x80\n", (unsigned)sh4_read8(&cpu, lock)); ++failures; }
    if (sh4_read32(&cpu, lock + 4u) != 2u) { printf("FAIL MOVCA.L stored 0x%08X, want 2\n", (unsigned)sh4_read32(&cpu, lock + 4u)); ++failures; }
    if (sq_stores != 8u || other_mmio != 0u) { printf("FAIL %u store-queue stores (want 8)\n", sq_stores); ++failures; }
    if (sq_flushes != 1u || flush_addr != sqaddr) {
        printf("FAIL %u store-queue flushes, last at 0x%08X (want 1, at 0x%08X)\n", sq_flushes, (unsigned)flush_addr, (unsigned)sqaddr);
        ++failures;
    }
    for (k = 0; k < 8; ++k) {
        uint32_t got = sh4_read32(&cpu, 0x8C300020u + 4u * k);
        if (got != sqwant[k]) { printf("FAIL store-queue word %u reached RAM as 0x%08X, want 0x%08X\n", k, (unsigned)got, (unsigned)sqwant[k]); ++failures; }
    }
    if (cpu.gbr != caller_gbr) { printf("FAIL GBR not restored: 0x%08X\n", (unsigned)cpu.gbr); ++failures; }
    if (cpu.r[15] != stack) { printf("FAIL stack not balanced: R15 = 0x%08X\n", (unsigned)cpu.r[15]); ++failures; }
    if (cpu.pc != 0x8C0F0000u) { printf("FAIL returned to 0x%08X\n", (unsigned)cpu.pc); ++failures; }

    if (failures == 0) printf("all memory, cache and GBR checks passed\n");
    return failures == 0 ? 0 : 1;
}
)C";


// ---- Scenario: fpu (Stage 5) -----------------------------------------------
// One function, three blocks: [0x00-0x9E] single precision (ends at the
// LDS that sets PR), [0xA0-0xCA] double precision (ends at the LDS that
// restores FPSCR), [0xCC] RTS. Results are pushed with FMOV.S/MOV.L to
// @-R14. R4 = data (A, B, 1.0, 10.0, then a vector), R5 = a 4x4 matrix
// (column-major, 8-byte aligned), R6 = an 8-byte scratch buffer. Expected
// values were computed with exact rational arithmetic, per rounding mode.
const std::vector<uint16_t> kFpuProgram = {
    0xF049, // 00 FMOV.S @R4+,FR0       A = 0x3EAAAAAB (1/3)
    0xF149, // 02 FMOV.S @R4+,FR1       B = 0x40490FDB (pi)
    0xF249, // 04 FMOV.S @R4+,FR2       1.0
    0xF349, // 06 FMOV.S @R4+,FR3       10.0
    0xF61C, // 08 FMOV FR1,FR6
    0xF600, // 0A FADD FR0,FR6          [1]  B + A
    0xFE6B, // 0C FMOV.S FR6,@-R14
    0xF70C, // 0E FMOV FR0,FR7
    0xF712, // 10 FMUL FR1,FR7          [2]  A * B
    0xFE7B, // 12
    0xF81C, // 14 FMOV FR1,FR8
    0xF833, // 16 FDIV FR3,FR8          [3]  B / 10
    0xFE8B, // 18
    0xF91C, // 1A FMOV FR1,FR9
    0xF96D, // 1C FSQRT FR9             [4]  sqrt(B) (differs between RZ and RN)
    0xFE9B, // 1E
    0xF31E, // 20 FMAC FR0,FR1,FR3      [5]  A * B + 10, one rounding
    0xFE3B, // 22
    0xF33D, // 24 FTRC FR3,FPUL
    0x005A, // 26 STS FPUL,R0
    0x2E06, // 28 MOV.L R0,@-R14        [6]  11
    0xE0F9, // 2A MOV #-7,R0
    0x405A, // 2C LDS R0,FPUL
    0xFA2D, // 2E FLOAT FPUL,FR10       [7]  -7.0
    0xFEAB, // 30
    0xF105, // 32 FCMP/GT FR0,FR1       T = (B > A)
    0x0029, // 34 MOVT R0
    0x2E06, // 36                       [8]  1
    0xF24D, // 38 FNEG FR2              [9]  -1.0
    0xFE2B, // 3A
    0xF25D, // 3C FABS FR2              [10] 1.0
    0xFE2B, // 3E
    0xFB9D, // 40 FLDI1 FR11
    0xF0B1, // 42 FSUB FR11,FR0         [11] A - 1
    0xFE0B, // 44
    0xFD1C, // 46 FMOV FR1,FR13
    0xFD7D, // 48 FSRRA FR13            [12] 1/sqrt(B) (approximate)
    0xFEDB, // 4A
    0xE020, // 4C MOV #32,R0
    0x4018, // 4E SHLL8 R0              0x2000: an eighth of a turn
    0x405A, // 50 LDS R0,FPUL
    0xFEFD, // 52 FSCA FPUL,DR14
    0xFEEB, // 54                       [13] sin 45 (approximate)
    0xFEFB, // 56                       [14] cos 45 (approximate)
    0xF3FD, // 58 FSCHG                 SZ = 1: load XMTRX the way KOS does
    0xF159, // 5A FMOV @R5+,XD0
    0xF359, // 5C FMOV @R5+,XD2
    0xF559, // 5E FMOV @R5+,XD4
    0xF759, // 60 FMOV @R5+,XD6
    0xF959, // 62 FMOV @R5+,XD8
    0xFB59, // 64 FMOV @R5+,XD10
    0xFD59, // 66 FMOV @R5+,XD12
    0xFF59, // 68 FMOV @R5+,XD14
    0xF3FD, // 6A FSCHG                 SZ = 0
    0xF449, // 6C FMOV.S @R4+,FR4       vector (1.5, -2, 4, 1)
    0xF549, // 6E FMOV.S @R4+,FR5
    0xF649, // 70 FMOV.S @R4+,FR6
    0xF749, // 72 FMOV.S @R4+,FR7
    0xF5FD, // 74 FTRV XMTRX,FV4
    0xFE4B, // 76                       [15] -1.5
    0xFE5B, // 78                       [16] 0
    0xFE6B, // 7A                       [17] 8.5
    0xFE7B, // 7C                       [18] 1
    0xF5ED, // 7E FIPR FV4,FV4          FR7 = 75.5
    0xFE7B, // 80                       [19]
    0xF3FD, // 82 FSCHG
    0xF64A, // 84 FMOV DR4,@R6
    0xF568, // 86 FMOV @R6,XD4          XF4:XF5 = FR4:FR5
    0xF3FD, // 88 FSCHG
    0xF44D, // 8A FNEG FR4             FR4 = 1.5 now differs from XF4 = -1.5
    0xFBFD, // 8C FRCHG                banks swap: FR4 is the old XF4
    0xFE4B, // 8E                       [20] -1.5
    0xFE5B, // 90                       [21] 0
    0xFBFD, // 92 FRCHG
    0x086A, // 94 STS FPSCR,R8
    0xE908, // 96 MOV #8,R9
    0x4928, // 98 SHLL16 R9             0x00080000 = PR
    0x6083, // 9A MOV R8,R0
    0x209B, // 9C OR R9,R0
    0x406A, // 9E LDS R0,FPSCR          double precision from here (new block)
    0xE003, // A0 MOV #3,R0
    0x405A, // A2 LDS R0,FPUL
    0xF02D, // A4 FLOAT FPUL,DR0        3.0
    0xE001, // A6 MOV #1,R0
    0x405A, // A8 LDS R0,FPUL
    0xF22D, // AA FLOAT FPUL,DR2        1.0
    0xF203, // AC FDIV DR0,DR2          1/3
    0xFE2B, // AE                       [22] high word
    0xFE3B, // B0                       [23] low word
    0xF26D, // B2 FSQRT DR2
    0xFE2B, // B4                       [24]
    0xFE3B, // B6                       [25]
    0xF2BD, // B8 FCNVDS DR2,FPUL
    0x005A, // BA STS FPUL,R0
    0x2E06, // BC                       [26]
    0xF205, // BE FCMP/GT DR0,DR2       T = (DR2 > DR0) = 0
    0x0029, // C0 MOVT R0
    0x2E06, // C2                       [27]
    0xF03D, // C4 FTRC DR0,FPUL
    0x005A, // C6 STS FPUL,R0
    0x2E06, // C8                       [28] 3
    0x486A, // CA LDS R8,FPSCR          back to the caller's mode (new block)
    0x000B, // CC RTS
    0x0009, // CE NOP
};

const char* kFpuDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);

static const uint32_t want_rz[28] = {
    0x405E6530u, 0x3F860A92u, 0x3EA0D97Cu, 0x3FE2DFC4u, 0x4130C152u, 0x0000000Bu, 0xC0E00000u, 0x00000001u,
    0xBF800000u, 0x3F800000u, 0xBF2AAAAAu, 0u, 0u, 0u, 0xBFC00000u, 0x00000000u, 0x41080000u, 0x3F800000u,
    0x42970000u, 0xBFC00000u, 0x00000000u, 0x3FD55555u, 0x55555555u, 0x3FE279A7u, 0x4590331Cu, 0x3F13CD3Au,
    0x00000000u, 0x00000003u,
};
static const uint32_t want_rn[28] = {
    0x405E6530u, 0x3F860A92u, 0x3EA0D97Cu, 0x3FE2DFC5u, 0x4130C152u, 0x0000000Bu, 0xC0E00000u, 0x00000001u,
    0xBF800000u, 0x3F800000u, 0xBF2AAAAAu, 0u, 0u, 0u, 0xBFC00000u, 0x00000000u, 0x41080000u, 0x3F800000u,
    0x42970000u, 0xBFC00000u, 0x00000000u, 0x3FD55555u, 0x55555555u, 0x3FE279A7u, 0x4590331Cu, 0x3F13CD3Au,
    0x00000000u, 0x00000003u,
};
static const char* what[28] = {
    "FADD", "FMUL", "FDIV", "FSQRT", "FMAC", "FTRC", "FLOAT", "FCMP/GT", "FNEG", "FABS", "FSUB", "FSRRA",
    "FSCA sin", "FSCA cos", "FTRV x", "FTRV y", "FTRV z", "FTRV w", "FIPR", "XD copy via FRCHG (x)",
    "XD copy via FRCHG (y)", "FDIV DR high", "FDIV DR low", "FSQRT DR high", "FSQRT DR low", "FCNVDS",
    "FCMP/GT DR", "FTRC DR",
};
/* Approximations, checked to 2^-20 relative: [11] 1/sqrt(pi), [12], [13] sqrt(2)/2 */
static const double approx[3] = {0.5641895835477563, 0.7071067811865476, 0.7071067811865476};

static double as_float(uint32_t bits) { float f; memcpy(&f, &bits, sizeof f); return f; }

static int run(uint32_t fpscr, const uint32_t* want, const char* mode) {
    static const uint32_t data[8] = {0x3EAAAAABu, 0x40490FDBu, 0x3F800000u, 0x41200000u,
                                     0x3FC00000u, 0xC0000000u, 0x40800000u, 0x3F800000u};
    static const uint32_t matrix[16] = {0x3F800000u, 0, 0x40400000u, 0,  0x40000000u, 0x3F800000u, 0, 0,
                                        0, 0, 0x3F800000u, 0,  0x3F800000u, 0x40000000u, 0, 0x3F800000u};
    const uint32_t base = 0x8C200000u, mtx = 0x8C200100u, buf = 0x8C200200u, out = 0x8C100000u;
    int failures = 0;
    unsigned k;
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    for (k = 0; k < 8; ++k) sh4_write32(&cpu, base + 4u * k, data[k]);
    for (k = 0; k < 16; ++k) sh4_write32(&cpu, mtx + 4u * k, matrix[k]);
    cpu.fpscr = fpscr;
    cpu.pr = 0x8C0F0000u;
    cpu.r[4] = base; cpu.r[5] = mtx; cpu.r[6] = buf; cpu.r[14] = out;

    FUNC_NAME(&cpu);

    for (k = 0; k < 28; ++k) {
        uint32_t got = sh4_read32(&cpu, out - 4u * (k + 1u));
        if (k >= 11 && k <= 13) {
            double v = as_float(got), d = v - approx[k - 11];
            if ((d < 0 ? -d : d) > approx[k - 11] / 1048576.0) {
                printf("FAIL %s %s: got %.9g want %.9g\n", mode, what[k], v, approx[k - 11]);
                ++failures;
            }
        } else if (got != want[k]) {
            printf("FAIL %s %s: got 0x%08X want 0x%08X\n", mode, what[k], (unsigned)got, (unsigned)want[k]);
            ++failures;
        }
    }
    if (cpu.fpscr != fpscr) { printf("FAIL %s: FPSCR not restored: 0x%08X\n", mode, (unsigned)cpu.fpscr); ++failures; }
    if (cpu.xf[4] != 0xBFC00000u || cpu.xf[5] != 0 || cpu.fr[4] != 0x3FC00000u) {
        printf("FAIL %s: XF4:XF5 = 0x%08X:%08X, FR4 = 0x%08X\n", mode, (unsigned)cpu.xf[4], (unsigned)cpu.xf[5], (unsigned)cpu.fr[4]);
        ++failures;
    }
    if (sh4_read32(&cpu, buf) != 0xBFC00000u) { printf("FAIL %s: FMOV DR4,@R6 stored 0x%08X at the lower address (want FR4)\n", mode, (unsigned)sh4_read32(&cpu, buf)); ++failures; }
    if (cpu.r[14] != out - 112u || cpu.r[5] != mtx + 64u) { printf("FAIL %s: R14 = 0x%08X, R5 = 0x%08X\n", mode, (unsigned)cpu.r[14], (unsigned)cpu.r[5]); ++failures; }
    if (cpu.pc != 0x8C0F0000u) { printf("FAIL %s: returned to 0x%08X\n", mode, (unsigned)cpu.pc); ++failures; }
    free(cpu.ram);
    return failures;
}

int main(void) {
    int failures = run(SH4_FPSCR_RESET, want_rz, "round-to-zero") + run(0x00040000u, want_rn, "round-to-nearest");
    if (failures == 0) printf("all FPU checks passed in both rounding modes\n");
    return failures == 0 ? 0 : 1;
}
)C";

// ---- Scenario: exceptions ---------------------------------------------------
// TRAPA into the guest's own (recompiled) handler at VBR + 0x100, which reads
// EXPEVT/TRA from their P4 addresses, passes a result back through the
// other register bank and returns with RTE; an interrupt the host delivers
// from its SLEEP hook, handled at VBR + 0x600; then a TRAPA the host
// handles itself. Starts from the reset state (MD = RB = BL = 1: bank 1).
// The host fills bank 1 R0-R7 with 0xB0-0xB7 and bank 0 with 0xA0-0xA7.
const std::vector<uint16_t> kExceptionsProgram = {
    // main @0x00
    0xD808, // 00 MOV.L @(0x24),R8   R8 = 0x8C00FF40
    0x482E, // 02 LDC R8,VBR         trap handler at VBR + 0x100 = 0x8C010040
    0xD908, // 04 MOV.L @(0x28),R9   R9 = 0x40000000: MD = 1, RB = BL = 0, IMASK = 0
    0x490E, // 06 LDC R9,SR          switches to bank 0 (ends the block)
    0x0A92, // 08 STC R1_BANK,R10    R10 = bank 1's R1 = 0xB1
    0x6B13, // 0A MOV R1,R11         R11 = bank 0's R1 = 0xA1
    0xE405, // 0C MOV #5,R4          the trap's argument
    0xC321, // 0E TRAPA #0x21        -> handler; SPC = 0x8C010010
    0x6C03, // 10 MOV R0,R12         R12 = the handler's result, 0x1E9
    0x6D33, // 12 MOV R3,R13         R13 = 7, set in RTE's delay slot (bank 0)
    0x0EB2, // 14 STC R3_BANK,R14    R14 = bank 1's R3 = TRA = 0x84
    0xD905, // 16 MOV.L @(0x2C),R9   R9 = 0x8C00FA60
    0x492E, // 18 LDC R9,VBR         interrupt handler at VBR + 0x600 = 0x8C010060
    0x001B, // 1A SLEEP              the host delivers interrupt 0x320 here
    0x6913, // 1C MOV R1,R9          R9 = INTEVT, passed back by the handler
    0xC342, // 1E TRAPA #0x42        handled by the host's on_trapa: R0 = 0x99
    0x000B, // 20 RTS
    0x6803, // 22 MOV R0,R8          (delay slot) R8 = 0x99
    0xFF40, 0x8C00, // 24 0x8C00FF40
    0x0000, 0x4000, // 28 0x40000000
    0xFA60, 0x8C00, // 2C 0x8C00FA60
    0x0009, 0x0009, 0x0009, 0x0009, 0x0009, 0x0009, 0x0009, 0x0009, // 30-3E padding
    // trap handler @0x40 (bank 1, MD = BL = 1)
    0xD105, // 40 MOV.L @(0x58),R1   R1 = 0xFF000024 (EXPEVT)
    0x6212, // 42 MOV.L @R1,R2       R2 = 0x160
    0x71FC, // 44 ADD #-4,R1         0xFF000020 (TRA)
    0x6312, // 46 MOV.L @R1,R3       R3 = 0x84
    0x05C2, // 48 STC R4_BANK,R5     R5 = the interrupted code's R4 = 5
    0x353C, // 4A ADD R3,R5
    0x352C, // 4C ADD R2,R5          R5 = 5 + 0x84 + 0x160 = 0x1E9
    0x458E, // 4E LDC R5,R0_BANK     the interrupted code's R0 = 0x1E9
    0x0642, // 50 STC SPC,R6
    0x0732, // 52 STC SSR,R7
    0x002B, // 54 RTE
    0xE307, // 56 MOV #7,R3          (delay slot: runs in bank 0, the restored SR's)
    0x0024, 0xFF00, // 58 0xFF000024
    0x0009, 0x0009, // 5C padding
    // interrupt handler @0x60
    0xD102, // 60 MOV.L @(0x6C),R1   R1 = 0xFF000028 (INTEVT)
    0x6212, // 62 MOV.L @R1,R2       R2 = 0x320
    0x429E, // 64 LDC R2,R1_BANK     the interrupted code's R1 = 0x320
    0x002B, // 66 RTE
    0x0009, // 68 NOP
    0x0009, // 6A padding
    0x0028, 0xFF00, // 6C 0xFF000028
};

const char* kExceptionsDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);

static int failures = 0;
static unsigned sleeps = 0, traps = 0;
static uint32_t sleep_resume = 0, trap_imm = 0;
static int interrupt_taken = -1;

static void expect(const char* what, uint32_t got, uint32_t want) {
    if (got != want) {
        printf("FAIL %s: got 0x%08X, want 0x%08X\n", what, (unsigned)got, (unsigned)want);
        ++failures;
    }
}

static void host_trapa(CPUState* cpu, uint32_t imm) {
    ++traps;
    trap_imm = imm;
    cpu->r[0] = 0x99u;   /* an emulated system call's result */
}

/* SLEEP: deliver an interrupt, then handle TRAPA in the host from now on. */
static void host_sleep(CPUState* cpu, uint32_t resume) {
    ++sleeps;
    sleep_resume = resume;
    interrupt_taken = sh4_raise_interrupt(cpu, 0x320u, 5u, resume);
    cpu->on_trapa = host_trapa;
}

int main(void) {
    static const uint16_t program[] = { PROGRAM_WORDS };
    CPUState cpu;
    unsigned i;
    memset(&cpu, 0, sizeof cpu);
    sh4_cpu_reset(&cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    cpu.on_sleep = host_sleep;
    for (i = 0; i < sizeof program / sizeof program[0]; ++i) {
        sh4_write16(&cpu, PROGRAM_BASE + 2u * i, program[i]);
    }
    for (i = 0; i < 8; ++i) {
        cpu.r[i] = 0xB0u + i;        /* bank 1: in use after reset */
        cpu.r_bank[i] = 0xA0u + i;   /* bank 0 */
    }
    cpu.r[15] = 0x8C100000u;
    cpu.pr = 0x8C0F0000u;
    FUNC_NAME(&cpu);

    expect("returned to PR", cpu.pc, 0x8C0F0000u);
    expect("bank 1's R1, read from bank 0 (STC R1_BANK)", cpu.r[10], 0xB1u);
    expect("bank 0's R1 after LDC SR switched banks", cpu.r[11], 0xA1u);
    expect("trap handler's result (EXPEVT + TRA + R4)", cpu.r[12], 0x1E9u);
    expect("RTE's delay slot wrote the restored bank", cpu.r[13], 7u);
    expect("TRA, read by the handler in bank 1", cpu.r[14], 0x84u);
    expect("SPC seen by the trap handler", cpu.r_bank[6], 0x8C010010u);
    expect("SSR seen by the trap handler", cpu.r_bank[7], 0x40000000u);
    expect("INTEVT, passed back by the interrupt handler", cpu.r[9], 0x320u);
    expect("the host's TRAPA result, via RTS's delay slot", cpu.r[8], 0x99u);
    expect("bank 0's R4", cpu.r[4], 5u);
    expect("bank 1's R0, untouched", cpu.r_bank[0], 0xB0u);
    expect("bank 1's R2 (interrupt handler)", cpu.r_bank[2], 0x320u);
    expect("bank 1's R4, untouched", cpu.r_bank[4], 0xB4u);
    expect("SR after the last RTE", sh4_read_sr(&cpu), 0x40000000u);
    expect("VBR", cpu.vbr, 0x8C00FA60u);
    expect("SPC (the interrupt's)", cpu.spc, 0x8C01001Cu);
    expect("SSR (the interrupt's)", cpu.ssr, 0x40000000u);
    expect("SGR", cpu.sgr, 0x8C100000u);
    expect("EXPEVT", cpu.expevt, 0x160u);
    expect("INTEVT", cpu.intevt, 0x320u);
    expect("TRA (the host-handled TRAPA's)", cpu.tra, 0x42u << 2);
    expect("SLEEP hook calls", sleeps, 1u);
    expect("SLEEP resumes after it", sleep_resume, 0x8C01001Cu);
    expect("interrupt accepted", (uint32_t)interrupt_taken, 1u);
    expect("TRAPA hook calls", traps, 1u);
    expect("TRAPA hook immediate", trap_imm, 0x42u);

    /* Interrupts SR blocks are refused, changing nothing. */
    sh4_write_sr(&cpu, sh4_read_sr(&cpu) | 0xF0u);                        /* IMASK = 15 */
    expect("interrupt at a level <= IMASK refused",
           (uint32_t)sh4_raise_interrupt(&cpu, 0x340u, 15u, 0x8C010000u), 0u);
    sh4_write_sr(&cpu, (sh4_read_sr(&cpu) & ~0xF0u) | SH4_SR_BL);        /* IMASK = 0, BL = 1 */
    expect("interrupt with BL = 1 refused", (uint32_t)sh4_raise_interrupt(&cpu, 0x340u, 15u, 0x8C010000u), 0u);
    expect("INTEVT unchanged", cpu.intevt, 0x320u);
    expect("SPC unchanged", cpu.spc, 0x8C01001Cu);
    expect("still bank 0", cpu.r[4], 5u);

    if (failures == 0) printf("all exception, interrupt and register-bank checks passed\n");
    return failures;
}
)C";

// ---- System stops ----------------------------------------------------------
const std::vector<uint16_t> kPrivilegedUserModeProgram = {
    0xE001, // 00 MOV #1,R0
    0x0102, // 02 STC SR,R1     privileged; the zeroed CPUState is in user mode
    0x000B, // 04 RTS
    0x0009, // 06 NOP
};

const std::vector<uint16_t> kFpuDisabledProgram = {
    0xD002, // 00 MOV.L @(0x0C),R0  R0 = 0x40008000: MD = 1, FD = 1
    0x400E, // 02 LDC R0,SR         (ends the block)
    0xF100, // 04 FADD FR0,FR1      the block's FD check stops here
    0x000B, // 06 RTS
    0x0009, // 08 NOP
    0x0009, // 0A padding
    0x8000, 0x4000, // 0C 0x40008000
};

const std::vector<uint16_t> kTrapaOnlyProgram = {
    0xC303, // 00 TRAPA #3
    0x000B, // 02 RTS
    0x0009, // 04 NOP
};

const std::vector<uint16_t> kSleepProgram = {
    0x001B, // 00 SLEEP          (no on_sleep hook)
    0x000B, // 02 RTS
    0x0009, // 04 NOP
};

// The handler changes SPC before RTE, as a thread switch would.
const std::vector<uint16_t> kContextSwitchProgram = {
    0xD803, // 00 MOV.L @(0x10),R8   R8 = 0x8C00FF20: handler at 0x8C010020
    0x482E, // 02 LDC R8,VBR
    0xD903, // 04 MOV.L @(0x14),R9   R9 = 0x40000000
    0x490E, // 06 LDC R9,SR
    0xC301, // 08 TRAPA #1           SPC = 0x8C01000A
    0x000B, // 0A RTS
    0x0009, // 0C NOP
    0x0009, // 0E padding
    0xFF20, 0x8C00, // 10 0x8C00FF20
    0x0000, 0x4000, // 14 0x40000000
    0x0009, 0x0009, 0x0009, 0x0009, // 18-1E padding
    // handler @0x20
    0xD001, // 20 MOV.L @(0x28),R0   R0 = 0x8C010000 ("another thread")
    0x404E, // 22 LDC R0,SPC
    0x002B, // 24 RTE
    0x0009, // 26 NOP
    0x0000, 0x8C01, // 28 0x8C010000
};

// ---- FPU stops ---------------------------------------------------------------
const std::vector<uint16_t> kFpuReservedProgram = {
    0xE018, // 00 MOV #24,R0
    0x4028, // 02 SHLL16 R0           0x00180000: PR and SZ
    0x406A, // 04 LDS R0,FPSCR        (block ends; the next one checks the mode)
    0xF100, // 06 FADD FR0,FR1
    0x000B, // 08 RTS
    0x0009, // 0A NOP
};

const std::vector<uint16_t> kFpuDenormalProgram = {
    0xE001, // 00 MOV #1,R0
    0x405A, // 02 LDS R0,FPUL
    0xF10D, // 04 FSTS FPUL,FR1       FR1 = the smallest denormal
    0xF210, // 06 FADD FR1,FR2        with FPSCR.DN = 0 (zeroed CPUState)
    0x000B, // 08 RTS
    0x0009, // 0A NOP
};

// ---- Scenario: bad_return --------------------------------------------------
const std::vector<uint16_t> kBadReturnProgram = {
    0xB004, // 00 BSR f (0x0C)
    0xE001, // 02 MOV #1,R0            (delay slot)
    0xE202, // 04 MOV #2,R2            where f should return to
    0x000B, // 06 RTS
    0xE303, // 08 MOV #3,R3            (delay slot)
    0x0009, // 0A padding
    // f @0x0C: overwrites PR, so its RTS goes somewhere else
    0xE140, // 0C MOV #0x40,R1
    0x412A, // 0E LDS R1,PR
    0x000B, // 10 RTS                  returns to 0x40, not 0x8C010004
    0xE404, // 12 MOV #4,R4            (delay slot)
};

// ---- Scenario: call_unknown ------------------------------------------------
const std::vector<uint16_t> kCallUnknownProgram = {
    0xD102, // 00 MOV.L @(8,PC),R1     R1 = 0x8C010100 - not a function
    0x410B, // 02 JSR @R1
    0xE001, // 04 MOV #1,R0            (delay slot)
    0x000B, // 06 RTS
    0xE002, // 08 MOV #2,R0            (delay slot)
    0x0009, // 0A padding
    0x0100, 0x8C01, // 0C literal 0x8C010100
};

// ---- Scenarios that must stop ----------------------------------------------
// Each runs with no unrecompiled-code handler installed, so the runtime's
// default (stop the program) applies. Getting back to main() is a failure.

const char* kStopDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);

int main(void) {
    static const uint16_t program[] = { PROGRAM_WORDS };
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    for (unsigned i = 0; i < sizeof program / sizeof program[0]; ++i) {
        sh4_write16(&cpu, PROGRAM_BASE + 2u * i, program[i]);
    }
    cpu.r[15] = 0x8C100000u;
    FUNC_NAME(&cpu);
    printf("returned normally - nothing stopped it\n");
    return 0;
}
)C";

// The same, starting from the reset state: privileged, MD = RB = BL = 1.
const char* kResetStopDriver = R"C(
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void FUNC_NAME(CPUState* cpu);

int main(void) {
    static const uint16_t program[] = { PROGRAM_WORDS };
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    sh4_cpu_reset(&cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    for (unsigned i = 0; i < sizeof program / sizeof program[0]; ++i) {
        sh4_write16(&cpu, PROGRAM_BASE + 2u * i, program[i]);
    }
    cpu.r[15] = 0x8C100000u;
    FUNC_NAME(&cpu);
    printf("returned normally - nothing stopped it\n");
    return 0;
}
)C";

const std::vector<uint16_t> kUnsupportedProgram = {
    0xE001, // 00 MOV #1,R0
    0x0038, // 02 LDTLB      (decodes, but is never lifted: the MMU is assumed off)
    0xE202, // 04 MOV #2,R2
};

// PREF to the store-queue area with no store-queue handler installed: the
// flush can't happen, so the program stops instead of losing the data.
const std::vector<uint16_t> kPrefUnhandledProgram = {
    0xE6E0, // 00 MOV #-32,R6   R6 = 0xFFFFFFE0
    0x4628, // 02 SHLL16 R6     0xFFE00000
    0x4618, // 04 SHLL8 R6      0xE0000000
    0x0683, // 06 PREF @R6
    0x000B, // 08 RTS
    0x0009, // 0A NOP
};

const std::vector<uint16_t> kRunOffEndProgram = {
    0xE001, // 00 MOV #1,R0
    0xE102, // 02 MOV #2,R1   (then the code ends; 0x04 was never decoded)
};

const std::vector<uint16_t> kBranchOutProgram = {
    0x8B10, // 00 BF 0x24     (T is 0, so taken; 0x24 is outside the code)
    0xE001, // 02 MOV #1,R0   (only if BF fell through; would then stop at 0x04,
            //                 which fails the expected-address check)
};

struct Scenario {
    std::string name;
    const std::vector<uint16_t>* program;
    const char* driver;
    bool mustSucceed;           // exit status 0 expected (else non-zero)
    std::string mustPrint;      // must appear in stdout+stderr
    std::vector<uint32_t> extraEntries = {}; // functions only reached via registers
    bool split = false;         // build from writeSplitProgram()'s one-file-per-function layout
};

std::string replaceAll(std::string s, const std::string& from, const std::string& to) {
    for (size_t pos = s.find(from); pos != std::string::npos; pos = s.find(from, pos + to.size())) {
        s.replace(pos, from.size(), to);
    }
    return s;
}

// Paths go to the shell, so they need the platform's own separator: on
// Windows, cmd.exe reads "dir/run" as the command "dir" with a "/run"
// switch.
std::string native(fs::path p) {
    return p.make_preferred().string();
}

bool runScenario(const Scenario& sc) {
    std::cout << "--- " << sc.name << "\n";
    const fs::path dir = fs::path("e2e_mov_output") / sc.name;
    // The whole program goes through the real pipeline: discover every
    // function from the entry points, then emit them all into one file.
    std::vector<uint32_t> entries = {kBase};
    entries.insert(entries.end(), sc.extraEntries.begin(), sc.extraEntries.end());
    const std::string funcName = functionNameFor(kBase);
    std::string programSources, includes;
    fs::path funcPath;
    if (sc.split) {
        // The same program through recompile --split's layout: program.h,
        // original/fn_*.c, table.c, compiled together.
        BinaryImage image;
        image.baseAddress = kBase;
        image.words = *sc.program;
        SplitOptions options;
        options.sourceName = sc.name;
        options.entry = kBase;
        const fs::path splitDir = dir / "split";
        fs::remove_all(splitDir);
        writeSplitProgram(splitDir.string(), image, discoverFunctions(*sc.program, kBase, entries), options);
        for (const auto& file : fs::directory_iterator(splitDir / "original")) {
            programSources += native(file.path()) + " ";
        }
        funcPath = splitDir / "table.c";
        programSources += native(funcPath);
        includes = " -I" + native(splitDir);
    } else {
        funcPath = writeCFunctionFile(dir.string(), "program",
                                      emitProgramC(discoverFunctions(*sc.program, kBase, entries)));
        programSources = native(funcPath);
    }

    std::string words;
    for (uint16_t w : *sc.program) {
        char buf[16];
        std::snprintf(buf, sizeof(buf), "0x%04X,", w);
        words += buf;
    }
    std::string driver = sc.driver;
    driver = replaceAll(driver, "FUNC_NAME", funcName);
    driver = replaceAll(driver, "PROGRAM_WORDS", words);
    driver = replaceAll(driver, "PROGRAM_BASE", "0x8C010000u");
    const fs::path driverPath = dir / "driver.c";
    std::ofstream(driverPath) << driver;

#ifdef _WIN32
    const fs::path exePath = dir / "run.exe";
#else
    const fs::path exePath = dir / "run";
#endif
    const fs::path outputPath = dir / "output.txt";

    // SH4_EXIT_ON_FATAL: stops exit with a status instead of abort(), so
    // Windows doesn't open an error-report dialog mid-test.
    const char* cc = std::getenv("CC");
    std::string compile = std::string(cc ? cc : "cc") +
        " -std=c99 -Wall -Wextra -Werror -DSH4_EXIT_ON_FATAL -I." + includes + " -o " + native(exePath) + " " +
        programSources + " " + native(driverPath) + " -lm";
    std::cout << compile << "\n";
    if (std::system(compile.c_str()) != 0) {
        std::cout << "FAIL: emitted C failed to compile (see " << native(funcPath) << ")\n";
        return false;
    }

    std::string run = native(exePath);
#ifndef _WIN32
    if (!exePath.has_parent_path()) run = "./" + run; // bare names are looked up on PATH
#endif
    // Capture both streams: the stop messages go to stderr.
    std::string command = run + " > " + native(outputPath) + " 2>&1";
    std::cout << command << "\n";
    const int status = std::system(command.c_str());

    std::stringstream captured;
    captured << std::ifstream(outputPath).rdbuf();
    const std::string output = captured.str();
    std::cout << output;

    bool ok = true;
    if (sc.mustSucceed && status != 0) {
        std::cout << "FAIL: program exited with an error\n";
        ok = false;
    }
    if (!sc.mustSucceed && status == 0) {
        std::cout << "FAIL: program should have stopped with an error but exited normally\n";
        ok = false;
    }
    if (output.find(sc.mustPrint) == std::string::npos) {
        std::cout << "FAIL: expected output to contain: " << sc.mustPrint << "\n";
        ok = false;
    }
    std::cout << (ok ? "ok\n" : "") << "\n";
    return ok;
}

} // namespace

int main() {
    const std::vector<Scenario> scenarios = {
        {"mov", &kMovProgram, kMovDriver, true,
         "all register and memory checks passed"},
        {"unsupported", &kUnsupportedProgram, kStopDriver, false,
         "sh4: stopped at 0x8C010002 (word 0x0038): LDTLB is not supported: the runtime assumes the MMU is off"},
        {"run_off_end", &kRunOffEndProgram, kStopDriver, false,
         "sh4: control reached 0x8C010004, which was not recompiled"},
        {"branch_out", &kBranchOutProgram, kStopDriver, false,
         "sh4: control reached 0x8C010024, which was not recompiled"},
        {"delayed_branches", &kDelayedProgram, kDelayedDriver, true,
         "all delayed-branch checks passed"},
        {"calls", &kCallsProgram, kCallsDriver, true,
         "all call checks passed", {0x8C01001A, 0x8C010028}},
        {"calls_split", &kCallsProgram, kCallsDriver, true,
         "all call checks passed", {0x8C01001A, 0x8C010028}, true},
        {"exceptions_split", &kExceptionsProgram, kExceptionsDriver, true,
         "all exception, interrupt and register-bank checks passed", {0x8C010040, 0x8C010060}, true},
        {"alu", &kAluProgram, kAluDriver, true,
         "all ALU checks passed"},
        {"carry", &kCarryProgram, kCarryDriver, true,
         "all carry checks passed"},
        {"divide", &kDivideProgram, kDivideDriver, true,
         "all division checks passed", {0x8C01008E}},
        {"multiply", &kMultiplyProgram, kMultiplyDriver, true,
         "all multiply checks passed"},
        {"mac_saturation", &kMacSaturationProgram, kMacSaturationDriver, true,
         "all 8 SH7091 saturation cases match", {0x8C010012}},
        {"memory_ops", &kMemoryOpsProgram, kMemoryOpsDriver, true,
         "all memory, cache and GBR checks passed"},
        {"pref_sq_unhandled", &kPrefUnhandledProgram, kStopDriver, false,
         "sh4: PREF @0xE0000000 flushes a store queue, but the host has no store-queue handler"},
        {"fpu", &kFpuProgram, kFpuDriver, true,
         "all FPU checks passed in both rounding modes"},
        {"fpu_reserved_mode", &kFpuReservedProgram, kStopDriver, false,
         "sh4: stopped at 0x8C010006 (word 0xF100): FPSCR.PR and FPSCR.SZ are both 1"},
        {"fpu_denormal_dn0", &kFpuDenormalProgram, kStopDriver, false,
         "sh4: denormalized FPU operand with FPSCR.DN = 0"},
        {"bad_return", &kBadReturnProgram, kStopDriver, false,
         "sh4: call returned to 0x00000040, but the caller expected 0x8C010004"},
        {"call_unknown", &kCallUnknownProgram, kStopDriver, false,
         "sh4: control reached 0x8C010100, which was not recompiled"},
        {"exceptions", &kExceptionsProgram, kExceptionsDriver, true,
         "all exception, interrupt and register-bank checks passed", {0x8C010040, 0x8C010060}},
        {"privileged_user_mode", &kPrivilegedUserModeProgram, kStopDriver, false,
         "sh4: stopped at 0x8C010002 (word 0x0102): privileged instruction in user mode (SR.MD = 0"},
        {"fpu_disabled", &kFpuDisabledProgram, kResetStopDriver, false,
         "sh4: stopped at 0x8C010004: FPU instructions with SR.FD = 1"},
        {"trapa_no_handler", &kTrapaOnlyProgram, kStopDriver, false,
         "sh4: the handler at 0x00000100 (VBR + 0x100) wasn't recompiled"},
        {"trapa_bl_set", &kTrapaOnlyProgram, kResetStopDriver, false,
         "sh4: exception 0x160 while SR.BL = 1, returning to 0x8C010002"},
        {"sleep_no_hook", &kSleepProgram, kResetStopDriver, false,
         "sh4: stopped at 0x8C010000: SLEEP, but the host has no sleep handler"},
        {"context_switch", &kContextSwitchProgram, kResetStopDriver, false,
         "sh4: a handler returned to 0x8C010000 instead of 0x8C01000A", {0x8C010020}},
    };

    int failed = 0;
    for (const Scenario& sc : scenarios) {
        if (!runScenario(sc)) {
            ++failed;
        }
    }

    if (failed == 0) {
        std::cout << "e2e: all " << scenarios.size() << " scenarios passed\n";
        return 0;
    }
    std::cout << "e2e: " << failed << " of " << scenarios.size() << " scenarios FAILED\n";
    return 1;
}
