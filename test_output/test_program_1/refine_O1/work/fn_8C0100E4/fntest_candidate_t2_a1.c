/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0100E4 fntest_candidate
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
