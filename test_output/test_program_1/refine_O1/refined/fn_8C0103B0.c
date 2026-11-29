/* sh4_fn_8C0103B0 - _rt_madd - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C0103B0.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 2a19e824188edb2d...
 *
 * Computes a single-precision multiply-add: FR0 = FR4 * FR5 + FR6, leaving the
 * product in FR4. It stops on the undefined double-precision FPU modes.
 * Assumes: Tier 1 instead of Tier 2: the arguments (FR4, FR5, FR6) and the
 * result (FR0) are float registers, which the Tier 2 rules exclude.
 * Assumes: FR0 (and FR1 in SZ=1 mode) must hold the moved product before the
 * FADD helper runs, because that helper can stop (denormal operand) and the
 * state at a stop must match.
 * Assumes: In SZ=1 mode the FMOV copies the register pair, so FR1 receives FR5
 * (unchanged by the FMUL).
 */
#include "program.h"

/* _rt_madd: FR0 = FR4 * FR5 + FR6 (single precision).
 * FR4 is overwritten with the product, as in the original. */
void sh4_fn_8C0103B0(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C0103B0u);

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: { /* PR=0 SZ=0 */
        const uint32_t ret = cpu->pr;
        const uint32_t product = sh4_fmul_s(cpu, cpu->fr[4], cpu->fr[5]);
        cpu->fr[4] = product;
        cpu->fr[0] = product; /* FMOV FR4,FR0 happens before the FADD, which may stop */
        cpu->fr[0] = sh4_fadd_s(cpu, product, cpu->fr[6]);
        cpu->pc = ret;
        return;
    }
    case 0x00100000u: { /* PR=0 SZ=1: FMOV FR4,FR0 moves the pair DR4 -> DR0 */
        const uint32_t ret = cpu->pr;
        const uint32_t product = sh4_fmul_s(cpu, cpu->fr[4], cpu->fr[5]);
        cpu->fr[4] = product;
        cpu->fr[0] = product;
        cpu->fr[1] = cpu->fr[5];
        cpu->fr[0] = sh4_fadd_s(cpu, product, cpu->fr[6]);
        cpu->pc = ret;
        return;
    }
    case 0x00080000u: /* PR=1 SZ=0 */
        sh4_fpu_mode_stop(cpu, 0x8C0103B0u, 0x0000F452u, "FMUL FR5,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    case 0x00180000u: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C0103B0u, 0x0000F452u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
