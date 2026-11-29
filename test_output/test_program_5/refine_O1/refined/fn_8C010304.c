/* sh4_fn_8C010304 - _mat_rotate_x - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C010304.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 c8cfa1146078c1ad...
 *
 * Builds a 4x4 X-axis rotation matrix at R4: calls cosine and sine on the
 * angle in FR4, resets the matrix to identity, then stores cos at [5] and
 * [10], sin at [6] and -sin at [9]. Per-FPSCR-mode (SZ) paths, FPU-enable
 * checks and alignment checks are kept exactly.
 * Assumes: Tier 1 because the angle is a float argument in FR4 (and FR5 in
 * SZ=1 mode), which Tier 2 does not allow.
 * Assumes: sh4_invoke_at sets PR to the return address, calls the target and
 * checks the return like sh4_call + sh4_check_return; R1 and PR are also set
 * explicitly beforehand to match the state at the call.
 * Assumes: Matrix stores can stop on a misaligned address, so R1/R8 are
 * updated before each store exactly as the original's ADD instructions do.
 */
#include "program.h"
#include <stdbool.h>
#include <stdint.h>

#define FPSCR_MODE_MASK 0x00180000u
#define FPSCR_MODE_RESERVED 0x00180000u /* PR=1 SZ=1 */
#define FPSCR_SZ 0x00100000u
#define SIGN_BIT 0x80000000u

static const char RESERVED_MODE_MSG[] = "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)";

/* Checks the FPU is enabled and reads the FPSCR mode. Returns false (after
 * stopping) for the reserved PR=1 SZ=1 mode; otherwise sets *sz. */
static bool enter_block(CPUState* cpu, uint32_t pc, uint32_t raw, bool* sz) {
    sh4_check_fpu_enabled(cpu, pc);
    uint32_t mode = cpu->fpscr & FPSCR_MODE_MASK;
    if (mode == FPSCR_MODE_RESERVED) {
        sh4_fpu_mode_stop(cpu, pc, raw, RESERVED_MODE_MSG);
        return false;
    }
    *sz = (mode == FPSCR_SZ);
    return true;
}

static void push32(CPUState* cpu, uint32_t value) {
    uint32_t sp = cpu->r[15] - 4u;
    sh4_write32(cpu, sp, value);
    cpu->r[15] = sp;
}

static void push64(CPUState* cpu, uint32_t first, uint32_t second) {
    uint32_t sp = cpu->r[15] - 8u;
    sh4_check_align8(cpu, sp);
    sh4_write32(cpu, sp, first);
    sh4_write32(cpu, sp + 4u, second);
    cpu->r[15] = sp;
}

static void store64(CPUState* cpu, uint32_t addr, uint32_t first, uint32_t second) {
    sh4_check_align8(cpu, addr);
    sh4_write32(cpu, addr, first);
    sh4_write32(cpu, addr + 4u, second);
}

/* Builds a rotation about X: matrix = identity, then [5]=cos, [6]=sin,
 * [9]=-sin, [10]=cos (float angle in FR4, matrix pointer in R4). */
void sh4_fn_8C010304(CPUState* cpu) {
    bool sz;

    /* Prologue: save R8, FR12/FR13 (or DR12/XD12 in SZ=1), PR; call cosine(angle). */
    if (!enter_block(cpu, 0x8C010304u, 0x00002F86u, &sz))
        return;
    push32(cpu, cpu->r[8]);
    if (!sz) {
        push32(cpu, cpu->fr[12]);
        push32(cpu, cpu->fr[13]);
    } else {
        push64(cpu, cpu->fr[12], cpu->fr[13]);
        push64(cpu, cpu->xf[12], cpu->xf[13]);
    }
    push32(cpu, cpu->pr);
    cpu->r[8] = cpu->r[4]; /* matrix */
    cpu->r[1] = sh4_read32(cpu, 0x8C010344u);
    cpu->pr = 0x8C010314u;
    cpu->fr[12] = cpu->fr[4]; /* keep angle */
    if (sz)
        cpu->fr[13] = cpu->fr[5];
    sh4_invoke_at(cpu, cpu->r[1], 0x8C010314u);

    /* Keep cos in FR13; call sine(angle). */
    if (!enter_block(cpu, 0x8C010314u, 0x0000FD0Cu, &sz))
        return;
    if (!sz) {
        cpu->fr[13] = cpu->fr[0];
    } else {
        cpu->xf[12] = cpu->fr[0];
        cpu->xf[13] = cpu->fr[1];
    }
    cpu->r[1] = sh4_read32(cpu, 0x8C010348u);
    cpu->pr = 0x8C01031Cu;
    cpu->fr[4] = cpu->fr[12];
    if (sz)
        cpu->fr[5] = cpu->fr[13];
    sh4_invoke_at(cpu, cpu->r[1], 0x8C01031Cu);

    /* Keep sin in FR12; call mat_identity(matrix). */
    if (!enter_block(cpu, 0x8C01031Cu, 0x0000FC0Cu, &sz))
        return;
    cpu->fr[12] = cpu->fr[0];
    if (sz)
        cpu->fr[13] = cpu->fr[1];
    cpu->r[1] = sh4_read32(cpu, 0x8C01034Cu);
    cpu->pr = 0x8C010324u;
    cpu->r[4] = cpu->r[8];
    sh4_invoke_at(cpu, cpu->r[1], 0x8C010324u);

    /* Fill in the rotation entries and return. R1/R8 are updated before
     * each store so the state matches if a store stops on misalignment. */
    if (!enter_block(cpu, 0x8C010324u, 0x00006183u, &sz))
        return;
    uint32_t matrix = cpu->r[8];
    if (!sz) {
        cpu->r[1] = matrix + 20u;
        sh4_write32(cpu, matrix + 20u, cpu->fr[13]);
        cpu->r[1] = matrix + 24u;
        sh4_write32(cpu, matrix + 24u, cpu->fr[12]);
        cpu->r[1] = matrix + 36u;
        cpu->fr[12] ^= SIGN_BIT;
        sh4_write32(cpu, matrix + 36u, cpu->fr[12]);
        cpu->r[8] = matrix + 40u;
        sh4_write32(cpu, matrix + 40u, cpu->fr[13]);

        uint32_t sp = cpu->r[15];
        cpu->pr = sh4_read32(cpu, sp);
        cpu->r[15] = sp + 4u;
        cpu->fr[13] = sh4_read32(cpu, sp + 4u);
        cpu->r[15] = sp + 8u;
        cpu->fr[12] = sh4_read32(cpu, sp + 8u);
        cpu->r[15] = sp + 12u;
        cpu->r[8] = sh4_read32(cpu, sp + 12u);
        cpu->r[15] = sp + 16u;
    } else {
        cpu->r[1] = matrix + 20u;
        store64(cpu, matrix + 20u, cpu->xf[12], cpu->xf[13]);
        cpu->r[1] = matrix + 24u;
        store64(cpu, matrix + 24u, cpu->fr[12], cpu->fr[13]);
        cpu->r[1] = matrix + 36u;
        cpu->fr[12] ^= SIGN_BIT;
        store64(cpu, matrix + 36u, cpu->fr[12], cpu->fr[13]);
        cpu->r[8] = matrix + 40u;
        store64(cpu, matrix + 40u, cpu->xf[12], cpu->xf[13]);

        uint32_t sp = cpu->r[15];
        cpu->pr = sh4_read32(cpu, sp);
        sp += 4u;
        cpu->r[15] = sp;
        sh4_check_align8(cpu, sp);
        uint32_t lo = sh4_read32(cpu, sp);
        uint32_t hi = sh4_read32(cpu, sp + 4u);
        cpu->xf[12] = lo;
        cpu->xf[13] = hi;
        sp += 8u;
        cpu->r[15] = sp;
        sh4_check_align8(cpu, sp);
        lo = sh4_read32(cpu, sp);
        hi = sh4_read32(cpu, sp + 4u);
        cpu->fr[12] = lo;
        cpu->fr[13] = hi;
        sp += 8u;
        cpu->r[15] = sp;
        cpu->r[8] = sh4_read32(cpu, sp);
        cpu->r[15] = sp + 4u;
    }
    cpu->pc = cpu->pr;
}
