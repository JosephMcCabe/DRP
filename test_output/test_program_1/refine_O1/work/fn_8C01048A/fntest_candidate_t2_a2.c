/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01048A fntest_candidate
#include "program.h"
#include <stdbool.h>

#define FPSCR_MODE_MASK 0x00180000u
#define MODE_SINGLE     0x00000000u /* PR=0 SZ=0 */
#define MODE_PAIR_MOVE  0x00100000u /* PR=0 SZ=1 */
#define MODE_DOUBLE     0x00080000u /* PR=1 SZ=0 */
#define MODE_RESERVED   0x00180000u /* PR=1 SZ=1 */

/* FMOV.S @R4+,FR1 followed by DT R1. With SZ=1 the FMOV moves a 64-bit pair
 * into XF0:XF1 instead of FR1. */
static void load_next_and_count(CPUState* cpu, bool pair_move) {
    const uint32_t addr = cpu->r[4];
    if (pair_move) {
        sh4_check_align8(cpu, addr);
        const uint32_t hi = sh4_read32(cpu, addr);
        const uint32_t lo = sh4_read32(cpu, addr + 4u);
        cpu->xf[0] = hi;
        cpu->xf[1] = lo;
        cpu->r[4] = addr + 8u;
    } else {
        cpu->fr[1] = sh4_read32(cpu, addr);
        cpu->r[4] = addr + 4u;
    }
    cpu->r[1] -= 1u;
    cpu->sr_t = (cpu->r[1] == 0u);
}

void sh4_fn_8C01048A(CPUState* cpu) {
    const uint32_t count = cpu->r[5];
    cpu->r[1] = count;
    cpu->sr_t = (count == 0u);

    if (count == 0u) {
        /* Empty array: return 0.0f in FR0. */
        sh4_check_fpu_enabled(cpu, 0x8C0104A6u);
        switch (cpu->fpscr & FPSCR_MODE_MASK) {
        case MODE_DOUBLE:
            sh4_fpu_mode_stop(cpu, 0x8C0104A8u, 0x0000F08Du, "FLDI0 FR0: only defined with FPSCR.PR = 0 (single precision)");
            return;
        case MODE_RESERVED:
            sh4_fpu_mode_stop(cpu, 0x8C0104A6u, 0x0000000Bu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
            return;
        default:
            cpu->fr[0] = 0u;
            cpu->pc = cpu->pr;
            return;
        }
    }

    sh4_check_fpu_enabled(cpu, 0x8C010490u);
    uint32_t mode = cpu->fpscr & FPSCR_MODE_MASK;
    if (mode == MODE_DOUBLE) {
        sh4_fpu_mode_stop(cpu, 0x8C010490u, 0x0000F08Du, "FLDI0 FR0: only defined with FPSCR.PR = 0 (single precision)");
        return;
    }
    if (mode == MODE_RESERVED) {
        sh4_fpu_mode_stop(cpu, 0x8C010490u, 0x0000F08Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }

    cpu->fr[0] = 0u;
    /* Loop counter: ((count*4 - 4) >> 2) + 1 */
    cpu->r[1] = (((count << 2) - 4u) >> 2) + 1u;
    bool pair_move = (mode == MODE_PAIR_MOVE);

    for (;;) {
        load_next_and_count(cpu, pair_move);
        cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);
        if (cpu->sr_t)
            break;

        sh4_check_fpu_enabled(cpu, 0x8C01049Au);
        mode = cpu->fpscr & FPSCR_MODE_MASK;
        if (mode == MODE_RESERVED) {
            sh4_fpu_mode_stop(cpu, 0x8C01049Au, 0x0000F149u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
            return;
        }
        if (mode == MODE_DOUBLE) {
            load_next_and_count(cpu, false);
            sh4_fpu_mode_stop(cpu, 0x8C0104A0u, 0x0000F010u, "FADD FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
            return;
        }
        pair_move = (mode == MODE_PAIR_MOVE);
    }

    cpu->pc = cpu->pr;
}
