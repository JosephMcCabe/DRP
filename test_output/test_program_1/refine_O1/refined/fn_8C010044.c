/* sh4_fn_8C010044 - _rt_rotl - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 rt_rotl(u32 value, u32 count)
 * Equivalent to the original translation (original/fn_8C010044.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 2419f4c7b873c5a8...
 *
 * Returns the 32-bit argument rotated left by the low 5 bits of the second
 * argument.
 * Assumes: SHLD with a non-negative count shifts left by count&31; with a
 * negative count n-32 (n in 1..31) it shifts logically right by 32-n; for n==0
 * both shifts are by 0, giving value|value = value.
 */
#include "program.h"

/* Rotate value left by (count & 31) bits. */
static uint32_t rt_rotl(uint32_t value, uint32_t count)
{
    const uint32_t n = count & 31u;
    if (n == 0)
        return value;
    return (value << n) | (value >> (32u - n));
}

void sh4_fn_8C010044(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_rotl(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
