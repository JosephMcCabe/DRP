/* sh4_fn_8C0105D0 - _cordic - refined by refine.py (claude-opus-5-5), Tier 2
 * void cordic(i32 angle, ptr out_sin, ptr out_cos)
 * Equivalent to the original translation (original/fn_8C0105D0.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 c1e4362da832e9e8...
 *
 * Fixed-point CORDIC rotation: runs 16 iterations driving the angle residual
 * to zero using an arctangent table, then stores the resulting y (sin) to *r5
 * and x (cos) to *r6.
 * Assumes: The literal pool words at 0x8C010620 (table address) and 0x8C010624
 * (initial x) are read at run time as the original does.
 * Assumes: SHAD with count -i (i in 0..15) is an arithmetic right shift by i;
 * count 0 is identity.
 * Assumes: No caller reads R0, so the function is void.
 */
#include "program.h"

/* Arithmetic right shift by 0..31 using only unsigned operations. */
static uint32_t asr32(uint32_t value, uint32_t count)
{
    uint32_t shifted = value >> count;
    if (value & 0x80000000u)
        shifted |= ~(0xFFFFFFFFu >> count);
    return shifted;
}

static void cordic(CPUState* cpu, int32_t angle, uint32_t out_sin, uint32_t out_cos)
{
    uint32_t table = sh4_read32(cpu, 0x8C010620u);   /* atan(2^-i) table */
    uint32_t x = sh4_read32(cpu, 0x8C010624u);       /* initial gain constant */
    uint32_t y = 0;
    uint32_t residual = (uint32_t)angle;

    for (uint32_t i = 0; i < 16; i++) {
        uint32_t y_shift = asr32(y, i);
        uint32_t x_shift = asr32(x, i);
        uint32_t step = sh4_read32(cpu, table + i * 4u);
        if ((int32_t)residual < 0) {
            y -= x_shift;
            residual += step;
            x += y_shift;
        } else {
            y += x_shift;
            residual -= step;
            x -= y_shift;
        }
    }

    sh4_write32(cpu, out_sin, y);
    sh4_write32(cpu, out_cos, x);
}

void sh4_fn_8C0105D0(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cordic(cpu, (int32_t)cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
