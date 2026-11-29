/* sh4_fn_8C010214 - _vec_normalize - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C010214.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 74a5b7e84c664ff5...
 *
 * Normalizes a 3-float vector in place: computes x*x+y*y+z*z, calls
 * square_root on it, and if the length is positive divides each component by
 * it. Kept at register level due to float argument passing and FPSCR-mode
 * dependent behaviour.
 * Assumes: Tier 1 instead of 2: square_root takes its argument in FR4 and
 * returns in FR0 (float argument/result), the function modifies FR1-FR5 which
 * callers rely on, and its behaviour depends on FPSCR PR/SZ with mode stops.
 * Assumes: Registers (r1, r8, r15, fr*) are updated in the original's order
 * around every memory access, since any access can stop (misalignment, FPU
 * errors).
 * Assumes: With SZ=1 the post-increment of FMOV @R1+ is 8, so the second load
 * is from vec+8, as in the original.
 */
#include "program.h"

#define FPSCR_MODE_MASK   0x00180000u
#define MODE_SINGLE       0x00000000u  /* PR=0 SZ=0 */
#define MODE_SINGLE_PAIR  0x00100000u  /* PR=0 SZ=1: FMOV moves 64-bit pairs */
#define MODE_DOUBLE       0x00080000u  /* PR=1 SZ=0 */
#define MODE_RESERVED     0x00180000u  /* PR=1 SZ=1 */

static const char* const kReservedMsg = "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)";

/* 64-bit FMOV load (SZ=1): checks alignment, reads both words, then stores them. */
static void load_pair(CPUState* cpu, uint32_t addr, uint32_t* hi, uint32_t* lo) {
    sh4_check_align8(cpu, addr);
    uint32_t a = sh4_read32(cpu, addr);
    uint32_t b = sh4_read32(cpu, addr + 4u);
    *hi = a;
    *lo = b;
}

/* 64-bit FMOV store (SZ=1) of the XD0 pair. */
static void store_xd0(CPUState* cpu, uint32_t addr) {
    sh4_check_align8(cpu, addr);
    sh4_write32(cpu, addr, cpu->xf[0]);
    sh4_write32(cpu, addr + 4u, cpu->xf[1]);
}

/* Pop PR and R8, return. */
static void epilogue(CPUState* cpu) {
    uint32_t sp = cpu->r[15];
    cpu->pr = sh4_read32(cpu, sp);
    cpu->r[15] = sp + 4u;
    cpu->r[8] = sh4_read32(cpu, sp + 4u);
    cpu->r[15] = sp + 8u;
    cpu->pc = cpu->pr;
}

void sh4_fn_8C010214(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C010214u);
    uint32_t mode = cpu->fpscr & FPSCR_MODE_MASK;
    if (mode == MODE_RESERVED) {
        sh4_fpu_mode_stop(cpu, 0x8C010214u, 0x00002F86u, kReservedMsg);
        return;
    }

    /* Prologue: push R8 and PR. */
    uint32_t sp = cpu->r[15];
    sh4_write32(cpu, sp - 4u, cpu->r[8]);
    cpu->r[15] = sp - 4u;
    sh4_write32(cpu, sp - 8u, cpu->pr);
    cpu->r[15] = sp - 8u;

    const uint32_t vec = cpu->r[4];
    cpu->r[8] = vec;
    cpu->r[1] = vec;

    if (mode == MODE_SINGLE_PAIR) {
        load_pair(cpu, vec, &cpu->xf[0], &cpu->xf[1]);
        cpu->r[1] = vec + 8u;
        load_pair(cpu, vec + 8u, &cpu->xf[2], &cpu->xf[3]);
        cpu->r[1] = vec + 8u;
        load_pair(cpu, vec + 8u, &cpu->fr[2], &cpu->fr[3]);
        cpu->fr[4] = cpu->xf[0];
        cpu->fr[5] = cpu->xf[1];
    } else {
        cpu->fr[1] = sh4_read32(cpu, vec);       /* x */
        cpu->r[1] = vec + 4u;
        cpu->fr[3] = sh4_read32(cpu, vec + 4u);  /* y */
        cpu->r[1] = vec + 8u;
        cpu->fr[2] = sh4_read32(cpu, vec + 8u);  /* z */
        cpu->fr[4] = cpu->fr[1];
        if (mode == MODE_DOUBLE) {
            sh4_fpu_mode_stop(cpu, 0x8C010228u, 0x0000F412u, "FMUL FR1,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
            return;
        }
    }

    /* fr4 = x*x + y*y + z*z, the argument to square_root */
    cpu->fr[4] = sh4_fmul_s(cpu, cpu->fr[4], cpu->fr[1]);
    cpu->fr[3] = sh4_fmul_s(cpu, cpu->fr[3], cpu->fr[3]);
    cpu->fr[4] = sh4_fadd_s(cpu, cpu->fr[4], cpu->fr[3]);
    cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[2]);
    cpu->r[1] = sh4_read32(cpu, 0x8C01025Cu);  /* &square_root */
    cpu->pr = 0x8C010236u;
    cpu->fr[4] = sh4_fadd_s(cpu, cpu->fr[4], cpu->fr[2]);
    sh4_call(cpu, cpu->r[1]);
    sh4_check_return(cpu, 0x8C010236u);

    /* length in fr0 */
    sh4_check_fpu_enabled(cpu, 0x8C010236u);
    mode = cpu->fpscr & FPSCR_MODE_MASK;
    if (mode == MODE_DOUBLE) {
        sh4_fpu_mode_stop(cpu, 0x8C010236u, 0x0000F18Du, "FLDI0 FR1: only defined with FPSCR.PR = 0 (single precision)");
        return;
    }
    if (mode == MODE_RESERVED) {
        sh4_fpu_mode_stop(cpu, 0x8C010236u, 0x0000F18Du, kReservedMsg);
        return;
    }
    cpu->fr[1] = 0u;
    cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[0], cpu->fr[1]);
    cpu->r[1] = cpu->r[8];
    if (!cpu->sr_t) {
        epilogue(cpu);
        return;
    }

    /* length > 0: divide each component by it */
    sh4_check_fpu_enabled(cpu, 0x8C01023Eu);
    mode = cpu->fpscr & FPSCR_MODE_MASK;
    const uint32_t base = cpu->r[8];
    switch (mode) {
    case MODE_SINGLE:
        cpu->fr[1] = sh4_read32(cpu, base);
        cpu->fr[1] = sh4_fdiv_s(cpu, cpu->fr[1], cpu->fr[0]);
        sh4_write32(cpu, base, cpu->fr[1]);
        cpu->r[1] = base + 4u;
        cpu->fr[1] = sh4_read32(cpu, base + 4u);
        cpu->fr[1] = sh4_fdiv_s(cpu, cpu->fr[1], cpu->fr[0]);
        sh4_write32(cpu, base + 4u, cpu->fr[1]);
        cpu->r[8] = base + 8u;
        cpu->fr[1] = sh4_read32(cpu, base + 8u);
        cpu->fr[1] = sh4_fdiv_s(cpu, cpu->fr[1], cpu->fr[0]);
        sh4_write32(cpu, base + 8u, cpu->fr[1]);
        break;
    case MODE_SINGLE_PAIR:
        /* 64-bit moves go through XD0 while FDIV keeps working on fr1 */
        load_pair(cpu, base, &cpu->xf[0], &cpu->xf[1]);
        cpu->fr[1] = sh4_fdiv_s(cpu, cpu->fr[1], cpu->fr[0]);
        store_xd0(cpu, base);
        cpu->r[1] = base + 4u;
        load_pair(cpu, base + 4u, &cpu->xf[0], &cpu->xf[1]);
        cpu->fr[1] = sh4_fdiv_s(cpu, cpu->fr[1], cpu->fr[0]);
        store_xd0(cpu, base + 4u);
        cpu->r[8] = base + 8u;
        load_pair(cpu, base + 8u, &cpu->xf[0], &cpu->xf[1]);
        cpu->fr[1] = sh4_fdiv_s(cpu, cpu->fr[1], cpu->fr[0]);
        store_xd0(cpu, base + 8u);
        break;
    case MODE_DOUBLE:
        cpu->fr[1] = sh4_read32(cpu, base);
        sh4_fpu_mode_stop(cpu, 0x8C010240u, 0x0000F103u, "FDIV FR0,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    default:
        sh4_fpu_mode_stop(cpu, 0x8C01023Eu, 0x0000F188u, kReservedMsg);
        return;
    }
    epilogue(cpu);
}
