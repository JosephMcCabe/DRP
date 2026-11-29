/* sh4_fn_8C0100CC - _rt_add64 - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C0100CC.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 0d69db81b25994e5...
 *
 * Runtime helper that adds two 64-bit integers passed in R5:R4 and R7:R6 and
 * returns the sum in R1:R0. The final carry is left in T.
 * Assumes: The function returns a 64-bit value in R1 (high word) and R0 (low
 * word). Tier 2 only covers a single 32-bit result in R0, so this answer is
 * Tier 1.
 * Assumes: The analysis says callers rely on R1 being unchanged, but the code
 * writes the high word of the sum to R1. The code is followed.
 * Assumes: T is left holding the carry out of the high-word add, as in the
 * original.
 */
#include "program.h"
#include <stdbool.h>

/* 64-bit add: (R1:R0) = (R5:R4) + (R7:R6), low words in R4/R6/R0, T = final carry. */
void sh4_fn_8C0100CC(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    const uint32_t a_lo = cpu->r[4], a_hi = cpu->r[5];
    const uint32_t b_lo = cpu->r[6], b_hi = cpu->r[7];

    const uint32_t sum_lo = a_lo + b_lo;
    const uint32_t carry_lo = (sum_lo < a_lo) ? 1u : 0u;

    const uint32_t partial_hi = a_hi + b_hi;
    const bool carry1 = partial_hi < a_hi;
    const uint32_t sum_hi = partial_hi + carry_lo;
    const bool carry2 = sum_hi < partial_hi;

    cpu->r[0] = sum_lo;
    cpu->r[1] = sum_hi;
    cpu->sr_t = (uint8_t)(carry1 || carry2);
    cpu->pc = ret;
}
