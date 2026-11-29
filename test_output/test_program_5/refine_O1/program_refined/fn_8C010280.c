/* sh4_fn_8C010280 - _vec_cross - refined by refine.py (claude-opus-5-5), Tier
 * 1
 * Equivalent to the original translation (original/fn_8C010280.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 3d633ec3833991de...
 *
 * Computes the 3D cross product out = a x b of single-precision float vectors
 * (a in r4, b in r5, out in r6), with the original's per-FPSCR-mode variants
 * and stops kept.
 * Assumes: Answered Tier 1 instead of Tier 2: behaviour depends on the entry
 * FPSCR (SZ=1 turns the loads into 64-bit pair moves that write XF0-XF3, PR=1
 * stops), so it cannot be expressed as a convention-level function that
 * preserves XF registers.
 * Assumes: r4 and r5 point to the input float[3] vectors a and b, r6 to the
 * output vector; the values are raw IEEE bit patterns handled through
 * sh4_fmul_s/sh4_fsub_s.
 * Assumes: Register side effects (r0-r3, r6, r7, fr1-fr3, xf0-xf3) are
 * reproduced in the original order so the state matches at any alignment-check
 * stop.
 */
#include "program.h"

/* FMOV with FPSCR.SZ=1: 64-bit load into a register pair (fr[] or xf[]). */
static void load_pair(CPUState* cpu, uint32_t addr, uint32_t* dst)
{
    sh4_check_align8(cpu, addr);
    uint32_t hi = sh4_read32(cpu, addr);
    uint32_t lo = sh4_read32(cpu, addr + 4u);
    dst[0] = hi;
    dst[1] = lo;
}

/* FMOV with FPSCR.SZ=1: 64-bit store of a register pair. */
static void store_pair(CPUState* cpu, uint32_t addr, const uint32_t* src)
{
    sh4_check_align8(cpu, addr);
    sh4_write32(cpu, addr, src[0]);
    sh4_write32(cpu, addr + 4u, src[1]);
}

/* Normal single-precision mode: out = a x b. */
static void cross_single(CPUState* cpu)
{
    const uint32_t a = cpu->r[4];
    const uint32_t b = cpu->r[5];
    const uint32_t out = cpu->r[6];

    cpu->r[1] = a + 4u;
    cpu->r[3] = b + 8u;

    /* out.x = a.y*b.z - a.z*b.y */
    cpu->fr[1] = sh4_read32(cpu, a + 4u);
    cpu->fr[2] = sh4_read32(cpu, b + 8u);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->r[7] = a + 8u;
    cpu->r[2] = b + 4u;
    cpu->fr[2] = sh4_read32(cpu, a + 8u);
    cpu->fr[3] = sh4_read32(cpu, b + 4u);
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[3]);
    cpu->fr[1] = sh4_fsub_s(cpu, cpu->fr[1], cpu->fr[2]);
    sh4_write32(cpu, out, cpu->fr[1]);

    /* out.y = a.z*b.x - a.x*b.z */
    cpu->r[0] = out + 4u;
    cpu->fr[1] = sh4_read32(cpu, a + 8u);
    cpu->fr[2] = sh4_read32(cpu, b);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[2] = sh4_read32(cpu, a);
    cpu->fr[3] = sh4_read32(cpu, b + 8u);
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[3]);
    cpu->fr[1] = sh4_fsub_s(cpu, cpu->fr[1], cpu->fr[2]);
    sh4_write32(cpu, out + 4u, cpu->fr[1]);

    /* out.z = a.x*b.y - a.y*b.x */
    cpu->r[6] = out + 8u;
    cpu->fr[1] = sh4_read32(cpu, a);
    cpu->fr[2] = sh4_read32(cpu, b + 4u);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->fr[2] = sh4_read32(cpu, a + 4u);
    cpu->fr[3] = sh4_read32(cpu, b);
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[3]);
    cpu->fr[1] = sh4_fsub_s(cpu, cpu->fr[1], cpu->fr[2]);
    sh4_write32(cpu, out + 8u, cpu->fr[1]);
}

/* FPSCR.SZ=1: every FMOV moves 64 bits; FR1/FR3 encodings select XD0/XD2. */
static void cross_pair_moves(CPUState* cpu)
{
    const uint32_t a = cpu->r[4];
    const uint32_t b = cpu->r[5];
    const uint32_t out = cpu->r[6];

    cpu->r[1] = a + 4u;
    cpu->r[3] = b + 8u;

    load_pair(cpu, a + 4u, &cpu->xf[0]);
    load_pair(cpu, b + 8u, &cpu->fr[2]);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    cpu->r[7] = a + 8u;
    cpu->r[2] = b + 4u;
    load_pair(cpu, a + 8u, &cpu->fr[2]);
    load_pair(cpu, b + 4u, &cpu->xf[2]);
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[3]);
    cpu->fr[1] = sh4_fsub_s(cpu, cpu->fr[1], cpu->fr[2]);
    store_pair(cpu, out, &cpu->xf[0]);

    cpu->r[0] = out + 4u;
    load_pair(cpu, a + 8u, &cpu->xf[0]);
    load_pair(cpu, b, &cpu->fr[2]);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    load_pair(cpu, a, &cpu->fr[2]);
    load_pair(cpu, b + 8u, &cpu->xf[2]);
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[3]);
    cpu->fr[1] = sh4_fsub_s(cpu, cpu->fr[1], cpu->fr[2]);
    store_pair(cpu, out + 4u, &cpu->xf[0]);

    cpu->r[6] = out + 8u;
    load_pair(cpu, a, &cpu->xf[0]);
    load_pair(cpu, b + 4u, &cpu->fr[2]);
    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
    load_pair(cpu, a + 4u, &cpu->fr[2]);
    load_pair(cpu, b, &cpu->xf[2]);
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[3]);
    cpu->fr[1] = sh4_fsub_s(cpu, cpu->fr[1], cpu->fr[2]);
    store_pair(cpu, out + 8u, &cpu->xf[0]);
}

void sh4_fn_8C010280(CPUState* cpu)
{
    sh4_check_fpu_enabled(cpu, 0x8C010280u);
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: { /* PR=0 SZ=0 */
        const uint32_t ret = cpu->pr;
        cross_single(cpu);
        cpu->pc = ret;
        return;
    }
    case 0x00100000u: { /* PR=0 SZ=1 */
        const uint32_t ret = cpu->pr;
        cross_pair_moves(cpu);
        cpu->pc = ret;
        return;
    }
    case 0x00080000u: { /* PR=1 SZ=0: the first FMUL uses odd registers as doubles */
        const uint32_t a = cpu->r[4];
        const uint32_t b = cpu->r[5];
        cpu->r[1] = a + 4u;
        cpu->r[3] = b + 8u;
        cpu->fr[1] = sh4_read32(cpu, a + 4u);
        cpu->fr[2] = sh4_read32(cpu, b + 8u);
        sh4_fpu_mode_stop(cpu, 0x8C01028Cu, 0x0000F122u, "FMUL FR2,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    }
    case 0x00180000u: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C010280u, 0x00006143u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
