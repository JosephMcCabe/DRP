/* sh4_fn_8C0103E0 - _rt_fequal - refined by refine.py (claude-opus-5-5), Tier
 * 1
 * Equivalent to the original translation (original/fn_8C0103E0.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 5a1f85955c149704...
 *
 * Compares the single-precision floats in FR4 and FR5 for equality and returns
 * 1 or 0 in R0 (also leaving the result in T); in PR=1 modes it stops as the
 * original does.
 * Assumes: Tier 1 instead of Tier 2: the function takes float arguments in
 * FR4/FR5 and depends on FPSCR mode (PR/SZ) with stops in double/reserved
 * modes, which the Tier 2 convention excludes.
 * Assumes: sh4_fcmp_eq_s receives the raw bit patterns of FR4 and FR5, as in
 * the original, and its result is stored in T before MOVT copies it to R0.
 */
#include "program.h"

/* _rt_fequal: returns (FR4 == FR5) as 0/1 in R0, using the single-precision FPU compare. */
void sh4_fn_8C0103E0(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C0103E0u);

    switch (cpu->fpscr & 0x00180000u) {   /* FPSCR.PR | FPSCR.SZ */
    case 0x00000000u:  /* PR=0 SZ=0 */
    case 0x00100000u:  /* PR=0 SZ=1 */
    {
        const uint32_t ret = cpu->pr;
        const uint32_t equal = sh4_fcmp_eq_s(cpu, cpu->fr[4], cpu->fr[5]);
        cpu->sr_t = (uint8_t)equal;
        cpu->r[0] = (uint32_t)(cpu->sr_t & 1u);
        cpu->pc = ret;
        return;
    }
    case 0x00080000u:  /* PR=1 SZ=0: odd register in a double compare */
        sh4_fpu_mode_stop(cpu, 0x8C0103E0u, 0x0000F454u, "FCMP/EQ FR5,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C0103E0u, 0x0000F454u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
