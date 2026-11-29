/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0100CC fntest_candidate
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
