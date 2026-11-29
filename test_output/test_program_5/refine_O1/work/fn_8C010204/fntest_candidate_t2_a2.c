/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010204 fntest_candidate
#include "program.h"
#include <stdbool.h>

/* absolute(float x): FR0 = |x| for x in FR4 (negated when 0 > x).
 * Float argument and float result, so this stays at register level. */
void sh4_fn_8C010204(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C010204u);

    const uint32_t mode = cpu->fpscr & 0x00180000u; /* FPSCR.PR | FPSCR.SZ */
    if (mode == 0x00080000u) { /* PR=1 SZ=0 */
        sh4_fpu_mode_stop(cpu, 0x8C010204u, 0x0000F18Du, "FLDI0 FR1: only defined with FPSCR.PR = 0 (single precision)");
        return;
    }
    if (mode == 0x00180000u) { /* reserved */
        sh4_fpu_mode_stop(cpu, 0x8C010204u, 0x0000F18Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }

    /* FLDI0 FR1; FCMP/GT FR4,FR1  ->  T = (0.0 > x) */
    cpu->fr[1] = 0x00000000u;
    cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[1], cpu->fr[4]);
    const bool negative = cpu->sr_t != 0;

    /* FMOV FR4,FR0 (delay slot): with SZ=1 it moves the pair DR4 -> DR0 */
    cpu->fr[0] = cpu->fr[4];
    if (mode == 0x00100000u)
        cpu->fr[1] = cpu->fr[5];

    if (negative) {
        sh4_check_fpu_enabled(cpu, 0x8C010210u);
        /* PR is 0 here, so the reserved-mode stop of this block can't happen */
        cpu->fr[0] ^= 0x80000000u; /* FNEG FR0 */
    }
    cpu->pc = cpu->pr;
}
