/* sh4_fn_8C010000 - _rt_popcount - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 rt_popcount(u32 value)
 * Equivalent to the original translation (original/fn_8C010000.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 fa9dd03cb0132291...
 *
 * Returns the number of set bits in the 32-bit argument (population count),
 * shifting right one bit at a time until the value is zero.
 * Assumes: The ADDC never carries out of 32 bits since the count is at most
 * 32, so T from it is irrelevant.
 * Assumes: When the input is 0 the original returns R4 (which is 0), matching
 * a count of 0.
 */
#include "program.h"

/* Counts the set bits of value, one bit per iteration. */
static uint32_t rt_popcount(uint32_t value)
{
    uint32_t count = 0;
    while (value != 0) {
        count += value & 1u;
        value >>= 1;
    }
    return count;
}

void sh4_fn_8C010000(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_popcount(cpu->r[4]);
    cpu->pc = ret;
}
