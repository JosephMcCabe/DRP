/* sh4_fn_8C010350 - _mat_rotate_y - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C010350.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 c4ec841823536113...
 *
 * Builds a Y-axis rotation matrix at R4 from the angle in FR4. It calls cosine
 * and sine on the angle and mat_identity on the matrix, then stores cos at
 * m[0] and m[10], -sin at m[2] and sin at m[8].
 * Assumes: Tier 1 instead of Tier 2: the rotation angle is passed in FR4 (a
 * float argument), which Tier 2 does not allow.
 * Assumes: FPSCR is re-read after every call because callees are black boxes
 * that might change it; each block keeps the original's per-mode paths and
 * stops.
 * Assumes: Calls stay as sh4_call through the literal-pool words
 * (0x8C010390/94/98) with R1 and PR set exactly as the original, so the full
 * register state at each call matches.
 * Assumes: cpu->r[15], r1 and r8 are updated before each sh4_check_align8 so
 * the state at a failed check matches the original.
 */
#include "program.h"

/* FPSCR.PR / FPSCR.SZ selection. */
#define FPU_MODE_MASK   0x00180000u
#define FPU_PR0_SZ0     0x00000000u
#define FPU_PR1_SZ0     0x00080000u
#define FPU_PR0_SZ1     0x00100000u
#define FPU_PR1_SZ1     0x00180000u

#define FLOAT_SIGN_BIT  0x80000000u

static const char RESERVED_MODE_MSG[] =
    "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)";

/* Store a 64-bit FMOV pair (SZ=1) at addr after the alignment check. */
static void store_pair(CPUState* cpu, uint32_t addr, uint32_t hi, uint32_t lo) {
    sh4_check_align8(cpu, addr);
    sh4_write32(cpu, addr, hi);
    sh4_write32(cpu, addr + 4u, lo);
}

/*
 * mat_rotate_y(matrix = R4, angle = FR4)
 * Builds a rotation about Y: identity with m[0]=c, m[2]=-s, m[8]=s, m[10]=c.
 * The angle arrives in FR4 (a float argument), so this is kept at register level.
 */
void sh4_fn_8C010350(CPUState* cpu) {
    uint32_t mode;

    /* ---- Prologue: save R8, FR12, FR13, PR; call cosine(angle) ---- */
    sh4_check_fpu_enabled(cpu, 0x8C010350u);
    mode = cpu->fpscr & FPU_MODE_MASK;
    if (mode == FPU_PR1_SZ1) {
        sh4_fpu_mode_stop(cpu, 0x8C010350u, 0x00002F86u, RESERVED_MODE_MSG);
        return;
    }
    cpu->r[15] -= 4u;
    sh4_write32(cpu, cpu->r[15], cpu->r[8]);
    if (mode == FPU_PR0_SZ1) {
        /* 64-bit pushes: DR12 then XD12 */
        store_pair(cpu, cpu->r[15] - 8u, cpu->fr[12], cpu->fr[13]);
        cpu->r[15] -= 8u;
        store_pair(cpu, cpu->r[15] - 8u, cpu->xf[12], cpu->xf[13]);
        cpu->r[15] -= 8u;
    } else {
        cpu->r[15] -= 4u;
        sh4_write32(cpu, cpu->r[15], cpu->fr[12]);
        cpu->r[15] -= 4u;
        sh4_write32(cpu, cpu->r[15], cpu->fr[13]);
    }
    cpu->r[15] -= 4u;
    sh4_write32(cpu, cpu->r[15], cpu->pr);

    cpu->r[8] = cpu->r[4];                       /* matrix pointer */
    cpu->r[1] = sh4_read32(cpu, 0x8C010390u);    /* &cosine */
    cpu->pr = 0x8C010360u;
    if (mode == FPU_PR0_SZ1) {
        cpu->xf[12] = cpu->fr[4];
        cpu->xf[13] = cpu->fr[5];
    } else {
        cpu->fr[13] = cpu->fr[4];                /* keep the angle */
    }
    sh4_call(cpu, cpu->r[1]);
    sh4_check_return(cpu, 0x8C010360u);

    /* ---- Keep cos in FR12; call sine(angle) ---- */
    sh4_check_fpu_enabled(cpu, 0x8C010360u);
    mode = cpu->fpscr & FPU_MODE_MASK;
    if (mode == FPU_PR1_SZ1) {
        sh4_fpu_mode_stop(cpu, 0x8C010360u, 0x0000FC0Cu, RESERVED_MODE_MSG);
        return;
    }
    if (mode == FPU_PR0_SZ1) {
        cpu->fr[12] = cpu->fr[0];
        cpu->fr[13] = cpu->fr[1];
    } else {
        cpu->fr[12] = cpu->fr[0];
    }
    cpu->r[1] = sh4_read32(cpu, 0x8C010394u);    /* &sine */
    cpu->pr = 0x8C010368u;
    if (mode == FPU_PR0_SZ1) {
        cpu->fr[4] = cpu->xf[12];
        cpu->fr[5] = cpu->xf[13];
    } else {
        cpu->fr[4] = cpu->fr[13];
    }
    sh4_call(cpu, cpu->r[1]);
    sh4_check_return(cpu, 0x8C010368u);

    /* ---- Keep sin in FR13; call mat_identity(matrix) ---- */
    sh4_check_fpu_enabled(cpu, 0x8C010368u);
    mode = cpu->fpscr & FPU_MODE_MASK;
    if (mode == FPU_PR1_SZ1) {
        sh4_fpu_mode_stop(cpu, 0x8C010368u, 0x0000FD0Cu, RESERVED_MODE_MSG);
        return;
    }
    if (mode == FPU_PR0_SZ1) {
        cpu->xf[12] = cpu->fr[0];
        cpu->xf[13] = cpu->fr[1];
    } else {
        cpu->fr[13] = cpu->fr[0];
    }
    cpu->r[1] = sh4_read32(cpu, 0x8C010398u);    /* &mat_identity */
    cpu->pr = 0x8C010370u;
    cpu->r[4] = cpu->r[8];
    sh4_call(cpu, cpu->r[1]);
    sh4_check_return(cpu, 0x8C010370u);

    /* ---- Fill in the rotation terms and return ---- */
    sh4_check_fpu_enabled(cpu, 0x8C010370u);
    mode = cpu->fpscr & FPU_MODE_MASK;
    switch (mode) {
    case FPU_PR0_SZ0: {
        sh4_write32(cpu, cpu->r[8], cpu->fr[12]);            /* m[0]  = cos */
        cpu->r[1] = cpu->r[8] + 8u;
        cpu->fr[1] = cpu->fr[13] ^ FLOAT_SIGN_BIT;
        sh4_write32(cpu, cpu->r[1], cpu->fr[1]);             /* m[2]  = -sin */
        cpu->r[1] += 24u;
        sh4_write32(cpu, cpu->r[1], cpu->fr[13]);            /* m[8]  = sin */
        cpu->r[8] += 40u;
        sh4_write32(cpu, cpu->r[8], cpu->fr[12]);            /* m[10] = cos */

        const uint32_t sp = cpu->r[15];
        cpu->pr = sh4_read32(cpu, sp);
        cpu->fr[13] = sh4_read32(cpu, sp + 4u);
        cpu->fr[12] = sh4_read32(cpu, sp + 8u);
        cpu->r[8] = sh4_read32(cpu, sp + 12u);
        cpu->r[15] = sp + 16u;
        cpu->pc = cpu->pr;
        return;
    }
    case FPU_PR0_SZ1: {
        /* 64-bit FMOVs: each store writes a register pair */
        store_pair(cpu, cpu->r[8], cpu->fr[12], cpu->fr[13]);
        cpu->r[1] = cpu->r[8] + 8u;
        cpu->xf[0] = cpu->xf[12];
        cpu->xf[1] = cpu->xf[13];
        cpu->fr[1] ^= FLOAT_SIGN_BIT;
        store_pair(cpu, cpu->r[1], cpu->xf[0], cpu->xf[1]);
        cpu->r[1] += 24u;
        store_pair(cpu, cpu->r[1], cpu->xf[12], cpu->xf[13]);
        cpu->r[8] += 40u;
        store_pair(cpu, cpu->r[8], cpu->fr[12], cpu->fr[13]);

        cpu->pr = sh4_read32(cpu, cpu->r[15]);
        cpu->r[15] += 4u;
        {
            const uint32_t addr = cpu->r[15];
            sh4_check_align8(cpu, addr);
            const uint32_t hi = sh4_read32(cpu, addr);
            const uint32_t lo = sh4_read32(cpu, addr + 4u);
            cpu->xf[12] = hi;
            cpu->xf[13] = lo;
            cpu->r[15] = addr + 8u;
        }
        {
            const uint32_t addr = cpu->r[15];
            sh4_check_align8(cpu, addr);
            const uint32_t hi = sh4_read32(cpu, addr);
            const uint32_t lo = sh4_read32(cpu, addr + 4u);
            cpu->fr[12] = hi;
            cpu->fr[13] = lo;
            cpu->r[15] = addr + 8u;
        }
        cpu->r[8] = sh4_read32(cpu, cpu->r[15]);
        cpu->r[15] += 4u;
        cpu->pc = cpu->pr;
        return;
    }
    case FPU_PR1_SZ0:
        sh4_write32(cpu, cpu->r[8], cpu->fr[12]);
        cpu->r[1] = cpu->r[8] + 8u;
        cpu->fr[1] = cpu->fr[13];
        sh4_fpu_mode_stop(cpu, 0x8C010378u, 0x0000F14Du,
                          "FNEG FR1: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    default: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C010370u, 0x0000F8CAu, RESERVED_MODE_MSG);
        return;
    }
}
