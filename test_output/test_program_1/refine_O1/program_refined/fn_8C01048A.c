/* sh4_fn_8C01048A - _rt_sum_floats - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C01048A.c) on 2338
 * generated cases (fntest seed 1; 662 inconclusive).
 * Original sha256 d89fc25b7204dfc7...
 *
 * Sums r5 single-precision floats starting at r4 into FR0 (0.0f when r5 is 0),
 * with the original's per-FPSCR-mode behaviour and stops preserved, using a
 * tight loop with invariant checks hoisted.
 * Assumes: Answered Tier 1 instead of Tier 2: the result is a float returned
 * in FR0 and the behaviour depends on FPSCR.PR/SZ, which Tier 2 does not
 * allow.
 * Assumes: FPSCR.PR/SZ and SR.FD do not change during the loop (sh4_fadd_s
 * does not alter them), so the original's repeated FPU-enabled checks and mode
 * dispatches after the first always take the same path and are hoisted out of
 * the loop.
 * Assumes: With SZ=1 the address advances by 8, so the 8-byte alignment check
 * only needs to be made on the first load.
 */
#include "program.h"
#include <stdbool.h>

#define FPSCR_MODE_MASK 0x00180000u
#define MODE_PAIR_MOVE  0x00100000u /* PR=0 SZ=1 */
#define MODE_DOUBLE     0x00080000u /* PR=1 SZ=0 */
#define MODE_RESERVED   0x00180000u /* PR=1 SZ=1 */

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
    const uint32_t mode = cpu->fpscr & FPSCR_MODE_MASK;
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
    uint32_t remaining = (((count << 2) - 4u) >> 2) + 1u;
    cpu->r[1] = remaining;
    uint32_t addr = cpu->r[4];

    /* FD, PR and SZ cannot change inside the loop, so the per-iteration FPU
     * checks of the original always pass after the first one. */
    if (mode == MODE_PAIR_MOVE) {
        /* SZ=1: FMOV.S @R4+,FR1 moves a 64-bit pair into XF0:XF1. The address
         * advances by 8, so its alignment only needs checking once. */
        sh4_check_align8(cpu, addr);
        do {
            const uint32_t hi = sh4_read32(cpu, addr);
            const uint32_t lo = sh4_read32(cpu, addr + 4u);
            cpu->xf[0] = hi;
            cpu->xf[1] = lo;
            addr += 8u;
            cpu->r[4] = addr;
            remaining -= 1u;
            cpu->r[1] = remaining;
            cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);
        } while (remaining != 0u);
    } else {
        do {
            cpu->fr[1] = sh4_read32(cpu, addr);
            addr += 4u;
            cpu->r[4] = addr;
            remaining -= 1u;
            cpu->r[1] = remaining;
            cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);
        } while (remaining != 0u);
    }

    cpu->sr_t = 1;
    cpu->pc = cpu->pr;
}
