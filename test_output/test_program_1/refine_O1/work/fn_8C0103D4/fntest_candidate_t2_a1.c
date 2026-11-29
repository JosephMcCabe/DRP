/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103D4 fntest_candidate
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
