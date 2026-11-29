/* sh4_fn_8C010398 - _rt_fadd - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C010398.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 1ad06b738fdc785a...
 *
 * Runtime helper that adds two single-precision floats: FR0 = FR4 + FR5. The
 * undefined FPSCR modes stop exactly as in the original.
 * Assumes: Tier 1 instead of Tier 2: the arguments are floats in FR4/FR5 and
 * the result is a float in FR0, which the Tier 2 rules exclude.
 * Assumes: sh4_fadd_s can stop (denormal operand with DN=0), so FR0 (and FR1
 * in SZ=1 mode) are written with the FMOV result before the add, as in the
 * original.
 * Assumes: The per-FPSCR-mode behaviour (SZ=1 pair move, PR=1 stops) is kept
 * exactly as in the original.
 */
#include "program.h"

/* _rt_fadd: single-precision float add, FR0 = FR4 + FR5. */
void sh4_fn_8C010398(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C010398u);

    const uint32_t ret = cpu->pr;

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: /* PR=0 SZ=0: FMOV FR4,FR0 then FADD FR5,FR0 */
        /* FR0 must hold FR4 before the add: sh4_fadd_s may stop (denormal operand). */
        cpu->fr[0] = cpu->fr[4];
        cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[5]);
        cpu->pc = ret;
        return;

    case 0x00100000u: /* PR=0 SZ=1: the FMOV copies the pair DR4 -> DR0 */
        cpu->fr[0] = cpu->fr[4];
        cpu->fr[1] = cpu->fr[5];
        cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[5]);
        cpu->pc = ret;
        return;

    case 0x00080000u: /* PR=1 SZ=0: the FMOV runs, the FADD is undefined */
        cpu->fr[0] = cpu->fr[4];
        sh4_fpu_mode_stop(cpu, 0x8C01039Cu, 0x0000F050u,
                          "FADD FR5,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
        return;

    default: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C010398u, 0x0000F04Cu,
                          "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
