/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0101CC fntest_candidate
#include "program.h"
#include <stdbool.h>
#include <stdint.h>

#define FLOAT_ONE 0x3F800000u
#define HALF_CONST_ADDR 0x8C010200u /* literal-pool constant (0.5f) */

/* One Newton step: x = (a / x + x) * half. With FPSCR.SZ = 1 the FMOVs
 * between FR1 and FR4/FR0 are 64-bit pair moves (through XD0). */
static void newton_step(CPUState* cpu, bool pair_moves)
{
    if (pair_moves) {
        cpu->xf[0] = cpu->fr[4];
        cpu->xf[1] = cpu->fr[5];
    } else {
        cpu->fr[1] = cpu->fr[4];
    }
    cpu->fr[1] = sh4_fdiv_s(cpu, cpu->fr[1], cpu->fr[0]);
    cpu->fr[1] = sh4_fadd_s(cpu, cpu->fr[1], cpu->fr[0]);
    if (pair_moves) {
        cpu->fr[0] = cpu->xf[0];
        cpu->fr[1] = cpu->xf[1];
    } else {
        cpu->fr[0] = cpu->fr[1];
    }
    cpu->r[1] -= 1u;
    cpu->sr_t = (uint8_t)(cpu->r[1] == 0u);
    cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[2]);
}

void sh4_fn_8C0101CC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;

    sh4_check_fpu_enabled(cpu, 0x8C0101CCu);
    const uint32_t mode = cpu->fpscr & 0x00180000u;
    if (mode == 0x00080000u) {
        sh4_fpu_mode_stop(cpu, 0x8C0101CCu, 0x0000F18Du, "FLDI0 FR1: only defined with FPSCR.PR = 0 (single precision)");
        return;
    }
    if (mode == 0x00180000u) {
        sh4_fpu_mode_stop(cpu, 0x8C0101CCu, 0x0000F18Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
    const bool pair_moves = (mode == 0x00100000u); /* SZ = 1 */

    /* x <= 0 ? */
    cpu->fr[1] = 0x00000000u;
    cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[1], cpu->fr[4]);
    if (cpu->sr_t) {
        sh4_check_fpu_enabled(cpu, 0x8C0101D4u);
    } else {
        sh4_check_fpu_enabled(cpu, 0x8C0101D2u);
        cpu->sr_t = (uint8_t)sh4_fcmp_eq_s(cpu, cpu->fr[1], cpu->fr[4]);
    }
    cpu->fr[1] = FLOAT_ONE;
    if (cpu->sr_t) {
        sh4_check_fpu_enabled(cpu, 0x8C0101FAu);
        cpu->fr[0] = 0x00000000u; /* sqrt of non-positive -> 0 */
        cpu->pc = ret;
        return;
    }

    /* Initial guess: x if x > 1, else 1 */
    sh4_check_fpu_enabled(cpu, 0x8C0101D8u);
    cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[4], cpu->fr[1]);
    cpu->fr[0] = cpu->fr[4];
    if (pair_moves)
        cpu->fr[1] = cpu->fr[5];
    if (!cpu->sr_t) {
        sh4_check_fpu_enabled(cpu, 0x8C0101F6u);
        if (pair_moves) {
            cpu->fr[0] = cpu->xf[0];
            cpu->fr[1] = cpu->xf[1];
        } else {
            cpu->fr[0] = cpu->fr[1];
        }
    }

    sh4_check_fpu_enabled(cpu, 0x8C0101DEu);
    cpu->r[0] = HALF_CONST_ADDR;
    if (pair_moves) {
        sh4_check_align8(cpu, HALF_CONST_ADDR);
        const uint32_t hi = sh4_read32(cpu, HALF_CONST_ADDR);
        const uint32_t lo = sh4_read32(cpu, HALF_CONST_ADDR + 4u);
        cpu->fr[2] = hi;
        cpu->fr[3] = lo;
    } else {
        cpu->fr[2] = sh4_read32(cpu, HALF_CONST_ADDR);
    }
    cpu->r[1] = 24u;

    /* 24 Newton iterations */
    for (;;) {
        newton_step(cpu, pair_moves);
        if (cpu->sr_t)
            break;
        sh4_check_fpu_enabled(cpu, 0x8C0101E4u);
    }

    cpu->pc = ret;
}
