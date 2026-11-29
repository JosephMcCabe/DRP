/* sh4_fn_8C010542 - _fill_triangle - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * i32 fill_triangle(ptr v0, ptr v1, ptr v2, i32 color)
 * Equivalent to the original translation (original/fn_8C010542.c) on 2664
 * generated cases (fntest seed 1; 336 inconclusive).
 * Original sha256 5e03308710875b45...
 *
 * Rasterises a triangle into a 48x24 cell grid: computes the clamped bounding
 * box, evaluates barycentric edge functions at each cell centre, interpolates
 * depth, and where it passes the depth test writes the depth and the colour
 * byte. Returns the number of cells written (0 for a degenerate/too-small
 * triangle or empty box).
 * Assumes: FPSCR is in the convention mode PR=0 SZ=0 (single precision, 32-bit
 * FMOV); the other mode-specific paths/stops of the original are not
 * reproduced.
 * Assumes: FPU scratch registers FR0-FR11 and FPUL are manipulated in place
 * exactly as the original does, since _edge takes its float arguments in
 * FR4/FR5 and returns in FR0, and the original leaves them modified.
 * Assumes: The JSR targets loaded from the literal pool (0x8C010758,
 * 0x8C01075C, 0x8C010764) are the constant addresses of _edge, _absolute and
 * _clamp_int and are called directly.
 * Assumes: The 48x24 color buffer and float depth buffer base addresses come
 * from literals 0x8C010768/0x8C01076C; the depth row stride comes from the
 * 16-bit literal at 0x8C010756.
 */
#include "program.h"
#include <stdbool.h>

#define FR cpu->fr

static bool fgt(CPUState* cpu, uint32_t a, uint32_t b) { return sh4_fcmp_gt_s(cpu, a, b) != 0; }

/* a >= zero, evaluated as FCMP/GT then FCMP/EQ like the guest code */
static bool fge0(CPUState* cpu, uint32_t a, uint32_t zero) {
    if (sh4_fcmp_gt_s(cpu, a, zero)) return true;
    return sh4_fcmp_eq_s(cpu, a, zero) != 0;
}

/* Rasterises triangle (v0,v1,v2) into a 48x24 grid with a depth test. Works on the
   FPU registers in place, exactly as the guest code does (FR0-FR11/FPUL are visible
   to callers); FR12-FR15 are restored on return. */
static int32_t fill_triangle(CPUState* cpu, uint32_t v0, uint32_t v1, uint32_t v2, uint32_t color_arg) {
    const uint32_t saved12 = FR[12], saved13 = FR[13], saved14 = FR[14], saved15 = FR[15];
    const uint32_t color = ((color_arg & 0xFFu) ^ 0x80u) - 0x80u;
    int32_t count = 0;
    int32_t xmin, xmax, y, ymax;

    sh4_check_fpu_enabled(cpu, 0x8C010542u);
    FR[5] = sh4_read32(cpu, v2 + 4);
    FR[4] = sh4_read32(cpu, v2);
    sh4_invoke2(cpu, sh4_fn_8C010518, 0x8C010572u, v0, v1);
    FR[15] = FR[0];                      /* signed area */
    FR[4] = FR[0];
    sh4_invoke(cpu, sh4_fn_8C010204, 0x8C01057Au);
    FR[1] = sh4_read32(cpu, 0x8C010760u);
    if (fgt(cpu, FR[1], FR[0])) goto done;

    /* x bounds: FR3 = min, FR13 = max */
    FR[2] = sh4_read32(cpu, v0);
    FR[1] = sh4_read32(cpu, v1);
    {
        bool b = fgt(cpu, FR[1], FR[2]);
        FR[13] = sh4_read32(cpu, v2);
        if (b) {
            FR[3] = fgt(cpu, FR[2], FR[13]) ? FR[13] : FR[2];
        } else {
            FR[3] = fgt(cpu, FR[1], FR[13]) ? FR[13] : FR[1];
            if (fgt(cpu, FR[2], FR[1])) FR[1] = FR[2];
        }
        if (!fgt(cpu, FR[13], FR[1])) FR[13] = FR[1];
    }

    /* y bounds: FR12 = min, FR14 = max */
    FR[12] = sh4_read32(cpu, v0 + 4);
    FR[1] = sh4_read32(cpu, v1 + 4);
    {
        bool swap = false, check = true;
        if (!fgt(cpu, FR[1], FR[12])) {
            FR[14] = sh4_read32(cpu, v2 + 4);
            if (!fgt(cpu, FR[1], FR[14])) {
                if (!fgt(cpu, FR[12], FR[1])) FR[12] = FR[1];
                else swap = true;
            } else {
                if (!fgt(cpu, FR[12], FR[1])) { FR[12] = FR[14]; FR[14] = FR[1]; check = false; }
                else { FR[1] = FR[14]; swap = true; }
            }
        } else {
            FR[14] = sh4_read32(cpu, v2 + 4);
            if (fgt(cpu, FR[12], FR[14])) FR[12] = FR[14];
        }
        if (swap) { FR[2] = FR[1]; FR[1] = FR[12]; FR[12] = FR[2]; }
        if (check && !fgt(cpu, FR[14], FR[1])) FR[14] = FR[1];
    }

    cpu->fpul = sh4_ftrc_s(cpu, FR[3]);
    xmin = (int32_t)sh4_invoke3(cpu, sh4_fn_8C010530, 0x8C0105E8u, cpu->fpul - 1u, 0, 47);
    cpu->fpul = sh4_ftrc_s(cpu, FR[13]);
    xmax = (int32_t)sh4_invoke3(cpu, sh4_fn_8C010530, 0x8C0105F6u, cpu->fpul + 1u, 0, 47);
    cpu->fpul = sh4_ftrc_s(cpu, FR[12]);
    y = (int32_t)sh4_invoke3(cpu, sh4_fn_8C010530, 0x8C010604u, cpu->fpul - 1u, 0, 23);
    cpu->fpul = sh4_ftrc_s(cpu, FR[14]);
    ymax = (int32_t)sh4_invoke3(cpu, sh4_fn_8C010530, 0x8C010612u, cpu->fpul + 1u, 0, 23);
    if (y > ymax) goto done;

    {
        uint32_t row_off = (uint32_t)y * 48u;
        uint32_t row_base = sh4_read32(cpu, 0x8C010768u) + row_off;
        uint32_t depth_row = (row_off + (uint32_t)xmin) * 4u + sh4_read32(cpu, 0x8C01076Cu);
        const uint32_t z0 = v0 + 8, z1 = v1 + 8;
        for (;;) {
            if (xmin <= xmax) {
                uint32_t depth = depth_row;
                int32_t x = xmin;
                cpu->fpul = (uint32_t)y;
                FR[14] = sh4_float_s(cpu, cpu->fpul);
                FR[1] = sh4_read32(cpu, 0x8C010770u);
                FR[14] = sh4_fadd_s(cpu, FR[14], FR[1]);
                for (;;) {
                    uint32_t w1;
                    bool inside;
                    cpu->fpul = (uint32_t)x;
                    FR[13] = sh4_float_s(cpu, cpu->fpul);
                    FR[1] = sh4_read32(cpu, 0x8C010770u);
                    FR[13] = sh4_fadd_s(cpu, FR[13], FR[1]);
                    FR[5] = FR[14]; FR[4] = FR[13];
                    sh4_invoke2(cpu, sh4_fn_8C010518, 0x8C01066Eu, v1, v2);
                    FR[12] = FR[0];
                    FR[12] = sh4_fdiv_s(cpu, FR[12], FR[15]);
                    FR[5] = FR[14]; FR[4] = FR[13];
                    sh4_invoke2(cpu, sh4_fn_8C010518, 0x8C01067Cu, v2, v0);
                    w1 = FR[0];
                    FR[5] = FR[14]; FR[4] = FR[13];
                    sh4_invoke2(cpu, sh4_fn_8C010518, 0x8C010688u, v0, v1);
                    FR[1] = 0;
                    inside = fge0(cpu, FR[12], FR[1]);
                    FR[1] = w1;
                    if (inside) {
                        FR[1] = sh4_fdiv_s(cpu, FR[1], FR[15]);
                        FR[2] = 0;
                        if (fge0(cpu, FR[1], FR[2])) {
                            FR[0] = sh4_fdiv_s(cpu, FR[0], FR[15]);
                            if (fge0(cpu, FR[0], FR[2])) {
                                FR[2] = sh4_read32(cpu, z0);
                                FR[12] = sh4_fmul_s(cpu, FR[12], FR[2]);
                                FR[2] = sh4_read32(cpu, z1);
                                FR[1] = sh4_fmul_s(cpu, FR[1], FR[2]);
                                FR[12] = sh4_fadd_s(cpu, FR[12], FR[1]);
                                FR[1] = sh4_read32(cpu, v2 + 8);
                                FR[0] = sh4_fmul_s(cpu, FR[0], FR[1]);
                                FR[12] = sh4_fadd_s(cpu, FR[12], FR[0]);
                                FR[1] = sh4_read32(cpu, depth);
                                if (fgt(cpu, FR[1], FR[12])) {
                                    sh4_write32(cpu, depth, FR[12]);
                                    sh4_write8(cpu, row_base + (uint32_t)x, color);
                                    count = (int32_t)((uint32_t)count + 1u);
                                }
                            }
                        }
                    }
                    x++;
                    depth += 4;
                    if (x > xmax) break;
                }
            }
            y++;
            row_base += 48;
            {
                uint32_t step = sh4_read16(cpu, 0x8C010756u);
                depth_row += ((step & 0xFFFFu) ^ 0x8000u) - 0x8000u;
            }
            if (ymax < y) break;
        }
    }

done:
    FR[12] = saved12; FR[13] = saved13; FR[14] = saved14; FR[15] = saved15;
    return count;
}

void sh4_fn_8C010542(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)fill_triangle(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
