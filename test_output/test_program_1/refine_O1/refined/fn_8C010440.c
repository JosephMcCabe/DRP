/* sh4_fn_8C010440 - _rt_mat4vec - refined by refine.py (claude-opus-5-5), Tier
 * 1
 * Equivalent to the original translation (original/fn_8C010440.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 838f20a74a20a694...
 *
 * Multiplies a 4x4 float matrix by a 4-element vector, writing the four
 * results to r6, with exact handling of every FPSCR PR/SZ mode and the
 * original register/stack effects.
 * Assumes: Answered Tier 1: the behaviour depends on FPSCR.PR/SZ (with SZ=1
 * the FMOVs become 64-bit transfers that write XF registers, and PR=1 hits a
 * mode stop), so a plain calling-convention version could not reproduce it.
 * Assumes: r4 = 4x4 float matrix (column-major, 16-byte stride), r5 = 4-float
 * vector, r6 = 4-float output.
 * Assumes: FPSCR mode is re-read at each loop iteration as the original does.
 */
#include "program.h"
#include <stdint.h>
#include <stdbool.h>

#define FPSCR_MODE_MASK 0x00180000u
#define FPSCR_SZ        0x00100000u
#define FPSCR_PR        0x00080000u

/* FMOV.S @addr,FRn honouring FPSCR.SZ: a 32-bit load into FRn, or with SZ=1
 * a 64-bit load into DRn (even n) or XDn-1 (odd n). */
static void fmov_load(CPUState* cpu, bool sz, unsigned n, uint32_t addr)
{
    if (!sz) {
        cpu->fr[n] = sh4_read32(cpu, addr);
        return;
    }
    sh4_check_align8(cpu, addr);
    uint32_t hi = sh4_read32(cpu, addr);
    uint32_t lo = sh4_read32(cpu, addr + 4u);
    uint32_t* pair = (n & 1u) ? &cpu->xf[n - 1u] : &cpu->fr[n];
    pair[0] = hi;
    pair[1] = lo;
}

/* FMOV.S @Rm+,FRn: load then post-increment Rm by 4 (or 8 with SZ=1). */
static void fmov_load_inc(CPUState* cpu, bool sz, unsigned n, unsigned rm)
{
    uint32_t addr = cpu->r[rm];
    fmov_load(cpu, sz, n, addr);
    cpu->r[rm] = addr + (sz ? 8u : 4u);
}

/* One output element: out[i] = m[0][i]*v0 + m[1][i]*v1 + m[2][i]*v2 + m[3][i]*v3.
 * Returns false if the FPU mode stop was hit. */
static bool compute_row(CPUState* cpu, uint32_t mode)
{
    bool sz = (mode & FPSCR_SZ) != 0;

    fmov_load_inc(cpu, sz, 1, 7);   /* column 0 */
    fmov_load_inc(cpu, sz, 4, 3);   /* column 1 */
    fmov_load_inc(cpu, sz, 3, 2);   /* column 2 */
    fmov_load_inc(cpu, sz, 2, 4);   /* column 3 */
    fmov_load(cpu, sz, 5, cpu->r[5]);   /* v[0] */

    if (mode & FPSCR_PR) {
        sh4_fpu_mode_stop(cpu, 0x8C010468u, 0x0000F152u, "FMUL FR5,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
        return false;
    }

    cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[5]);
    fmov_load(cpu, sz, 5, cpu->r[9]);   /* v[1] */
    cpu->fr[4] = sh4_fmul_s(cpu, cpu->fr[4], cpu->fr[5]);
    cpu->fr[1] = sh4_fadd_s(cpu, cpu->fr[1], cpu->fr[4]);
    fmov_load(cpu, sz, 4, cpu->r[8]);   /* v[2] */
    cpu->fr[3] = sh4_fmul_s(cpu, cpu->fr[3], cpu->fr[4]);
    cpu->fr[1] = sh4_fadd_s(cpu, cpu->fr[1], cpu->fr[3]);
    fmov_load(cpu, sz, 3, cpu->r[0]);   /* v[3] */
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[3]);
    cpu->fr[1] = sh4_fadd_s(cpu, cpu->fr[1], cpu->fr[2]);

    /* FMOV.S FR1,@R6 */
    uint32_t out = cpu->r[6];
    if (!sz) {
        sh4_write32(cpu, out, cpu->fr[1]);
    } else {
        sh4_check_align8(cpu, out);
        sh4_write32(cpu, out, cpu->xf[0]);
        sh4_write32(cpu, out + 4u, cpu->xf[1]);
    }
    return true;
}

void sh4_fn_8C010440(CPUState* cpu)
{
    sh4_check_fpu_enabled(cpu, 0x8C010440u);
    uint32_t mode = cpu->fpscr & FPSCR_MODE_MASK;
    if (mode == FPSCR_MODE_MASK) {
        sh4_fpu_mode_stop(cpu, 0x8C010440u, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }

    /* Save R8, R9 */
    uint32_t sp = cpu->r[15] - 4u;
    sh4_write32(cpu, sp, cpu->r[8]);
    sp -= 4u;
    sh4_write32(cpu, sp, cpu->r[9]);
    cpu->r[15] = sp;

    uint32_t matrix = cpu->r[4];
    uint32_t vec = cpu->r[5];
    cpu->r[7] = matrix;          /* column 0 */
    cpu->r[3] = matrix + 16u;    /* column 1 */
    cpu->r[2] = matrix + 32u;    /* column 2 */
    cpu->r[4] = matrix + 48u;    /* column 3 */
    cpu->r[9] = vec + 4u;
    cpu->r[8] = vec + 8u;
    cpu->r[0] = vec + 12u;
    cpu->r[1] = 4u;

    for (;;) {
        if (!compute_row(cpu, mode))
            return;
        cpu->r[1] -= 1u;
        cpu->sr_t = (cpu->r[1] == 0u);
        cpu->r[6] += 4u;
        if (cpu->sr_t)
            break;

        sh4_check_fpu_enabled(cpu, 0x8C01045Eu);
        mode = cpu->fpscr & FPSCR_MODE_MASK;
        if (mode == FPSCR_MODE_MASK) {
            sh4_fpu_mode_stop(cpu, 0x8C01045Eu, 0x0000F179u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
            return;
        }
    }

    /* Restore R9, R8 and return */
    sp = cpu->r[15];
    cpu->r[9] = sh4_read32(cpu, sp);
    cpu->r[8] = sh4_read32(cpu, sp + 4u);
    cpu->r[15] = sp + 8u;
    cpu->pc = cpu->pr;
}
