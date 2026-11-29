/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103CE fntest_candidate
#include "program.h"

/* _rt_ftoi: convert the float argument in FR4 (or the double DR4 when
 * FPSCR.PR = 1) to an integer, truncating toward zero, and return it in R0. */
void sh4_fn_8C0103CE(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C0103CEu);

    const uint32_t return_address = cpu->pr;
    uint32_t truncated;

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: /* PR=0 SZ=0 */
    case 0x00100000u: /* PR=0 SZ=1 */
        truncated = sh4_ftrc_s(cpu, cpu->fr[4]);  /* FTRC FR4,FPUL */
        break;
    case 0x00080000u: /* PR=1 SZ=0 */
        truncated = sh4_ftrc_d(cpu, 4u);          /* FTRC DR4,FPUL */
        break;
    default:          /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C0103CEu, 0x0000F43Du,
                          "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }

    cpu->fpul = truncated;   /* STS FPUL,R0 */
    cpu->r[0] = truncated;
    cpu->pc = return_address;
}
