/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103E0 fntest_candidate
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
