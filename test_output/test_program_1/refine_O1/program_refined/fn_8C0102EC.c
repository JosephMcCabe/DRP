/* sh4_fn_8C0102EC - _rt_load_mix - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * i32 rt_load_mix(ptr p)
 * Equivalent to the original translation (original/fn_8C0102EC.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 36753f50904ba232...
 *
 * Returns 3*(signed byte p[1]) + p[2] + (p[5] << 8) - p[7], with p[2], p[5],
 * p[7] read as unsigned bytes.
 * Assumes: r4 points to a byte record in guest memory; reads are in original
 * order (1, 2, 5, 7)
 */
#include "program.h"

static int32_t rt_load_mix(CPUState* cpu, uint32_t p)
{
    /* byte 1 is read as signed, the others as unsigned */
    uint32_t b1 = (uint32_t)(int32_t)(int8_t)(uint8_t)sh4_read8(cpu, p + 1u);
    uint32_t b2 = sh4_read8(cpu, p + 2u) & 0xFFu;
    uint32_t b5 = sh4_read8(cpu, p + 5u) & 0xFFu;
    uint32_t b7 = sh4_read8(cpu, p + 7u) & 0xFFu;
    uint32_t sum = b1 * 3u + b2 + (b5 << 8) - b7;
    return (int32_t)sum;
}

void sh4_fn_8C0102EC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_load_mix(cpu, cpu->r[4]);
    cpu->pc = ret;
}
