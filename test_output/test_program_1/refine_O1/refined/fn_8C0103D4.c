/* sh4_fn_8C0103D4 - _rt_itof - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C0103D4.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 339a559aceae01d8...
 *
 * Runtime helper converting a signed 32-bit integer (R4) to a float in FR0, or
 * a double in DR0 in double-precision mode; it stops on the reserved PR=SZ=1
 * FPU mode.
 * Assumes: Tier 1 instead of Tier 2: the result is a floating-point value in
 * FR0 (or DR0), which Tier 2 does not allow, and the behaviour depends on
 * FPSCR.PR/SZ.
 * Assumes: FPUL is left holding R4, as in the original.
 */
#include "program.h"

/* _rt_itof: convert the signed integer in R4 to floating point in FR0
 * (single precision, or DR0 when FPSCR.PR = 1). */
void sh4_fn_8C0103D4(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C0103D4u);

    const uint32_t return_address = cpu->pr;

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: /* PR=0 SZ=0 */
    case 0x00100000u: /* PR=0 SZ=1 */
        cpu->fpul = cpu->r[4];
        cpu->fr[0] = sh4_float_s(cpu, cpu->fpul);
        cpu->pc = return_address;
        return;
    case 0x00080000u: /* PR=1 SZ=0: result in DR0 */
        cpu->fpul = cpu->r[4];
        sh4_float_d(cpu, 0u, cpu->fpul);
        cpu->pc = return_address;
        return;
    default: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C0103D4u, 0x0000445Au,
                          "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
