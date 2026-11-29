/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0104D8 fntest_candidate
#include "program.h"

/* Literal pool following the function: three float constants. */
#define PROJ_CONST_ADDR 0x8C01050Cu
#define FLOAT_SIGN 0x80000000u

/* Normal single-precision mode (PR=0, SZ=0):
 *   out[0] = (in[0] / in[2]) * K0 * 2 + K1
 *   out[1] = (-in[1] / in[2]) * K0 + K2
 *   out[2] = in[2]
 * Register updates are kept in the original order so the state matches
 * if any memory access stops.
 */
static void project_single(CPUState* cpu)
{
    const uint32_t in = cpu->r[4];
    const uint32_t out = cpu->r[5];
    const uint32_t in_z = in + 8u;

    cpu->r[1] = in_z;
    cpu->fr[1] = sh4_read32(cpu, in);
    cpu->r[4] = in + 4u;
    cpu->fr[2] = sh4_read32(cpu, in_z);
    cpu->fr[1] = sh4_fdiv_s(cpu, cpu->fr[1], cpu->fr[2]);

    cpu->r[0] = PROJ_CONST_ADDR;
    cpu->fr[2] = sh4_read32(cpu, PROJ_CONST_ADDR);          /* K0 (scale) */
    cpu->r[0] = PROJ_CONST_ADDR + 4u;
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[1] = sh4_fadd_s(cpu, cpu->fr[1], cpu->fr[1]);
    cpu->fr[3] = sh4_read32(cpu, PROJ_CONST_ADDR + 4u);     /* K1 (x offset) */
    cpu->r[0] = PROJ_CONST_ADDR + 8u;
    cpu->fr[1] = sh4_fadd_s(cpu, cpu->fr[1], cpu->fr[3]);
    sh4_write32(cpu, out, cpu->fr[1]);

    cpu->r[2] = out + 4u;
    cpu->fr[1] = sh4_read32(cpu, in + 4u) ^ FLOAT_SIGN;
    cpu->fr[3] = sh4_read32(cpu, in_z);
    cpu->fr[1] = sh4_fdiv_s(cpu, cpu->fr[1], cpu->fr[3]);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[2] = sh4_read32(cpu, PROJ_CONST_ADDR + 8u);     /* K2 (y offset) */
    cpu->fr[1] = sh4_fadd_s(cpu, cpu->fr[1], cpu->fr[2]);
    sh4_write32(cpu, out + 4u, cpu->fr[1]);

    cpu->fr[1] = sh4_read32(cpu, in_z);
    cpu->r[5] = out + 8u;
    sh4_write32(cpu, out + 8u, cpu->fr[1]);
}

/* Pair-move mode (PR=0, SZ=1): every FMOV moves 64 bits; odd FRn names XDn-1. */
static void project_pair_moves(CPUState* cpu)
{
    uint32_t addr;

    cpu->r[1] = cpu->r[4] + 8u;

    addr = cpu->r[4];                       /* FMOV @R4+,XD0 */
    sh4_check_align8(cpu, addr);
    cpu->xf[0] = sh4_read32(cpu, addr);
    cpu->xf[1] = sh4_read32(cpu, addr + 4u);
    cpu->r[4] = addr + 8u;

    addr = cpu->r[1];                       /* FMOV @R1,DR2 */
    sh4_check_align8(cpu, addr);
    cpu->fr[2] = sh4_read32(cpu, addr);
    cpu->fr[3] = sh4_read32(cpu, addr + 4u);

    cpu->fr[1] = sh4_fdiv_s(cpu, cpu->fr[1], cpu->fr[2]);

    cpu->r[0] = PROJ_CONST_ADDR;            /* FMOV @R0+,DR2 */
    sh4_check_align8(cpu, PROJ_CONST_ADDR);
    cpu->fr[2] = sh4_read32(cpu, PROJ_CONST_ADDR);
    cpu->fr[3] = sh4_read32(cpu, PROJ_CONST_ADDR + 4u);
    cpu->r[0] = PROJ_CONST_ADDR + 8u;

    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[1] = sh4_fadd_s(cpu, cpu->fr[1], cpu->fr[1]);

    addr = cpu->r[0];                       /* FMOV @R0+,XD2 */
    sh4_check_align8(cpu, addr);
    cpu->xf[2] = sh4_read32(cpu, addr);
    cpu->xf[3] = sh4_read32(cpu, addr + 4u);
    cpu->r[0] = addr + 8u;

    cpu->fr[1] = sh4_fadd_s(cpu, cpu->fr[1], cpu->fr[3]);

    addr = cpu->r[5];                       /* FMOV XD0,@R5 */
    sh4_check_align8(cpu, addr);
    sh4_write32(cpu, addr, cpu->xf[0]);
    sh4_write32(cpu, addr + 4u, cpu->xf[1]);

    cpu->r[2] = cpu->r[5] + 4u;

    addr = cpu->r[4];                       /* FMOV @R4,XD0 */
    sh4_check_align8(cpu, addr);
    cpu->xf[0] = sh4_read32(cpu, addr);
    cpu->xf[1] = sh4_read32(cpu, addr + 4u);

    cpu->fr[1] ^= FLOAT_SIGN;

    addr = cpu->r[1];                       /* FMOV @R1,XD2 */
    sh4_check_align8(cpu, addr);
    cpu->xf[2] = sh4_read32(cpu, addr);
    cpu->xf[3] = sh4_read32(cpu, addr + 4u);

    cpu->fr[1] = sh4_fdiv_s(cpu, cpu->fr[1], cpu->fr[3]);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);

    addr = cpu->r[0];                       /* FMOV @R0,DR2 */
    sh4_check_align8(cpu, addr);
    cpu->fr[2] = sh4_read32(cpu, addr);
    cpu->fr[3] = sh4_read32(cpu, addr + 4u);

    cpu->fr[1] = sh4_fadd_s(cpu, cpu->fr[1], cpu->fr[2]);

    addr = cpu->r[2];                       /* FMOV XD0,@R2 */
    sh4_check_align8(cpu, addr);
    sh4_write32(cpu, addr, cpu->xf[0]);
    sh4_write32(cpu, addr + 4u, cpu->xf[1]);

    addr = cpu->r[1];                       /* FMOV @R1,XD0 */
    sh4_check_align8(cpu, addr);
    cpu->xf[0] = sh4_read32(cpu, addr);
    cpu->xf[1] = sh4_read32(cpu, addr + 4u);

    cpu->r[5] += 8u;
    addr = cpu->r[5];                       /* FMOV XD0,@R5 (delay slot) */
    sh4_check_align8(cpu, addr);
    sh4_write32(cpu, addr, cpu->xf[0]);
    sh4_write32(cpu, addr + 4u, cpu->xf[1]);
}

void sh4_fn_8C0104D8(CPUState* cpu)
{
    sh4_check_fpu_enabled(cpu, 0x8C0104D8u);

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: { /* PR=0 SZ=0 */
        const uint32_t ret = cpu->pr;
        project_single(cpu);
        cpu->pc = ret;
        return;
    }
    case 0x00100000u: { /* PR=0 SZ=1 */
        const uint32_t ret = cpu->pr;
        project_pair_moves(cpu);
        cpu->pc = ret;
        return;
    }
    case 0x00080000u: { /* PR=1 SZ=0: FDIV FR2,FR1 is undefined */
        const uint32_t in = cpu->r[4];
        cpu->r[1] = in + 8u;
        cpu->fr[1] = sh4_read32(cpu, in);
        cpu->r[4] = in + 4u;
        cpu->fr[2] = sh4_read32(cpu, in + 8u);
        sh4_fpu_mode_stop(cpu, 0x8C0104E0u, 0x0000F123u, "FDIV FR2,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    }
    default: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C0104D8u, 0x00006143u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
