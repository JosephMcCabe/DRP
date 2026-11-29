/* sh4_fn_8C0103B8 - _rt_fneg - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C0103B8.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 aad9fd17ddbfc09c...
 *
 * Floating-point negation helper: copies FR4 into FR0 (the pair FR4:FR5 when
 * FPSCR.SZ=1) with the sign bit of FR0 inverted, and returns; the reserved FPU
 * mode stops.
 * Assumes: Takes its argument in FR4 and returns its result in FR0 (float
 * ABI), which Tier 2 does not allow, so answered at Tier 1.
 * Assumes: With SZ=1 the FMOV copies the FR4:FR5 pair to FR0:FR1; FNEG always
 * flips only the sign bit of FR0, matching the original translation in every
 * non-reserved mode.
 * Assumes: The reserved PR=1 SZ=1 mode stops via sh4_fpu_mode_stop before any
 * register is changed, as in the original.
 */
#include "program.h"

/* _rt_fneg: returns -x for a float x passed in FR4, with the result in FR0.
 * Float argument and result, so this stays at register level (Tier 1). */
void sh4_fn_8C0103B8(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C0103B8u);

    const uint32_t ret = cpu->pr;
    const uint32_t mode = cpu->fpscr & 0x00180000u; /* PR | SZ */

    if (mode == 0x00180000u) {
        /* PR=1 SZ=1 is reserved: FPU instructions are undefined */
        sh4_fpu_mode_stop(cpu, 0x8C0103B8u, 0x0000F04Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }

    if (mode == 0x00100000u) {
        /* SZ=1: FMOV moves the register pair DR4 -> DR0 */
        cpu->fr[1] = cpu->fr[5];
    }
    /* FMOV FR4,FR0 then FNEG FR0: flip the sign bit of the copied word */
    cpu->fr[0] = cpu->fr[4] ^ 0x80000000u;

    cpu->pc = ret;
}
