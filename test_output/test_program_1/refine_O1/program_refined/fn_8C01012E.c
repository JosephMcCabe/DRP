/* sh4_fn_8C01012E - _rt_shr64 - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C01012E.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 491d108d36f933cc...
 *
 * Runtime helper for a 64-bit logical right shift of R5:R4 by R6&63, returning
 * the low word in R0 and the high word in R1.
 * Assumes: Tier 2 is not possible: the function returns a 64-bit result in R0
 * (low) and R1 (high), so R1 is a result register and cannot keep its entry
 * value as Tier 2 would require; answered at Tier 1.
 * Assumes: sh4_shld is kept as the shift primitive so negative/zero counts
 * behave exactly as SHLD, and the calls happen in the original order.
 */
#include "program.h"
#include <stdbool.h>

/* 64-bit logical shift right: value = R5:R4 (high:low), count = R6 & 63.
 * Result low word in R0, high word in R1. Scratch registers R2 and R6 and
 * the T flag are left as the original leaves them. */
void sh4_fn_8C01012E(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    const uint32_t low = cpu->r[4];
    const uint32_t high = cpu->r[5];
    const uint32_t count = cpu->r[6] & 63u;
    const uint32_t neg_count = 0u - count;
    const uint32_t excess = count - 32u;
    const bool big_shift = (int32_t)excess >= 0;

    cpu->sr_t = big_shift;

    if (big_shift) {
        /* count >= 32: low = high >> (count - 32), high = 0 */
        cpu->r[2] = neg_count;
        cpu->r[0] = sh4_shld(cpu, high, 0u - excess);
        cpu->r[1] = 0;
    } else {
        /* count < 32: bits shifted out of the high word move into the low word */
        const uint32_t left = neg_count + 31u;           /* 31 - count */
        const uint32_t carried = sh4_shld(cpu, high + high, left);
        const uint32_t new_low = sh4_shld(cpu, low, neg_count) | carried;
        cpu->r[2] = left;
        cpu->r[6] = neg_count;
        cpu->r[0] = new_low;
        cpu->r[1] = sh4_shld(cpu, high, neg_count);
    }
    cpu->pc = ret;
}
