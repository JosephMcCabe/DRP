/* sh4_fn_8C010070 - _rt_shr - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 rt_shr(u32 value, u32 count)
 * Equivalent to the original translation (original/fn_8C010070.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 aa3f81fa13177342...
 *
 * Runtime helper that returns r4 logically shifted right by the low 5 bits of
 * r5.
 * Assumes: SHLD with a negative count -n (n in 1..31) performs a logical right
 * shift by n; with count 0 it leaves the value unchanged, so the result equals
 * value >> (count & 31).
 */
#include "program.h"

/* Logical shift right by the low 5 bits of count.
 * The original negates the masked count and uses SHLD; a count of 0 is a
 * left shift by 0, and -n (n = 1..31) is a logical right shift by n. */
static uint32_t rt_shr(uint32_t value, uint32_t count)
{
    return value >> (count & 31u);
}

void sh4_fn_8C010070(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_shr(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
