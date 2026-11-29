/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010398 fntest_candidate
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
