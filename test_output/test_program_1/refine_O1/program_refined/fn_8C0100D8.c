/* sh4_fn_8C0100D8 - _rt_sub64 - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C0100D8.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 d8f314735258ec63...
 *
 * Runtime helper that subtracts two 64-bit integers passed as R5:R4 and R7:R6.
 * It returns the difference in R1:R0 and leaves the borrow in T.
 * Assumes: The result is a 64-bit value returned in R1:R0 (high word in R1),
 * which a single 32-bit R0 result cannot express, and the code writes R1,
 * which the Tier 2 check would require to be preserved. So the answer is at
 * Tier 1.
 * Assumes: T is left as the final borrow, matching the original's SUBC chain.
 */
#include "program.h"
#include <stdbool.h>

/* 64-bit subtraction: (R1:R0) = (R5:R4) - (R7:R6), low words in R4/R6/R0,
 * high words in R5/R7/R1. T ends up as the borrow out of the high word. */
void sh4_fn_8C0100D8(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    const uint32_t a_lo = cpu->r[4];
    const uint32_t a_hi = cpu->r[5];
    const uint32_t b_lo = cpu->r[6];
    const uint32_t b_hi = cpu->r[7];

    /* Low word: CLRT then SUBC, so the borrow in is 0. */
    const uint32_t lo = a_lo - b_lo;
    const uint32_t borrow_lo = (b_lo > a_lo) ? 1u : 0u;

    /* High word: SUBC with the borrow from the low word. */
    const uint32_t diff_hi = a_hi - b_hi;
    const bool borrow_sub = b_hi > a_hi;
    const uint32_t hi = diff_hi - borrow_lo;
    const bool borrow_carry = borrow_lo > diff_hi;

    cpu->r[0] = lo;
    cpu->r[1] = hi;
    cpu->sr_t = (uint8_t)(borrow_sub || borrow_carry);
    cpu->pc = ret;
}
