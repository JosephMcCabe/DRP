/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010410 fntest_candidate
#include "program.h"

/* PR=0, SZ=0: single-precision 4-element dot product of the float arrays at R4 and R5. */
static void dot4_single(CPUState* cpu)
{
    const uint32_t a = cpu->r[4];
    const uint32_t b = cpu->r[5];

    /* term 0 */
    cpu->r[2] = a + 4u;
    cpu->fr[0] = sh4_read32(cpu, a);
    cpu->r[1] = b + 4u;
    cpu->fr[1] = sh4_read32(cpu, b);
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

/* PR=0, SZ=1: every FMOV.S is executed as a 64-bit pair move (FR1 as a
 * destination selects XD0 = xf[0]:xf[1]), exactly as the hardware would. */
static void dot4_pair_moves(CPUState* cpu)
{
    const uint32_t a = cpu->r[4];
    const uint32_t b = cpu->r[5];
    uint32_t lo, hi;

    /* FMOV @R2+,DR0 */
    cpu->r[2] = a;
    sh4_check_align8(cpu, a);
    lo = sh4_read32(cpu, a);
    hi = sh4_read32(cpu, a + 4u);
    cpu->fr[0] = lo;
    cpu->fr[1] = hi;
    cpu->r[2] = a + 8u;

    /* FMOV @R1+,XD0 */
    cpu->r[1] = b;
    sh4_check_align8(cpu, b);
    lo = sh4_read32(cpu, b);
    hi = sh4_read32(cpu, b + 4u);
    cpu->xf[0] = lo;
    cpu->xf[1] = hi;
    cpu->r[1] = b + 8u;

    cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[1]);

    /* FMOV @R2,XD0 ; FMOV @R1,DR2 */
    sh4_check_align8(cpu, a + 8u);
    lo = sh4_read32(cpu, a + 8u);
    hi = sh4_read32(cpu, a + 12u);
    cpu->xf[0] = lo;
    cpu->xf[1] = hi;
    sh4_check_align8(cpu, b + 8u);
    lo = sh4_read32(cpu, b + 8u);
    hi = sh4_read32(cpu, b + 12u);
    cpu->fr[2] = lo;
    cpu->fr[3] = hi;
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);

    /* R2 = R4 + 8, R1 = R5 + 8 (already those values) */
    sh4_check_align8(cpu, a + 8u);
    lo = sh4_read32(cpu, a + 8u);
    hi = sh4_read32(cpu, a + 12u);
    cpu->xf[0] = lo;
    cpu->xf[1] = hi;
    sh4_check_align8(cpu, b + 8u);
    lo = sh4_read32(cpu, b + 8u);
    hi = sh4_read32(cpu, b + 12u);
    cpu->fr[2] = lo;
    cpu->fr[3] = hi;
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);

    cpu->r[4] = a + 12u;
    cpu->r[5] = b + 12u;
    sh4_check_align8(cpu, a + 12u);
    lo = sh4_read32(cpu, a + 12u);
    hi = sh4_read32(cpu, a + 16u);
    cpu->xf[0] = lo;
    cpu->xf[1] = hi;
    sh4_check_align8(cpu, b + 12u);
    lo = sh4_read32(cpu, b + 12u);
    hi = sh4_read32(cpu, b + 16u);
    cpu->fr[2] = lo;
    cpu->fr[3] = hi;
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
        cpu->fr[0] = sh4_read32(cpu, a);
        cpu->r[2] = a + 4u;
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
