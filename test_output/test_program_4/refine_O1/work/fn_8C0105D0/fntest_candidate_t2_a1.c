/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0105D0 fntest_candidate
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
