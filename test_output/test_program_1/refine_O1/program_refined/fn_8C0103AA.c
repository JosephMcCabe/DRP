/* sh4_fn_8C0103AA - _rt_fdiv - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C0103AA.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 07bf63b43aacd6f4...
 *
 * Runtime helper for single-precision float division: returns FR4 / FR5 in
 * FR0, with the original's FPSCR-mode-dependent handling (pair move when SZ=1,
 * stops for undefined double-precision or reserved modes).
 * Assumes: Tier 1 instead of the requested Tier 2: the function takes float
 * arguments in FR4/FR5 and returns its result in FR0, which the Tier 2 rules
 * exclude.
 * Assumes: sh4_fdiv_s can stop (e.g. denormal result with DN=0), so FR0 (and
 * FR1 in SZ=1 mode) must already hold the moved values before it is called.
 */
#include "program.h"

/* _rt_fdiv: single-precision division FR0 = FR4 / FR5.
 * Float arguments and result, and per-FPSCR-mode behaviour, so this stays at
 * register level (Tier 1). */
void sh4_fn_8C0103AA(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C0103AAu);

    const uint32_t ret = cpu->pr;

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: /* PR=0 SZ=0: FMOV FR4,FR0 then FDIV FR5,FR0 */
        /* The move must be visible before the divide: the helper may stop. */
        cpu->fr[0] = cpu->fr[4];
        cpu->fr[0] = sh4_fdiv_s(cpu, cpu->fr[0], cpu->fr[5]);
        cpu->pc = ret;
        return;

    case 0x00100000u: /* PR=0 SZ=1: the FMOV is a 64-bit pair move (DR4 -> DR0) */
        cpu->fr[0] = cpu->fr[4];
        cpu->fr[1] = cpu->fr[5];
        cpu->fr[0] = sh4_fdiv_s(cpu, cpu->fr[0], cpu->fr[5]);
        cpu->pc = ret;
        return;

    case 0x00080000u: /* PR=1 SZ=0: FMOV runs, then FDIV with odd registers is undefined */
        cpu->fr[0] = cpu->fr[4];
        sh4_fpu_mode_stop(cpu, 0x8C0103AEu, 0x0000F053u,
                          "FDIV FR5,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
        return;

    case 0x00180000u: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C0103AAu, 0x0000F04Cu,
                          "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
