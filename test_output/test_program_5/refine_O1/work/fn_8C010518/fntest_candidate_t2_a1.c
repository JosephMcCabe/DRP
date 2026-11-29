/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010518 fntest_candidate
#include "program.h"

/* 2D edge function: given points a = (ax, ay) at R4 and b = (bx, by) at R5 and a
 * point p = (FR4, FR5), returns in FR0
 *   (bx - ax) * (py - ay) - (by - ay) * (px - ax).
 * The register-level side effects (R4/R5 post-increment, FR1..FR5 scratch) are kept. */

/* FMOV.S @Rn,DRm-style 64-bit load with FPSCR.SZ = 1: two words from an 8-aligned address. */
static void load_pair(CPUState* cpu, uint32_t addr, uint32_t* hi, uint32_t* lo) {
    sh4_check_align8(cpu, addr);
    *hi = sh4_read32(cpu, addr);
    *lo = sh4_read32(cpu, addr + 4u);
}

void sh4_fn_8C010518(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C010518u);

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: { /* PR=0 SZ=0: single precision, 32-bit moves */
        const uint32_t a = cpu->r[4];
        const uint32_t ax = sh4_read32(cpu, a);
        const uint32_t ay = sh4_read32(cpu, a + 4u);
        cpu->r[4] = a + 4u;
        cpu->fr[2] = ax;
        cpu->fr[3] = ay;

        const uint32_t b = cpu->r[5];
        const uint32_t bx = sh4_read32(cpu, b);
        cpu->r[5] = b + 4u;

        uint32_t acc = sh4_fsub_s(cpu, bx, ax);              /* bx - ax */
        cpu->fr[5] = sh4_fsub_s(cpu, cpu->fr[5], ay);        /* py - ay */
        acc = sh4_fmul_s(cpu, acc, cpu->fr[5]);

        const uint32_t by = sh4_read32(cpu, b + 4u);
        uint32_t rhs = sh4_fsub_s(cpu, by, ay);              /* by - ay */
        cpu->fr[4] = sh4_fsub_s(cpu, cpu->fr[4], ax);        /* px - ax */
        rhs = sh4_fmul_s(cpu, rhs, cpu->fr[4]);
        cpu->fr[1] = rhs;

        cpu->fr[0] = sh4_fsub_s(cpu, acc, rhs);
        cpu->pc = cpu->pr;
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

        cpu->fr[0] = sh4_fsub_s(cpu, cpu->fr[0], cpu->fr[1]);
        cpu->pc = cpu->pr;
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
