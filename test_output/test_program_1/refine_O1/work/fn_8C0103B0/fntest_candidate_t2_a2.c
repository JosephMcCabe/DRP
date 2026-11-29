/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103B0 fntest_candidate
#include "program.h"

/* _rt_madd: FR0 = FR4 * FR5 + FR6 (single precision).
 * FR4 is overwritten with the product, as in the original. */
void sh4_fn_8C0103B0(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C0103B0u);

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: { /* PR=0 SZ=0 */
        const uint32_t ret = cpu->pr;
        const uint32_t product = sh4_fmul_s(cpu, cpu->fr[4], cpu->fr[5]);
        cpu->fr[4] = product;
        cpu->fr[0] = product; /* FMOV FR4,FR0 happens before the FADD, which may stop */
        cpu->fr[0] = sh4_fadd_s(cpu, product, cpu->fr[6]);
        cpu->pc = ret;
        return;
    }
    case 0x00100000u: { /* PR=0 SZ=1: FMOV FR4,FR0 moves the pair DR4 -> DR0 */
        const uint32_t ret = cpu->pr;
        const uint32_t product = sh4_fmul_s(cpu, cpu->fr[4], cpu->fr[5]);
        cpu->fr[4] = product;
        cpu->fr[0] = product;
        cpu->fr[1] = cpu->fr[5];
        cpu->fr[0] = sh4_fadd_s(cpu, product, cpu->fr[6]);
        cpu->pc = ret;
        return;
    }
    case 0x00080000u: /* PR=1 SZ=0 */
        sh4_fpu_mode_stop(cpu, 0x8C0103B0u, 0x0000F452u, "FMUL FR5,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    case 0x00180000u: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C0103B0u, 0x0000F452u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
