/* sh4_fn_8C0103DA - _rt_fless - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C0103DA.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 f3c3dee50e5594ae...
 *
 * Single-precision float less-than helper: compares FR4 < FR5 (as FCMP/GT
 * FR4,FR5), sets T and returns it as 0/1 in R0; in double-precision or
 * reserved FPSCR modes it stops via sh4_fpu_mode_stop.
 * Assumes: Tier 1 instead of Tier 2: the function takes float arguments in
 * FR4/FR5 and depends on FPSCR.PR/SZ mode, which Tier 2 does not allow.
 * Assumes: sh4_fcmp_gt_s result is truncated to uint8_t into sr_t exactly as
 * the original does.
 */
#include "program.h"

/* _rt_fless: returns (FR5 > FR4) in R0, i.e. FR4 < FR5 for single-precision floats.
 * Float arguments in FR4/FR5 rule out Tier 2. */
void sh4_fn_8C0103DA(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C0103DAu);

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */
    case 0x00100000u:  /* PR=0 SZ=1 */
    {
        const uint32_t ret = cpu->pr;
        /* FCMP/GT FR4,FR5: T = FR5 > FR4 */
        cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[5], cpu->fr[4]);
        cpu->r[0] = (uint32_t)(cpu->sr_t & 1u);
        cpu->pc = ret;
        return;
    }
    case 0x00080000u:  /* PR=1 SZ=0 */
        sh4_fpu_mode_stop(cpu, 0x8C0103DAu, 0x0000F545u, "FCMP/GT FR4,FR5: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C0103DAu, 0x0000F545u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
