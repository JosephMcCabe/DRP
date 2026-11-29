/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010260 fntest_candidate
#include "program.h"

/* _vec_dot: FR0 = a[0]*b[0] + a[1]*b[1] + a[2]*b[2] for float vectors a (R4) and b (R5).
 * The result is returned in FR0, so this is kept at register level (Tier 1).
 * Address registers are updated before each read so that the state matches
 * the original if a read stops (e.g. misaligned access). */
void sh4_fn_8C010260(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C010260u);

    const uint32_t a = cpu->r[4];
    const uint32_t b = cpu->r[5];

    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u: { /* PR=0 SZ=0: single-precision, 32-bit moves */
        cpu->r[2] = a;
        cpu->fr[0] = sh4_read32(cpu, a);
        cpu->r[2] = a + 4u;
        cpu->r[1] = b;
        cpu->fr[1] = sh4_read32(cpu, b);
        cpu->r[1] = b + 4u;
        cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[1]);      /* a0*b0 */

        cpu->fr[1] = sh4_read32(cpu, a + 4u);
        cpu->fr[2] = sh4_read32(cpu, b + 4u);
        cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);      /* a1*b1 */
        cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);

        cpu->r[4] = a + 8u;
        cpu->r[5] = b + 8u;
        cpu->fr[1] = sh4_read32(cpu, a + 8u);
        cpu->fr[2] = sh4_read32(cpu, b + 8u);
        cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);      /* a2*b2 */

        const uint32_t ret = cpu->pr;
        cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);
        cpu->pc = ret;
        return;
    }
    case 0x00100000u: { /* PR=0 SZ=1: the FMOVs become 64-bit pair moves */
        uint32_t lo, hi;

        cpu->r[2] = a;
        sh4_check_align8(cpu, a);
        lo = sh4_read32(cpu, a);
        hi = sh4_read32(cpu, a + 4u);
        cpu->fr[0] = lo;
        cpu->fr[1] = hi;
        cpu->r[2] = a + 8u;

        cpu->r[1] = b;
        sh4_check_align8(cpu, b);
        lo = sh4_read32(cpu, b);
        hi = sh4_read32(cpu, b + 4u);
        cpu->xf[0] = lo;
        cpu->xf[1] = hi;
        cpu->r[1] = b + 8u;

        cpu->fr[0] = sh4_fmul_s(cpu, cpu->fr[0], cpu->fr[1]);

        sh4_check_align8(cpu, a + 8u);
        lo = sh4_read32(cpu, a + 8u);
        hi = sh4_read32(cpu, a + 12u);
        cpu->xf[0] = lo;
        cpu->xf[1] = hi;

        sh4_check_align8(cpu, b + 8u);
        lo = sh4_read32(cpu, b + 8u);
        hi = sh4_read32(cpu, b + 12u);
        cpu->fr[2] = lo;
        cpu->fr[3] = hi;

        cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);
        cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);

        cpu->r[4] = a + 8u;
        cpu->r[5] = b + 8u;

        sh4_check_align8(cpu, a + 8u);
        lo = sh4_read32(cpu, a + 8u);
        hi = sh4_read32(cpu, a + 12u);
        cpu->xf[0] = lo;
        cpu->xf[1] = hi;

        sh4_check_align8(cpu, b + 8u);
        lo = sh4_read32(cpu, b + 8u);
        hi = sh4_read32(cpu, b + 12u);
        cpu->fr[2] = lo;
        cpu->fr[3] = hi;

        cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[2]);

        const uint32_t ret = cpu->pr;
        cpu->fr[0] = sh4_fadd_s(cpu, cpu->fr[0], cpu->fr[1]);
        cpu->pc = ret;
        return;
    }
    case 0x00080000u: /* PR=1 SZ=0: FMUL FR1,FR0 is undefined in double mode */
        cpu->r[2] = a;
        cpu->fr[0] = sh4_read32(cpu, a);
        cpu->r[2] = a + 4u;
        cpu->r[1] = b;
        cpu->fr[1] = sh4_read32(cpu, b);
        cpu->r[1] = b + 4u;
        sh4_fpu_mode_stop(cpu, 0x8C010268u, 0x0000F012u, "FMUL FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    case 0x00180000u: /* PR=1 SZ=1: reserved */
        sh4_fpu_mode_stop(cpu, 0x8C010260u, 0x00006243u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
}
