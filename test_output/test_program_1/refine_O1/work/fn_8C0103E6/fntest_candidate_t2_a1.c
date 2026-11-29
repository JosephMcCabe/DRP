/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103E6 fntest_candidate
#include "program.h"

/* Polynomial coefficient table that follows the code. */
#define RT_POLY_TABLE 0x8C010400u

/* 64-bit FMOV.S @Rm,XD0 as executed with FPSCR.SZ=1: the pair goes to XF0/XF1. */
static void load_pair_xd0(CPUState* cpu, uint32_t addr)
{
    sh4_check_align8(cpu, addr);
    uint32_t hi = sh4_read32(cpu, addr);
    uint32_t lo = sh4_read32(cpu, addr + 4u);
    cpu->xf[0] = hi;
    cpu->xf[1] = lo;
}

void sh4_fn_8C0103E6(CPUState* cpu)
{
    sh4_check_fpu_enabled(cpu, 0x8C0103E6u);

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: { /* PR=0 SZ=0: single precision, the intended mode */
        /* fr0 = ((x*c0 - c1)*x + c2)*x - c3, with x = fr4 */
        uint32_t x = cpu->fr[4];
        uint32_t acc;
        uint32_t coef;

        coef = sh4_read32(cpu, RT_POLY_TABLE + 0u);
        cpu->fr[1] = coef;
        cpu->r[0] = RT_POLY_TABLE + 4u;
        cpu->fr[0] = x;
        acc = sh4_fmul_s(cpu, x, coef);
        cpu->fr[0] = acc;

        coef = sh4_read32(cpu, RT_POLY_TABLE + 4u);
        cpu->fr[1] = coef;
        cpu->r[0] = RT_POLY_TABLE + 8u;
        acc = sh4_fsub_s(cpu, acc, coef);
        cpu->fr[0] = acc;
        acc = sh4_fmul_s(cpu, acc, x);
        cpu->fr[0] = acc;

        coef = sh4_read32(cpu, RT_POLY_TABLE + 8u);
        cpu->fr[1] = coef;
        cpu->r[0] = RT_POLY_TABLE + 12u;
        acc = sh4_fadd_s(cpu, acc, coef);
        cpu->fr[0] = acc;
        acc = sh4_fmul_s(cpu, acc, x);
        cpu->fr[0] = acc;

        coef = sh4_read32(cpu, RT_POLY_TABLE + 12u);
        cpu->fr[1] = coef;
        uint32_t ret = cpu->pr;
        acc = sh4_fsub_s(cpu, acc, coef);
        cpu->fr[0] = acc;
        cpu->pc = ret;
        return;
    }
    case 0x00100000u: { /* PR=0 SZ=1: FMOVs move register pairs */
        cpu->r[0] = RT_POLY_TABLE;
        load_pair_xd0(cpu, RT_POLY_TABLE + 0u);
        cpu->r[0] = RT_POLY_TABLE + 8u;
        /* FMOV DR4,DR0 */
        uint32_t x = cpu->fr[4];
        uint32_t y = cpu->fr[5];
        cpu->fr[0] = x;
        cpu->fr[1] = y;
        uint32_t acc = sh4_fmul_s(cpu, x, y);
        cpu->fr[0] = acc;

        load_pair_xd0(cpu, RT_POLY_TABLE + 8u);
        cpu->r[0] = RT_POLY_TABLE + 16u;
        acc = sh4_fsub_s(cpu, acc, y);
        cpu->fr[0] = acc;
        acc = sh4_fmul_s(cpu, acc, x);
        cpu->fr[0] = acc;

        load_pair_xd0(cpu, RT_POLY_TABLE + 16u);
        cpu->r[0] = RT_POLY_TABLE + 24u;
        acc = sh4_fadd_s(cpu, acc, y);
        cpu->fr[0] = acc;
        acc = sh4_fmul_s(cpu, acc, x);
        cpu->fr[0] = acc;

        load_pair_xd0(cpu, RT_POLY_TABLE + 24u);
        uint32_t ret = cpu->pr;
        acc = sh4_fsub_s(cpu, acc, y);
        cpu->fr[0] = acc;
        cpu->pc = ret;
        return;
    }
    case 0x00080000u: /* PR=1 SZ=0: the first FMUL is undefined */
        cpu->fr[1] = sh4_read32(cpu, RT_POLY_TABLE);
        cpu->r[0] = RT_POLY_TABLE + 4u;
        cpu->fr[0] = cpu->fr[4];
        sh4_fpu_mode_stop(cpu, 0x8C0103ECu, 0x0000F012u, "FMUL FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    case 0x00180000u: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C0103E6u, 0x0000C706u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
