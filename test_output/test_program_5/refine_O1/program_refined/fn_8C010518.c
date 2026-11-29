/* sh4_fn_8C010518 - _edge - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C010518.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 f8c28e7804d6ff80...
 *
 * Computes the 2D edge function (bx-ax)*(py-ay) - (by-ay)*(px-ax) for points a
 * (at R4), b (at R5) and p (FR4,FR5), returning it in FR0. Other FPU modes are
 * reproduced exactly, including the stops for undefined double-precision
 * usage.
 * Assumes: Tier 1 instead of Tier 2: the function takes float arguments in
 * FR4/FR5 and returns a float in FR0, which the integer-only Tier 2 convention
 * cannot express.
 * Assumes: FPU helpers can stop on denormal operands/results, so every
 * intermediate result is written to its FR register immediately and in the
 * original order (the previous attempt kept intermediates in locals, which
 * left FR0/FR1 wrong at a stop).
 * Assumes: In SZ=1 mode the FMOV.S instructions are 64-bit pair moves (into FR
 * or XF pairs) with alignment checks; this per-mode behaviour is preserved
 * exactly.
 */
#include "program.h"

/* 2D edge function: given points a = (ax, ay) at R4 and b = (bx, by) at R5 and a
 * point p = (FR4, FR5), returns in FR0
 *   (bx - ax) * (py - ay) - (by - ay) * (px - ax).
 * Every FPU result is stored to its register immediately, in the original order,
 * because an FPU helper may stop (denormal operands etc.) and the register state
 * at that point must match. */

/* FMOV.S with FPSCR.SZ = 1 is a 64-bit pair move: two words from an 8-aligned address. */
static void load_pair(CPUState* cpu, uint32_t addr, uint32_t* hi, uint32_t* lo) {
    sh4_check_align8(cpu, addr);
    const uint32_t h = sh4_read32(cpu, addr);
    const uint32_t l = sh4_read32(cpu, addr + 4u);
    *hi = h;
    *lo = l;
}

void sh4_fn_8C010518(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C010518u);

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: { /* PR=0 SZ=0: single precision, 32-bit moves */
        const uint32_t a = cpu->r[4];
        cpu->fr[2] = sh4_read32(cpu, a);          /* ax */
        cpu->r[4] = a + 4u;
        cpu->fr[3] = sh4_read32(cpu, a + 4u);     /* ay */

        const uint32_t b = cpu->r[5];
        cpu->fr[0] = sh4_read32(cpu, b);          /* bx */
        cpu->r[5] = b + 4u;

        cpu->fr[0] = sh4_fsub_s(cpu, cpu->fr[0], cpu->fr[2]);   /* bx - ax */
        cpu->fr[5] = sh4_fsub_s(cpu, cpu->fr[5], cpu->fr[3]);   /* py - ay */
        cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[5]);

        cpu->fr[1] = sh4_read32(cpu, b + 4u);     /* by */
        cpu->fr[1] = sh4_fsub_s(cpu, cpu->fr[1], cpu->fr[3]);   /* by - ay */
        cpu->fr[4] = sh4_fsub_s(cpu, cpu->fr[4], cpu->fr[2]);   /* px - ax */
        cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[4]);

        const uint32_t ret = cpu->pr;
        cpu->fr[0] = sh4_fsub_s(cpu, cpu->fr[0], cpu->fr[1]);
        cpu->pc = ret;
        return;
    }
    case 0x00100000u: { /* PR=0 SZ=1: FMOV.S act as 64-bit pair moves */
        const uint32_t a = cpu->r[4];
        load_pair(cpu, a, &cpu->fr[2], &cpu->fr[3]);
        cpu->r[4] = a + 8u;
        load_pair(cpu, a + 8u, &cpu->xf[2], &cpu->xf[3]);

        const uint32_t b = cpu->r[5];
        load_pair(cpu, b, &cpu->fr[0], &cpu->fr[1]);
        cpu->r[5] = b + 8u;

        cpu->fr[0] = sh4_fsub_s(cpu, cpu->fr[0], cpu->fr[2]);
        cpu->fr[5] = sh4_fsub_s(cpu, cpu->fr[5], cpu->fr[3]);
        cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[5]);

        load_pair(cpu, b + 8u, &cpu->xf[0], &cpu->xf[1]);

        cpu->fr[1] = sh4_fsub_s(cpu, cpu->fr[1], cpu->fr[3]);
        cpu->fr[4] = sh4_fsub_s(cpu, cpu->fr[4], cpu->fr[2]);
        cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[4]);

        const uint32_t ret = cpu->pr;
        cpu->fr[0] = sh4_fsub_s(cpu, cpu->fr[0], cpu->fr[1]);
        cpu->pc = ret;
        return;
    }
    case 0x00080000u: { /* PR=1 SZ=0: double precision; stops at the odd-register FSUB */
        const uint32_t a = cpu->r[4];
        cpu->fr[2] = sh4_read32(cpu, a);
        cpu->r[4] = a + 4u;
        cpu->fr[3] = sh4_read32(cpu, a + 4u);

        const uint32_t b = cpu->r[5];
        cpu->fr[0] = sh4_read32(cpu, b);
        cpu->r[5] = b + 4u;

        sh4_fsub_d(cpu, 0u, 2u);
        sh4_fpu_mode_stop(cpu, 0x8C010520u, 0x0000F531u, "FSUB FR3,FR5: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    }
    case 0x00180000u: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C010518u, 0x0000F249u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
