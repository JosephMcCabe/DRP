/* sh4_fn_8C0100A0 - _rt_select - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 rt_select(u32 a, u32 b)
 * Equivalent to the original translation (original/fn_8C0100A0.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 1f650f65d4bb562c...
 *
 * Computes the unsigned minimum and maximum of its two arguments and returns
 * (max - min) XOR (min << 3).
 * Assumes: Arguments are compared as unsigned 32-bit values (CMP/HI, CMP/HS).
 */
#include "program.h"

/* Unsigned min/max of the two arguments, combined as (max - min) ^ (min * 8). */
static uint32_t rt_select(uint32_t a, uint32_t b)
{
    uint32_t lo = (b > a) ? a : b;
    uint32_t hi = (b >= a) ? b : a;
    return (hi - lo) ^ (uint32_t)(lo << 3);
}

void sh4_fn_8C0100A0(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_select(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
