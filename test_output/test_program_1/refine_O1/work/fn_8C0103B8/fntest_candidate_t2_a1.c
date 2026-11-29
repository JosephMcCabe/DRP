/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103B8 fntest_candidate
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
