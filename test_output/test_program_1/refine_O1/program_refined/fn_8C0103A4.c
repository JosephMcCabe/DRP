/* sh4_fn_8C0103A4 - _rt_fmul - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C0103A4.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 2d5a24ae990eeac0...
 *
 * Software-float runtime helper that multiplies the single-precision floats in
 * FR4 and FR5 and returns the product in FR0, with the original's
 * FPU-mode-specific handling.
 * Assumes: Tier 1 instead of the requested Tier 2: the function takes float
 * arguments in FR4/FR5 and returns its float result in FR0, which Tier 2 does
 * not allow.
 * Assumes: Per-FPSCR-mode behaviour kept exactly: in SZ=1 mode the FMOV copies
 * the pair FR4:FR5 to FR0:FR1; in PR=1 SZ=0 the FR0 move precedes the stop;
 * PR=1 SZ=1 stops immediately.
 */
#include "program.h"

/* _rt_fmul: single-precision multiply helper. FR0 = FR4 * FR5. */
void sh4_fn_8C0103A4(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C0103A4u);

    const uint32_t ret = cpu->pr;

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: /* PR=0 SZ=0: single precision, 32-bit moves */
        cpu->fr[0] = cpu->fr[4];
        cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[5]);
        cpu->pc = ret;
        return;

    case 0x00100000u: /* PR=0 SZ=1: FMOV moves the register pair DR4 -> DR0 */
        cpu->fr[0] = cpu->fr[4];
        cpu->fr[1] = cpu->fr[5];
        cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[5]);
        cpu->pc = ret;
        return;

    case 0x00080000u: /* PR=1 SZ=0: the move happens, then FMUL with odd registers is undefined */
        cpu->fr[0] = cpu->fr[4];
        sh4_fpu_mode_stop(cpu, 0x8C0103A8u, 0x0000F052u, "FMUL FR5,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
        return;

    case 0x00180000u: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C0103A4u, 0x0000F04Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
