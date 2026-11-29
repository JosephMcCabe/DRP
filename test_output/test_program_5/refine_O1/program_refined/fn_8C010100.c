/* sh4_fn_8C010100 - _wrap_angle - refined by refine.py (claude-opus-5-5), Tier
 * 1
 * Equivalent to the original translation (original/fn_8C010100.c) on 2276
 * generated cases (fntest seed 1; 724 inconclusive).
 * Original sha256 5f14fc5df3d80793...
 *
 * Wraps the float angle in FR4 into a range: if it exceeds the upper bound it
 * repeatedly subtracts the period, if it is below the lower bound it
 * repeatedly adds it, returning the result in FR0. All FPU-mode variants and
 * stops of the original are preserved.
 * Assumes: The argument is a float in FR4 and the result a float in FR0, so
 * Tier 2 is not applicable; answered at Tier 1 with exact register behaviour.
 * Assumes: R0 (set by MOVA) must hold the literal address before
 * sh4_check_align8 so the register state matches at that stop.
 * Assumes: FPSCR mode is re-read at every original block boundary, and every
 * sh4_check_fpu_enabled / sh4_check_align8 / sh4_fpu_mode_stop call is kept
 * with its original arguments and position.
 */
#include "program.h"

#define FPU_MODE_MASK 0x00180000u
#define MODE_SINGLE   0x00000000u  /* PR=0 SZ=0 */
#define MODE_PAIR     0x00100000u  /* PR=0 SZ=1 */
#define MODE_DOUBLE   0x00080000u  /* PR=1 SZ=0 */

static const char* const RESERVED_MSG = "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)";

/* Value > upper bound: subtract the period until FR0 <= FR1. */
static void wrap_down(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C01010Au);
    switch (cpu->fpscr & FPU_MODE_MASK) {
    case MODE_SINGLE:
        cpu->fr[2] = sh4_read32(cpu, cpu->r[0]);
        break;
    case MODE_PAIR: {
        uint32_t addr = cpu->r[0];
        sh4_check_align8(cpu, addr);
        uint32_t hi = sh4_read32(cpu, addr);
        uint32_t lo = sh4_read32(cpu, addr + 4u);
        cpu->fr[2] = hi;
        cpu->fr[3] = lo;
        break;
    }
    case MODE_DOUBLE:
        cpu->fr[2] = sh4_read32(cpu, cpu->r[0]);
        sh4_fsub_d(cpu, 0u, 2u);
        sh4_fpu_mode_stop(cpu, 0x8C01010Eu, 0x0000F015u, "FCMP/GT FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    default:
        sh4_fpu_mode_stop(cpu, 0x8C01010Au, 0x0000F208u, RESERVED_MSG);
        return;
    }
    cpu->fr[0] = sh4_fsub_s(cpu, cpu->fr[0], cpu->fr[2]);
    cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[0], cpu->fr[1]);

    while (cpu->sr_t) {
        sh4_check_fpu_enabled(cpu, 0x8C01010Cu);
        switch (cpu->fpscr & FPU_MODE_MASK) {
        case MODE_SINGLE:
        case MODE_PAIR:
            cpu->fr[0] = sh4_fsub_s(cpu, cpu->fr[0], cpu->fr[2]);
            cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[0], cpu->fr[1]);
            break;
        case MODE_DOUBLE:
            sh4_fsub_d(cpu, 0u, 2u);
            sh4_fpu_mode_stop(cpu, 0x8C01010Eu, 0x0000F015u, "FCMP/GT FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
            return;
        default:
            sh4_fpu_mode_stop(cpu, 0x8C01010Cu, 0x0000F021u, RESERVED_MSG);
            return;
        }
    }
    cpu->pc = cpu->pr;
}

/* Value <= upper bound: if below the lower bound, add the period until FR0 >= FR1. */
static void wrap_up(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C010116u);
    switch (cpu->fpscr & FPU_MODE_MASK) {
    case MODE_SINGLE:
        cpu->r[0] = 0x8C010134u;
        cpu->fr[1] = sh4_read32(cpu, 0x8C010134u);
        break;
    case MODE_PAIR: {
        cpu->r[0] = 0x8C010134u;
        sh4_check_align8(cpu, 0x8C010134u);
        uint32_t hi = sh4_read32(cpu, 0x8C010134u);
        uint32_t lo = sh4_read32(cpu, 0x8C010138u);
        cpu->xf[0] = hi;
        cpu->xf[1] = lo;
        break;
    }
    case MODE_DOUBLE:
        cpu->r[0] = 0x8C010134u;
        cpu->fr[1] = sh4_read32(cpu, 0x8C010134u);
        sh4_fpu_mode_stop(cpu, 0x8C01011Au, 0x0000F145u, "FCMP/GT FR4,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    default:
        sh4_fpu_mode_stop(cpu, 0x8C010116u, 0x0000C707u, RESERVED_MSG);
        return;
    }
    cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[1], cpu->fr[4]);
    if (!cpu->sr_t) {
        cpu->pc = cpu->pr;
        return;
    }

    sh4_check_fpu_enabled(cpu, 0x8C01011Eu);
    switch (cpu->fpscr & FPU_MODE_MASK) {
    case MODE_SINGLE:
        cpu->r[0] = 0x8C010130u;
        cpu->fr[2] = sh4_read32(cpu, 0x8C010130u);
        break;
    case MODE_PAIR: {
        cpu->r[0] = 0x8C010130u;
        sh4_check_align8(cpu, 0x8C010130u);
        uint32_t hi = sh4_read32(cpu, 0x8C010130u);
        uint32_t lo = sh4_read32(cpu, 0x8C010134u);
        cpu->fr[2] = hi;
        cpu->fr[3] = lo;
        break;
    }
    case MODE_DOUBLE:
        cpu->r[0] = 0x8C010130u;
        cpu->fr[2] = sh4_read32(cpu, 0x8C010130u);
        sh4_fadd_d(cpu, 0u, 2u);
        sh4_fpu_mode_stop(cpu, 0x8C010124u, 0x0000F105u, "FCMP/GT FR0,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    default:
        sh4_fpu_mode_stop(cpu, 0x8C01011Eu, 0x0000C704u, RESERVED_MSG);
        return;
    }
    cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[2]);
    cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[1], cpu->fr[0]);

    while (cpu->sr_t) {
        sh4_check_fpu_enabled(cpu, 0x8C010122u);
        switch (cpu->fpscr & FPU_MODE_MASK) {
        case MODE_SINGLE:
        case MODE_PAIR:
            cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[2]);
            cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[1], cpu->fr[0]);
            break;
        case MODE_DOUBLE:
            sh4_fadd_d(cpu, 0u, 2u);
            sh4_fpu_mode_stop(cpu, 0x8C010124u, 0x0000F105u, "FCMP/GT FR0,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
            return;
        default:
            sh4_fpu_mode_stop(cpu, 0x8C010122u, 0x0000F020u, RESERVED_MSG);
            return;
        }
    }
    cpu->pc = cpu->pr;
}

void sh4_fn_8C010100(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C010100u);
    switch (cpu->fpscr & FPU_MODE_MASK) {
    case MODE_SINGLE:
        /* FR1 = upper bound from the literal pool, R0 -> period */
        cpu->r[0] = 0x8C01012Cu;
        cpu->fr[1] = sh4_read32(cpu, 0x8C01012Cu);
        cpu->r[0] = 0x8C010130u;
        cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[4], cpu->fr[1]);
        cpu->fr[0] = cpu->fr[4];
        break;
    case MODE_PAIR: {
        cpu->r[0] = 0x8C01012Cu;
        sh4_check_align8(cpu, 0x8C01012Cu);
        uint32_t hi = sh4_read32(cpu, 0x8C01012Cu);
        uint32_t lo = sh4_read32(cpu, 0x8C010130u);
        cpu->xf[0] = hi;
        cpu->xf[1] = lo;
        cpu->r[0] = 0x8C010134u;
        cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[4], cpu->fr[1]);
        cpu->fr[0] = cpu->fr[4];
        cpu->fr[1] = cpu->fr[5];
        break;
    }
    case MODE_DOUBLE:
        cpu->r[0] = 0x8C01012Cu;
        cpu->fr[1] = sh4_read32(cpu, 0x8C01012Cu);
        cpu->r[0] = 0x8C010130u;
        sh4_fpu_mode_stop(cpu, 0x8C010104u, 0x0000F415u, "FCMP/GT FR1,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    default:
        sh4_fpu_mode_stop(cpu, 0x8C010100u, 0x0000C70Au, RESERVED_MSG);
        return;
    }

    if (cpu->sr_t)
        wrap_down(cpu);
    else
        wrap_up(cpu);
}
