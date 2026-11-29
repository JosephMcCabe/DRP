/* sh4_fn_8C010066 - _rt_shl - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 rt_shl(u32 value, u32 count)
 * Equivalent to the original translation (original/fn_8C010066.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 8d1f95b919357272...
 *
 * Runtime helper that returns value (R4) shifted left logically by count (R5)
 * modulo 32.
 * Assumes: SHLD with a non-negative count (0-31) is a plain logical left shift
 * by that count, so sh4_shld can be replaced by the C << operator.
 */
#include "program.h"

/* Logical shift left by (count & 31). The masked count is never negative,
 * so SHLD always performs a left shift here. */
static uint32_t rt_shl(uint32_t value, uint32_t count)
{
    return value << (count & 31u);
}

void sh4_fn_8C010066(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_shl(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
