/* sh4_fn_8C010138 - _sine - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C010138.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 f0b888d892bb30ea...
 *
 * Calls _wrap_angle to reduce the angle in FR0, folds it about the upper/lower
 * thresholds from the literal pool, then evaluates an odd polynomial x*(1 -
 * x^2*(...)) to approximate sine, returning the result in FR0.
 * Non-single-precision FPU modes are reproduced exactly, including the
 * undefined-instruction and reserved-mode stops.
 * Assumes: Tier 2 is not possible: the angle comes in FR0 (set by _wrap_angle)
 * and the result is returned in FR0, so this is answered at Tier 1.
 * Assumes: FPSCR.PR/SZ cannot change after the call (no instruction here
 * writes FPSCR), so the mode is read once at 0x8C010140; the per-block
 * sh4_check_fpu_enabled calls are kept at their original points.
 * Assumes: Every FPU helper (fmul/fsub/fcmp) can stop on a denormal result, so
 * R0 and the FR registers are updated in exactly the original order before
 * each helper call (including FR3 = FR4 before FMUL FR2,FR3 and FR0 = 1.0
 * before the final FSUB).
 */
#include "program.h"

/* Literal pool of _sine (guest RAM, right after the code). */
#define POOL_WRAP_ANGLE_PTR 0x8C01018Cu /* address of _wrap_angle */
#define POOL_UPPER          0x8C010190u /* upper fold threshold, then reflection constant */
#define POOL_COEFFS         0x8C010198u /* four polynomial coefficients */
#define POOL_LOWER          0x8C0101A8u /* lower fold threshold, then reflection constant */
#define FLOAT_ONE           0x3F800000u

static const char RESERVED_MODE_MSG[] =
    "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)";
static const char ODD_DOUBLE_MSG[] =
    "FMUL FR1,FR4: odd register number in a double-precision instruction (undefined on SH-4)";

/* LDS.L @R15+,PR ; RTS */
static void pop_pr_and_return(CPUState* cpu) {
    uint32_t sp = cpu->r[15];
    cpu->pr = sh4_read32(cpu, sp);
    cpu->r[15] = sp + 4u;
    cpu->pc = cpu->pr;
}

/* ---------- PR=0 SZ=0: ordinary single precision ---------- */

/* From 0x8C010152: fr4 = fr1 = x; result x * (1 - x2*(c3 - x2*(c2 - x2*(c1 - x2*c0)))) in fr0.
 * Registers are updated in the original order because every FPU helper may stop. */
static void poly_single(CPUState* cpu) {
    cpu->fr[4] = sh4_fmul_s(cpu, cpu->fr[4], cpu->fr[1]);          /* x^2 */
    cpu->r[0] = POOL_COEFFS;
    cpu->fr[2] = sh4_read32(cpu, POOL_COEFFS);
    cpu->r[0] = POOL_COEFFS + 4u;
    cpu->fr[3] = cpu->fr[4];
    cpu->fr[3] = sh4_fmul_s(cpu, cpu->fr[3], cpu->fr[2]);
    cpu->fr[2] = sh4_read32(cpu, POOL_COEFFS + 4u);
    cpu->r[0] = POOL_COEFFS + 8u;
    cpu->fr[2] = sh4_fsub_s(cpu, cpu->fr[2], cpu->fr[3]);
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[4]);
    cpu->fr[3] = sh4_read32(cpu, POOL_COEFFS + 8u);
    cpu->r[0] = POOL_COEFFS + 12u;
    cpu->fr[3] = sh4_fsub_s(cpu, cpu->fr[3], cpu->fr[2]);
    cpu->fr[3] = sh4_fmul_s(cpu, cpu->fr[3], cpu->fr[4]);
    cpu->fr[2] = sh4_read32(cpu, POOL_COEFFS + 12u);
    cpu->fr[2] = sh4_fsub_s(cpu, cpu->fr[2], cpu->fr[3]);
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[4]);
    cpu->fr[0] = FLOAT_ONE;
    cpu->fr[0] = sh4_fsub_s(cpu, cpu->fr[0], cpu->fr[2]);
    cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[1]);
    pop_pr_and_return(cpu);
}

static void sine_single(CPUState* cpu) {
    cpu->r[0] = POOL_UPPER;
    cpu->fr[2] = sh4_read32(cpu, POOL_UPPER);
    cpu->r[0] = POOL_UPPER + 4u;
    cpu->sr_t = sh4_fcmp_gt_s(cpu, cpu->fr[0], cpu->fr[2]);
    cpu->fr[1] = cpu->fr[0];
    if (cpu->sr_t) {
        /* angle above the upper threshold: x = c - angle */
        sh4_check_fpu_enabled(cpu, 0x8C01014Au);
        cpu->fr[2] = sh4_read32(cpu, POOL_UPPER + 4u);
        cpu->fr[2] = sh4_fsub_s(cpu, cpu->fr[2], cpu->fr[0]);
        cpu->fr[1] = cpu->fr[2];
        cpu->fr[4] = cpu->fr[1];
        poly_single(cpu);
        return;
    }
    sh4_check_fpu_enabled(cpu, 0x8C01017Au);
    cpu->r[0] = POOL_LOWER;
    cpu->fr[2] = sh4_read32(cpu, POOL_LOWER);
    cpu->r[0] = POOL_LOWER + 4u;
    cpu->sr_t = sh4_fcmp_gt_s(cpu, cpu->fr[2], cpu->fr[0]);
    cpu->fr[4] = cpu->fr[1];
    if (!cpu->sr_t) {
        sh4_check_fpu_enabled(cpu, 0x8C010152u);
        poly_single(cpu);
        return;
    }
    /* angle below the lower threshold: x = c - angle */
    sh4_check_fpu_enabled(cpu, 0x8C010184u);
    cpu->fr[2] = sh4_read32(cpu, POOL_LOWER + 4u);
    cpu->fr[2] = sh4_fsub_s(cpu, cpu->fr[2], cpu->fr[0]);
    cpu->fr[1] = cpu->fr[2];
    sh4_check_fpu_enabled(cpu, 0x8C010150u);
    cpu->fr[4] = cpu->fr[1];
    poly_single(cpu);
}

/* ---------- PR=0 SZ=1: FMOV moves register pairs ---------- */

/* 64-bit FMOV.S @R0: r0 = addr, alignment check, two reads. */
static void load_pair(CPUState* cpu, uint32_t addr, uint32_t* hi, uint32_t* lo) {
    cpu->r[0] = addr;
    sh4_check_align8(cpu, addr);
    *hi = sh4_read32(cpu, addr);
    *lo = sh4_read32(cpu, addr + 4u);
}

static void poly_pair(CPUState* cpu) {
    uint32_t hi, lo;
    cpu->fr[4] = sh4_fmul_s(cpu, cpu->fr[4], cpu->fr[1]);
    load_pair(cpu, POOL_COEFFS, &hi, &lo);
    cpu->fr[2] = hi; cpu->fr[3] = lo;
    cpu->r[0] = POOL_COEFFS + 8u;
    cpu->xf[2] = cpu->fr[4]; cpu->xf[3] = cpu->fr[5];
    cpu->fr[3] = sh4_fmul_s(cpu, cpu->fr[3], cpu->fr[2]);
    load_pair(cpu, POOL_COEFFS + 8u, &hi, &lo);
    cpu->fr[2] = hi; cpu->fr[3] = lo;
    cpu->r[0] = POOL_COEFFS + 16u;
    cpu->fr[2] = sh4_fsub_s(cpu, cpu->fr[2], cpu->fr[3]);
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[4]);
    load_pair(cpu, POOL_COEFFS + 16u, &hi, &lo);
    cpu->xf[2] = hi; cpu->xf[3] = lo;
    cpu->r[0] = POOL_COEFFS + 24u;
    cpu->fr[3] = sh4_fsub_s(cpu, cpu->fr[3], cpu->fr[2]);
    cpu->fr[3] = sh4_fmul_s(cpu, cpu->fr[3], cpu->fr[4]);
    load_pair(cpu, POOL_COEFFS + 24u, &hi, &lo);
    cpu->fr[2] = hi; cpu->fr[3] = lo;
    cpu->fr[2] = sh4_fsub_s(cpu, cpu->fr[2], cpu->fr[3]);
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[4]);
    cpu->fr[0] = FLOAT_ONE;
    cpu->fr[0] = sh4_fsub_s(cpu, cpu->fr[0], cpu->fr[2]);
    cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[1]);
    pop_pr_and_return(cpu);
}

static void sine_pair(CPUState* cpu) {
    uint32_t hi, lo;
    load_pair(cpu, POOL_UPPER, &hi, &lo);
    cpu->fr[2] = hi; cpu->fr[3] = lo;
    cpu->r[0] = POOL_UPPER + 8u;
    cpu->sr_t = sh4_fcmp_gt_s(cpu, cpu->fr[0], cpu->fr[2]);
    cpu->xf[0] = cpu->fr[0]; cpu->xf[1] = cpu->fr[1];
    if (cpu->sr_t) {
        sh4_check_fpu_enabled(cpu, 0x8C01014Au);
        load_pair(cpu, POOL_UPPER + 8u, &hi, &lo);
        cpu->fr[2] = hi; cpu->fr[3] = lo;
        cpu->fr[2] = sh4_fsub_s(cpu, cpu->fr[2], cpu->fr[0]);
        cpu->xf[0] = cpu->fr[2]; cpu->xf[1] = cpu->fr[3];
        cpu->fr[4] = cpu->xf[0]; cpu->fr[5] = cpu->xf[1];
        poly_pair(cpu);
        return;
    }
    sh4_check_fpu_enabled(cpu, 0x8C01017Au);
    load_pair(cpu, POOL_LOWER, &hi, &lo);
    cpu->fr[2] = hi; cpu->fr[3] = lo;
    cpu->r[0] = POOL_LOWER + 8u;
    cpu->sr_t = sh4_fcmp_gt_s(cpu, cpu->fr[2], cpu->fr[0]);
    cpu->fr[4] = cpu->xf[0]; cpu->fr[5] = cpu->xf[1];
    if (!cpu->sr_t) {
        sh4_check_fpu_enabled(cpu, 0x8C010152u);
        poly_pair(cpu);
        return;
    }
    sh4_check_fpu_enabled(cpu, 0x8C010184u);
    load_pair(cpu, POOL_LOWER + 8u, &hi, &lo);
    cpu->fr[2] = hi; cpu->fr[3] = lo;
    cpu->fr[2] = sh4_fsub_s(cpu, cpu->fr[2], cpu->fr[0]);
    cpu->xf[0] = cpu->fr[2]; cpu->xf[1] = cpu->fr[3];
    sh4_check_fpu_enabled(cpu, 0x8C010150u);
    cpu->fr[4] = cpu->xf[0]; cpu->fr[5] = cpu->xf[1];
    poly_pair(cpu);
}

/* ---------- PR=1 SZ=0: double precision, always ends at FMUL FR1,FR4 ---------- */

static void sine_double(CPUState* cpu) {
    cpu->r[0] = POOL_UPPER;
    cpu->fr[2] = sh4_read32(cpu, POOL_UPPER);
    cpu->r[0] = POOL_UPPER + 4u;
    cpu->sr_t = sh4_fcmp_gt_d(cpu, 0u, 2u);
    cpu->fr[1] = cpu->fr[0];
    if (cpu->sr_t) {
        sh4_check_fpu_enabled(cpu, 0x8C01014Au);
        cpu->fr[2] = sh4_read32(cpu, POOL_UPPER + 4u);
        sh4_fsub_d(cpu, 2u, 0u);
        cpu->fr[1] = cpu->fr[2];
        cpu->fr[4] = cpu->fr[1];
        sh4_fpu_mode_stop(cpu, 0x8C010152u, 0x0000F412u, ODD_DOUBLE_MSG);
        return;
    }
    sh4_check_fpu_enabled(cpu, 0x8C01017Au);
    cpu->r[0] = POOL_LOWER;
    cpu->fr[2] = sh4_read32(cpu, POOL_LOWER);
    cpu->r[0] = POOL_LOWER + 4u;
    cpu->sr_t = sh4_fcmp_gt_d(cpu, 2u, 0u);
    cpu->fr[4] = cpu->fr[1];
    if (!cpu->sr_t) {
        sh4_check_fpu_enabled(cpu, 0x8C010152u);
        sh4_fpu_mode_stop(cpu, 0x8C010152u, 0x0000F412u, ODD_DOUBLE_MSG);
        return;
    }
    sh4_check_fpu_enabled(cpu, 0x8C010184u);
    cpu->fr[2] = sh4_read32(cpu, POOL_LOWER + 4u);
    sh4_fsub_d(cpu, 2u, 0u);
    cpu->fr[1] = cpu->fr[2];
    sh4_check_fpu_enabled(cpu, 0x8C010150u);
    cpu->fr[4] = cpu->fr[1];
    sh4_fpu_mode_stop(cpu, 0x8C010152u, 0x0000F412u, ODD_DOUBLE_MSG);
}

void sh4_fn_8C010138(CPUState* cpu) {
    /* STS.L PR,@-R15 */
    uint32_t sp = cpu->r[15] - 4u;
    sh4_write32(cpu, sp, cpu->pr);
    cpu->r[15] = sp;

    /* _wrap_angle(): reduces the angle in FR0 */
    cpu->r[1] = sh4_read32(cpu, POOL_WRAP_ANGLE_PTR);
    cpu->pr = 0x8C010140u;
    sh4_call(cpu, cpu->r[1]);
    sh4_check_return(cpu, 0x8C010140u);

    sh4_check_fpu_enabled(cpu, 0x8C010140u);
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: /* PR=0 SZ=0 */
        sine_single(cpu);
        return;
    case 0x00100000u: /* PR=0 SZ=1 */
        sine_pair(cpu);
        return;
    case 0x00080000u: /* PR=1 SZ=0 */
        sine_double(cpu);
        return;
    default: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C010140u, 0x0000C713u, RESERVED_MODE_MSG);
        return;
    }
}
