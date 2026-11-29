/* sh4_fn_8C010410 - _rt_dot4 - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C010410.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 4afe233f1a64b1b2...
 *
 * Computes the single-precision dot product of two 4-float vectors at R4 and
 * R5, leaving the result in FR0 (with the original's register side effects).
 * Other FPSCR modes reproduce the original's pair-move behaviour or mode
 * stops.
 * Assumes: Tier 1 instead of the requested Tier 2: the result is a float
 * returned in FR0, and Tier 2 allows no float result.
 * Assumes: Any read may stop (misaligned/bad address), so R1/R2/R4/R5 and the
 * FPU registers are updated before each read exactly in the original's order
 * (R2 = R4 before the first read, R1 = R5 before the second).
 * Assumes: All memory reads are kept in the original order and count, since
 * the pointers may target hardware.
 */
#include "program.h"

/* PR=0, SZ=0: single-precision 4-element dot product of the float arrays at
 * R4 and R5, result in FR0. Register updates are made in the original order,
 * since any read may stop (misaligned or bad address). */
static void dot4_single(CPUState* cpu)
{
    const uint32_t a = cpu->r[4];
    const uint32_t b = cpu->r[5];

    /* term 0 */
    cpu->r[2] = a;
    cpu->fr[0] = sh4_read32(cpu, a);
    cpu->r[2] = a + 4u;
    cpu->r[1] = b;
    cpu->fr[1] = sh4_read32(cpu, b);
    cpu->r[1] = b + 4u;
    cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[1]);

    /* term 1 */
    cpu->fr[1] = sh4_read32(cpu, a + 4u);
    cpu->fr[2] = sh4_read32(cpu, b + 4u);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);

    /* term 2 */
    cpu->r[2] = a + 8u;
    cpu->r[1] = b + 8u;
    cpu->fr[1] = sh4_read32(cpu, a + 8u);
    cpu->fr[2] = sh4_read32(cpu, b + 8u);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);

    /* term 3 */
    cpu->r[4] = a + 12u;
    cpu->r[5] = b + 12u;
    cpu->fr[1] = sh4_read32(cpu, a + 12u);
    cpu->fr[2] = sh4_read32(cpu, b + 12u);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);
}

/* 64-bit FMOV load (SZ=1): alignment check, two reads, then both words stored. */
static void load_pair(CPUState* cpu, uint32_t addr, uint32_t* dst)
{
    sh4_check_align8(cpu, addr);
    const uint32_t lo = sh4_read32(cpu, addr);
    const uint32_t hi = sh4_read32(cpu, addr + 4u);
    dst[0] = lo;
    dst[1] = hi;
}

/* PR=0, SZ=1: every FMOV.S is executed as a 64-bit pair move (FR1 as a
 * destination selects XD0 = xf[0]:xf[1]), as the hardware would. */
static void dot4_pair_moves(CPUState* cpu)
{
    const uint32_t a = cpu->r[4];
    const uint32_t b = cpu->r[5];

    cpu->r[2] = a;
    load_pair(cpu, a, &cpu->fr[0]);      /* FMOV @R2+,DR0 */
    cpu->r[2] = a + 8u;
    cpu->r[1] = b;
    load_pair(cpu, b, &cpu->xf[0]);      /* FMOV @R1+,XD0 */
    cpu->r[1] = b + 8u;
    cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[1]);

    load_pair(cpu, a + 8u, &cpu->xf[0]); /* FMOV @R2,XD0 */
    load_pair(cpu, b + 8u, &cpu->fr[2]); /* FMOV @R1,DR2 */
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);

    /* R2 = R4 + 8, R1 = R5 + 8: already those values */
    load_pair(cpu, a + 8u, &cpu->xf[0]);
    load_pair(cpu, b + 8u, &cpu->fr[2]);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);

    cpu->r[4] = a + 12u;
    cpu->r[5] = b + 12u;
    load_pair(cpu, a + 12u, &cpu->xf[0]);
    load_pair(cpu, b + 12u, &cpu->fr[2]);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);
}

void sh4_fn_8C010410(CPUState* cpu)
{
    sh4_check_fpu_enabled(cpu, 0x8C010410u);

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: { /* PR=0 SZ=0 */
        const uint32_t ret = cpu->pr;
        dot4_single(cpu);
        cpu->pc = ret;
        return;
    }
    case 0x00100000u: { /* PR=0 SZ=1 */
        const uint32_t ret = cpu->pr;
        dot4_pair_moves(cpu);
        cpu->pc = ret;
        return;
    }
    case 0x00080000u: { /* PR=1 SZ=0: the first FMUL uses an odd register */
        const uint32_t a = cpu->r[4];
        const uint32_t b = cpu->r[5];
        cpu->r[2] = a;
        cpu->fr[0] = sh4_read32(cpu, a);
        cpu->r[2] = a + 4u;
        cpu->r[1] = b;
        cpu->fr[1] = sh4_read32(cpu, b);
        cpu->r[1] = b + 4u;
        sh4_fpu_mode_stop(cpu, 0x8C010418u, 0x0000F012u, "FMUL FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    }
    default: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C010410u, 0x00006243u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
