/* sh4_fn_8C010530 - _leading_zeros - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 leading_zeros(u32 value)
 * Equivalent to the original translation (original/fn_8C010530.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 b8b5bae3db397a83...
 *
 * Returns the number of leading zero bits in R4 (32 when R4 is zero), computed
 * by shifting left until the sign bit is set.
 * Assumes: Only R4 is an argument; result in R0. The loop always terminates
 * because a nonzero value eventually has its top bit set.
 */
#include "program.h"

/* Count leading zero bits of a 32-bit value (32 for zero). */
static uint32_t leading_zeros(uint32_t value) {
    if (value == 0)
        return 32;
    if ((int32_t)value < 0)
        return 0;
    uint32_t count = 0;
    do {
        value <<= 1;
        count++;
    } while ((int32_t)value >= 0);
    return count;
}

void sh4_fn_8C010530(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = leading_zeros(cpu->r[4]);
    cpu->pc = ret;
}
