/* sh4_fn_8C0103D0 - _mat_multiply - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C0103D0.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 50d686fbfaab9e5b...
 *
 * 4x4 single-precision matrix multiply: out[i][j] = sum_k B[i][k] * A[k][j]
 * where A = r4, B = r5, out = r6, accumulating with the SH-4 float helpers in
 * FR1-FR3.
 * Assumes: Answered Tier 1 instead of Tier 2: the behaviour depends on
 * FPSCR.PR/SZ at entry (SZ=1 turns the FMOVs into pair moves writing XF0-XF3
 * and storing FR3 after FR2; PR=1 stops), and it clobbers FR1-FR3 which the
 * analysis says callers expect preserved, so a convention-level signature
 * cannot reproduce it.
 * Assumes: FPSCR.PR/SZ cannot change during the function
 * (sh4_fmul_s/sh4_fadd_s/sh4_check_fpu_enabled don't alter them), so the mode
 * is read once while the per-block sh4_check_fpu_enabled calls are kept at
 * their original points.
 * Assumes: r4 = matrix A, r5 = matrix B, r6 = output, all 4x4 row-major
 * floats.
 */
#include "program.h"
#include <stdbool.h>

#define FPSCR_MODE_MASK 0x00180000u
#define MODE_PR0_SZ0    0x00000000u
#define MODE_PR0_SZ1    0x00100000u
#define MODE_PR1_SZ0    0x00080000u
#define MODE_PR1_SZ1    0x00180000u

/* FMOV.S @Rm,FRn as executed with FPSCR.SZ = 1: a 64-bit pair load into XD. */
static void load_pair_to_xf(CPUState* cpu, uint32_t addr, int xf_index)
{
    sh4_check_align8(cpu, addr);
    uint32_t hi = sh4_read32(cpu, addr);
    uint32_t lo = sh4_read32(cpu, addr + 4u);
    cpu->xf[xf_index] = hi;
    cpu->xf[xf_index + 1] = lo;
}

void sh4_fn_8C0103D0(CPUState* cpu)
{
    sh4_check_fpu_enabled(cpu, 0x8C0103D0u);
    /* PR/SZ cannot change inside this function, so read the mode once. */
    const uint32_t mode = cpu->fpscr & FPSCR_MODE_MASK;
    if (mode == MODE_PR1_SZ1) {
        sh4_fpu_mode_stop(cpu, 0x8C0103D0u, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
    const bool pair_moves = (mode == MODE_PR0_SZ1);

    /* Save callee-saved registers. */
    cpu->r[15] -= 4u; sh4_write32(cpu, cpu->r[15], cpu->r[8]);
    cpu->r[15] -= 4u; sh4_write32(cpu, cpu->r[15], cpu->r[9]);
    cpu->r[15] -= 4u; sh4_write32(cpu, cpu->r[15], cpu->r[10]);

    cpu->r[10] = cpu->r[4];   /* matrix A (columns walked with stride 16) */
    cpu->r[9] = 0;            /* row index * 4 */
    cpu->r[8] = 4;            /* rows remaining */

    bool first_row = true;
    for (;;) {
        if (!first_row)
            sh4_check_fpu_enabled(cpu, 0x8C0103DCu);
        cpu->r[7] = (cpu->r[9] << 2) + cpu->r[6];   /* &out[row][0] */
        cpu->r[4] = cpu->r[10] + 64u;
        cpu->r[0] = 4;                               /* columns remaining */

        bool first_col = true;
        for (;;) {
            if (!first_col)
                sh4_check_fpu_enabled(cpu, 0x8C0103E8u);
            cpu->r[2] = cpu->r[4] - 64u;   /* &A[0][col] */
            cpu->r[3] = cpu->r[5];         /* &B[row][0] */
            if (mode == MODE_PR1_SZ0) {
                sh4_fpu_mode_stop(cpu, 0x8C0103EEu, 0x0000F28Du, "FLDI0 FR2: only defined with FPSCR.PR = 0 (single precision)");
                return;
            }
            cpu->fr[2] = 0;   /* sum = 0.0f */
            cpu->r[1] = 4;

            bool first_k = true;
            for (;;) {
                if (!first_k)
                    sh4_check_fpu_enabled(cpu, 0x8C0103F2u);
                if (pair_moves) {
                    load_pair_to_xf(cpu, cpu->r[3], 0);
                    cpu->r[3] += 8u;
                    load_pair_to_xf(cpu, cpu->r[2], 2);
                } else {
                    cpu->fr[1] = sh4_read32(cpu, cpu->r[3]);
                    cpu->r[3] += 4u;
                    cpu->fr[3] = sh4_read32(cpu, cpu->r[2]);
                }
                cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[3]);
                cpu->fr[2] = sh4_fadd_s(cpu, cpu->fr[2], cpu->fr[1]);
                cpu->r[1] -= 1u;
                cpu->sr_t = (cpu->r[1] == 0);
                cpu->r[2] += 16u;
                if (cpu->sr_t)
                    break;
                first_k = false;
            }

            sh4_check_fpu_enabled(cpu, 0x8C010400u);
            /* out[row][col] = sum */
            if (pair_moves) {
                uint32_t addr = cpu->r[7];
                sh4_check_align8(cpu, addr);
                sh4_write32(cpu, addr, cpu->fr[2]);
                sh4_write32(cpu, addr + 4u, cpu->fr[3]);
            } else {
                sh4_write32(cpu, cpu->r[7], cpu->fr[2]);
            }
            cpu->r[7] += 4u;
            cpu->r[0] -= 1u;
            cpu->sr_t = (cpu->r[0] == 0);
            cpu->r[4] += 4u;
            if (cpu->sr_t)
                break;
            first_col = false;
        }

        cpu->r[9] += 4u;
        cpu->r[8] -= 1u;
        cpu->sr_t = (cpu->r[8] == 0);
        cpu->r[5] += 16u;
        if (cpu->sr_t)
            break;
        first_row = false;
    }

    /* Restore callee-saved registers and return. */
    cpu->r[10] = sh4_read32(cpu, cpu->r[15]); cpu->r[15] += 4u;
    cpu->r[9] = sh4_read32(cpu, cpu->r[15]); cpu->r[15] += 4u;
    cpu->r[8] = sh4_read32(cpu, cpu->r[15]); cpu->r[15] += 4u;
    cpu->pc = cpu->pr;
}
