/* sh4_fn_8C0101B0 - _cosine - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C0101B0.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 cbed904838da2564...
 *
 * Computes cosine by adding a phase-offset constant (from the literal pool) to
 * the float argument in FR4 and calling _sine, with the original's
 * per-FPSCR-mode handling and stops.
 * Assumes: Tier 1 used: the argument is a float in FR4, the function writes
 * FR1/FR4 and XF0/XF1 depending on FPSCR.SZ, and behaviour depends on FPSCR
 * mode, so it does not follow the integer calling convention
 * Assumes: The function pointer at 0x8C0101C8 is _sine; the call is kept as
 * sh4_call with PR set so register state at the call matches exactly
 */
#include "program.h"

#define FPSCR_MODE_MASK 0x00180000u
#define FPSCR_SZ        0x00100000u
#define FPSCR_PR        0x00080000u

/* cos(x) = sin(x + quarter period): FR4 holds x, the constant at 0x8C0101C4
 * is added and _sine (address loaded from the literal pool) is called. */
void sh4_fn_8C0101B0(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C0101B0u);

    const uint32_t mode = cpu->fpscr & FPSCR_MODE_MASK;
    if (mode == FPSCR_MODE_MASK) {
        sh4_fpu_mode_stop(cpu, 0x8C0101B0u, 0x00004F22u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }

    /* push PR */
    const uint32_t sp = cpu->r[15] - 4u;
    sh4_write32(cpu, sp, cpu->pr);
    cpu->r[15] = sp;

    /* load the phase offset constant */
    const uint32_t const_addr = 0x8C0101C4u;
    cpu->r[0] = const_addr;
    if (mode == FPSCR_SZ) {
        /* SZ=1: FMOV.S acts as a 64-bit move into XD0 */
        sh4_check_align8(cpu, const_addr);
        const uint32_t lo = sh4_read32(cpu, const_addr);
        const uint32_t hi = sh4_read32(cpu, const_addr + 4u);
        cpu->xf[0] = lo;
        cpu->xf[1] = hi;
    } else {
        cpu->fr[1] = sh4_read32(cpu, const_addr);
    }

    const uint32_t sine_addr = sh4_read32(cpu, 0x8C0101C8u);
    cpu->r[1] = sine_addr;
    cpu->pr = 0x8C0101BCu;

    if (mode == FPSCR_PR) {
        sh4_fpu_mode_stop(cpu, 0x8C0101BAu, 0x0000F410u, "FADD FR1,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    }

    /* x += offset (delay slot of the JSR) */
    cpu->fr[4] = sh4_fadd_s(cpu, cpu->fr[4], cpu->fr[1]);
    sh4_call(cpu, sine_addr);
    sh4_check_return(cpu, 0x8C0101BCu);

    /* pop PR and return */
    const uint32_t top = cpu->r[15];
    cpu->pr = sh4_read32(cpu, top);
    cpu->r[15] = top + 4u;
    cpu->pc = cpu->pr;
}
