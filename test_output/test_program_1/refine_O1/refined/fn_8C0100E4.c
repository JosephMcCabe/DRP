/* sh4_fn_8C0100E4 - _rt_neg64 - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C0100E4.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 5701fb7f283951ba...
 *
 * Runtime helper that negates the 64-bit integer in r5:r4 and returns it in
 * r1:r0. It also sets T to the borrow out of the negation, which is 1 whenever
 * the input was nonzero.
 * Assumes: The result is a 64-bit value returned in R1:R0 (R1 = high word),
 * which Tier 2 cannot express because it only allows a 32-bit result in R0 and
 * would require R1 to keep its entry value; so this is answered at Tier 1.
 * Assumes: The T flag left by the second NEGC equals (r5 != 0 || r4 != 0): the
 * second NEGC sets T when r5 != 0, or when r5 == 0 and the borrow from the low
 * word is 1.
 */
#include "program.h"

/* _rt_neg64: negate the 64-bit integer held in r5:r4 (high:low) and
 * return it in r1:r0 (high:low), using two NEGC instructions with T as the borrow. */
void sh4_fn_8C0100E4(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    const uint32_t lo = cpu->r[4];
    const uint32_t hi = cpu->r[5];

    /* NEGC R4,R0 with T cleared: borrow out of the low word is set when lo != 0. */
    const uint32_t borrow = (lo != 0u) ? 1u : 0u;
    cpu->r[0] = 0u - lo;

    /* NEGC R5,R1: high word minus the borrow. */
    cpu->r[1] = 0u - hi - borrow;

    /* Final T is the borrow out of the full 64-bit negation:
     * set whenever the 64-bit value was nonzero. */
    cpu->sr_t = (uint8_t)((hi != 0u || lo != 0u) ? 1u : 0u);

    cpu->pc = ret;
}
