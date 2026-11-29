/* sh4_fn_8C010530 - _clamp_int - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * i32 clamp_int(i32 value, i32 lo, i32 hi)
 * Equivalent to the original translation (original/fn_8C010530.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 ed4442c73bd3e8f1...
 *
 * Clamps a signed integer to [lo, hi]: returns lo if value < lo, otherwise hi
 * if value > hi, otherwise value.
 * Assumes: Arguments are signed 32-bit integers (signed comparisons CMP/GE,
 * CMP/GT).
 * Assumes: The lower bound is checked first, so if lo > hi and value < lo the
 * result is lo.
 */
#include "program.h"

static int32_t clamp_int(int32_t value, int32_t lo, int32_t hi)
{
    if (value < lo)
        return lo;
    if (value > hi)
        return hi;
    return value;
}

void sh4_fn_8C010530(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)clamp_int((int32_t)cpu->r[4], (int32_t)cpu->r[5], (int32_t)cpu->r[6]);
    cpu->pc = ret;
}
