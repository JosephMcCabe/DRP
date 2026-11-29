/* sh4_fn_8C01041A - _mat_transform - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C01041A.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 cc15b3f0101775e4...
 *
 * Transforms a 3-component point at r5 by a 4x4 column-major float matrix at
 * r4 (including the translation column) and stores the resulting vec3 at r6.
 * Mode-dependent copies reproduce the original behaviour for SZ=1 and the
 * undefined/reserved FPSCR settings.
 * Assumes: Answered Tier 1 instead of 2: behaviour depends on entry FPSCR
 * (PR/SZ), and in SZ=1 mode it writes XF registers (preserved under the
 * convention) and performs 64-bit moves with alignment checks, so the exact
 * per-mode behaviour is kept.
 * Assumes: Memory reads (misaligned/hardware) and FPU operations (denormal
 * operands) can stop, so every integer register update is kept in the original
 * order in all paths.
 * Assumes: sh4_fmul_s/sh4_fadd_s are called in the same order with the same
 * operands so FPSCR side effects match.
 */
#include "program.h"

/* FRd = FRd * FRs (single precision) */
static void fr_mul(CPUState* cpu, int d, int s) {
    cpu->fr[d] = sh4_fmul_s(cpu, cpu->fr[d], cpu->fr[s]);
}

/* FRd = FRd + FRs (single precision) */
static void fr_add(CPUState* cpu, int d, int s) {
    cpu->fr[d] = sh4_fadd_s(cpu, cpu->fr[d], cpu->fr[s]);
}

/* SZ = 1 FMOV load: 64-bit pair, alignment checked, both words read before assigning. */
static void load_pair(CPUState* cpu, uint32_t addr, uint32_t* hi, uint32_t* lo) {
    sh4_check_align8(cpu, addr);
    uint32_t a = sh4_read32(cpu, addr);
    uint32_t b = sh4_read32(cpu, addr + 4u);
    *hi = a;
    *lo = b;
}

/* SZ = 1 "FMOV.S FR1,@Rn": stores XD0 (xf[0], xf[1]). */
static void store_xd0(CPUState* cpu, uint32_t addr) {
    sh4_check_align8(cpu, addr);
    sh4_write32(cpu, addr, cpu->xf[0]);
    sh4_write32(cpu, addr + 4u, cpu->xf[1]);
}

void sh4_fn_8C01041A(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C01041Au);
    const uint32_t m = cpu->r[4];   /* 4x4 float matrix, column-major */
    const uint32_t v = cpu->r[5];   /* vec3 input */
    const uint32_t out = cpu->r[6]; /* vec3 output */

    /* Reads and FPU operations can stop, so the integer registers are
       updated in the original order. */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: /* PR=0 SZ=0: the normal case */
        /* out[0] = m[0]*v0 + m[4]*v1 + m[8]*v2 + m[12] */
        cpu->fr[1] = sh4_read32(cpu, m);
        cpu->r[1] = v;
        cpu->fr[2] = sh4_read32(cpu, v);
        cpu->r[1] = v + 4u;
        fr_mul(cpu, 1, 2);
        cpu->r[2] = m + 16u;
        cpu->fr[2] = sh4_read32(cpu, m + 16u);
        cpu->fr[3] = sh4_read32(cpu, v + 4u);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[3] = m + 32u;
        cpu->r[2] = v + 8u;
        cpu->fr[2] = sh4_read32(cpu, m + 32u);
        cpu->fr[3] = sh4_read32(cpu, v + 8u);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[3] = m + 48u;
        cpu->fr[2] = sh4_read32(cpu, m + 48u);
        fr_add(cpu, 1, 2);
        sh4_write32(cpu, out, cpu->fr[1]);
        /* out[1] */
        cpu->r[3] = out + 4u;
        cpu->r[7] = m + 4u;
        cpu->fr[1] = sh4_read32(cpu, m + 4u);
        cpu->fr[2] = sh4_read32(cpu, v);
        fr_mul(cpu, 1, 2);
        cpu->r[7] = m + 20u;
        cpu->fr[2] = sh4_read32(cpu, m + 20u);
        cpu->fr[3] = sh4_read32(cpu, v + 4u);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[7] = m + 36u;
        cpu->fr[2] = sh4_read32(cpu, m + 36u);
        cpu->fr[3] = sh4_read32(cpu, v + 8u);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[7] = m + 52u;
        cpu->fr[2] = sh4_read32(cpu, m + 52u);
        fr_add(cpu, 1, 2);
        sh4_write32(cpu, out + 4u, cpu->fr[1]);
        /* out[2] */
        cpu->r[6] = out + 8u;
        cpu->r[3] = m + 8u;
        cpu->fr[1] = sh4_read32(cpu, m + 8u);
        cpu->fr[2] = sh4_read32(cpu, v);
        fr_mul(cpu, 1, 2);
        cpu->r[3] = m + 24u;
        cpu->fr[2] = sh4_read32(cpu, m + 24u);
        cpu->fr[3] = sh4_read32(cpu, v + 4u);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[1] = m + 40u;
        cpu->fr[2] = sh4_read32(cpu, m + 40u);
        cpu->fr[3] = sh4_read32(cpu, v + 8u);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[4] = m + 56u;
        cpu->fr[2] = sh4_read32(cpu, m + 56u);
        fr_add(cpu, 1, 2);
        sh4_write32(cpu, out + 8u, cpu->fr[1]);
        cpu->pc = cpu->pr;
        return;

    case 0x00100000u: /* PR=0 SZ=1: every FMOV is a 64-bit pair move */
        /* component 0 */
        load_pair(cpu, m, &cpu->xf[0], &cpu->xf[1]);
        cpu->r[1] = v;
        load_pair(cpu, v, &cpu->fr[2], &cpu->fr[3]);
        cpu->r[1] = v + 8u;
        fr_mul(cpu, 1, 2);
        cpu->r[2] = m + 16u;
        load_pair(cpu, m + 16u, &cpu->fr[2], &cpu->fr[3]);
        load_pair(cpu, v + 8u, &cpu->xf[2], &cpu->xf[3]);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[3] = m + 32u;
        cpu->r[2] = v + 8u;
        load_pair(cpu, m + 32u, &cpu->fr[2], &cpu->fr[3]);
        load_pair(cpu, v + 8u, &cpu->xf[2], &cpu->xf[3]);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[3] = m + 48u;
        load_pair(cpu, m + 48u, &cpu->fr[2], &cpu->fr[3]);
        fr_add(cpu, 1, 2);
        store_xd0(cpu, out);
        /* component 1 */
        cpu->r[3] = out + 4u;
        cpu->r[7] = m + 4u;
        load_pair(cpu, m + 4u, &cpu->xf[0], &cpu->xf[1]);
        load_pair(cpu, v, &cpu->fr[2], &cpu->fr[3]);
        fr_mul(cpu, 1, 2);
        cpu->r[7] = m + 20u;
        load_pair(cpu, m + 20u, &cpu->fr[2], &cpu->fr[3]);
        load_pair(cpu, v + 8u, &cpu->xf[2], &cpu->xf[3]);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[7] = m + 36u;
        load_pair(cpu, m + 36u, &cpu->fr[2], &cpu->fr[3]);
        load_pair(cpu, v + 8u, &cpu->xf[2], &cpu->xf[3]);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[7] = m + 52u;
        load_pair(cpu, m + 52u, &cpu->fr[2], &cpu->fr[3]);
        fr_add(cpu, 1, 2);
        store_xd0(cpu, out + 4u);
        /* component 2 */
        cpu->r[6] = out + 8u;
        cpu->r[3] = m + 8u;
        load_pair(cpu, m + 8u, &cpu->xf[0], &cpu->xf[1]);
        load_pair(cpu, v, &cpu->fr[2], &cpu->fr[3]);
        fr_mul(cpu, 1, 2);
        cpu->r[3] = m + 24u;
        load_pair(cpu, m + 24u, &cpu->fr[2], &cpu->fr[3]);
        load_pair(cpu, v + 8u, &cpu->xf[2], &cpu->xf[3]);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[1] = m + 40u;
        load_pair(cpu, m + 40u, &cpu->fr[2], &cpu->fr[3]);
        load_pair(cpu, v + 8u, &cpu->xf[2], &cpu->xf[3]);
        fr_mul(cpu, 2, 3);
        fr_add(cpu, 1, 2);
        cpu->r[4] = m + 56u;
        load_pair(cpu, m + 56u, &cpu->fr[2], &cpu->fr[3]);
        fr_add(cpu, 1, 2);
        store_xd0(cpu, out + 8u);
        cpu->pc = cpu->pr;
        return;

    case 0x00080000u: /* PR=1 SZ=0: FMUL FR2,FR1 is undefined */
        cpu->fr[1] = sh4_read32(cpu, m);
        cpu->r[1] = v;
        cpu->fr[2] = sh4_read32(cpu, v);
        cpu->r[1] = v + 4u;
        sh4_fpu_mode_stop(cpu, 0x8C010420u, 0x0000F122u, "FMUL FR2,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
        return;

    case 0x00180000u: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C01041Au, 0x0000F148u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
