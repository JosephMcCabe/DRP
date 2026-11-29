/* sh4_fn_8C01039E - _rt_fsub - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C01039E.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 2b86426aaf670af6...
 *
 * Runtime helper that computes the single-precision float subtraction FR4 -
 * FR5 and returns the result in FR0. In the undefined FPSCR modes it stops at
 * the same points as the original.
 * Assumes: Tier 1 rather than Tier 2: the function takes float arguments in
 * FR4/FR5 and returns a float in FR0, which Tier 2 does not allow.
 * Assumes: sh4_fsub_s can stop (denormal operand with DN=0), so FR0 must
 * already hold the copied FR4 value before the call, as in the original.
 * Assumes: The per-FPSCR-mode behaviour (the SZ=1 pair move into FR1, and the
 * stops for PR=1) is kept exactly as in the original translation.
 */
#include "program.h"

/* _rt_fsub: single-precision a - b, with a in FR4, b in FR5, and the result in FR0. */
void sh4_fn_8C01039E(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C01039Eu);

    const uint32_t ret = cpu->pr;
    const uint32_t a = cpu->fr[4];
    const uint32_t b = cpu->fr[5];

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: /* PR=0 SZ=0 */
        /* FR0 = a must be visible if the subtraction stops (denormal operand). */
        cpu->fr[0] = a;
        cpu->fr[0] = sh4_fsub_s(cpu, a, b);
        cpu->pc = ret;
        return;
    case 0x00100000u: /* PR=0 SZ=1: FMOV copies the FR4:FR5 pair */
        cpu->fr[0] = a;
        cpu->fr[1] = b;
        cpu->fr[0] = sh4_fsub_s(cpu, a, b);
        cpu->pc = ret;
        return;
    case 0x00080000u: /* PR=1 SZ=0: FSUB with odd registers is undefined */
        cpu->fr[0] = a;
        sh4_fpu_mode_stop(cpu, 0x8C0103A2u, 0x0000F051u, "FSUB FR5,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    case 0x00180000u: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C01039Eu, 0x0000F04Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
