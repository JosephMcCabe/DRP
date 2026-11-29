/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103BE fntest_candidate
#include "program.h"
#include <stdbool.h>

#define FPSCR_MODE_MASK 0x00180000u
#define FPSCR_SZ        0x00100000u
#define FPSCR_PR        0x00080000u

/* float rt_fabs(float x): argument in FR4, result in FR0. */
void sh4_fn_8C0103BE(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C0103BEu);
    uint32_t mode = cpu->fpscr & FPSCR_MODE_MASK;
    if (mode == FPSCR_PR) {
        sh4_fpu_mode_stop(cpu, 0x8C0103BEu, 0x0000F18Du, "FLDI0 FR1: only defined with FPSCR.PR = 0 (single precision)");
        return;
    }
    if (mode == (FPSCR_PR | FPSCR_SZ)) {
        sh4_fpu_mode_stop(cpu, 0x8C0103BEu, 0x0000F18Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }

    /* FLDI0 FR1; FCMP/GT FR4,FR1 : T = (0.0f > x) */
    cpu->fr[1] = 0x00000000u;
    const bool negative = sh4_fcmp_gt_s(cpu, cpu->fr[1], cpu->fr[4]) != 0;
    cpu->sr_t = (uint8_t)negative;

    /* FMOV FR4,FR0 (with SZ=1 this is a pair move DR4 -> DR0) */
    cpu->fr[0] = cpu->fr[4];
    if (mode == FPSCR_SZ)
        cpu->fr[1] = cpu->fr[5];

    if (!negative) {
        cpu->pc = cpu->pr;
        return;
    }

    sh4_check_fpu_enabled(cpu, 0x8C0103CAu);
    mode = cpu->fpscr & FPSCR_MODE_MASK;
    if (mode == (FPSCR_PR | FPSCR_SZ)) {
        sh4_fpu_mode_stop(cpu, 0x8C0103CAu, 0x0000000Bu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
    /* FNEG FR0 */
    cpu->fr[0] ^= 0x80000000u;
    cpu->pc = cpu->pr;
}
