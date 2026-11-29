/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010104 fntest_candidate
#include "program.h"

/* 64-bit logical shift left: value = R5:R4 (high:low), count = R6 & 63.
 * Result: low word in R0 (also left in R4), high word in R1. */
void sh4_fn_8C010104(CPUState* cpu) {
    const uint32_t lo = cpu->r[4];
    const uint32_t hi = cpu->r[5];
    const uint32_t count = cpu->r[6] & 63u;
    const uint32_t over32 = count - 32u;

    cpu->r[0] = count;
    cpu->sr_t = ((int32_t)over32 >= 0);

    if (cpu->sr_t) {
        /* count >= 32: the low word moves entirely into the high word. */
        cpu->r[2] = over32;
        cpu->r[1] = sh4_shld(cpu, lo, over32);
        cpu->r[4] = 0;
        cpu->r[0] = 0;
    } else {
        /* count < 32: bits carried from low into high are lo >> (32 - count),
         * computed as (lo >> 1) >> (31 - count) so count == 0 gives 0. */
        cpu->sr_t = (uint8_t)(lo & 1u);
        const uint32_t carry = sh4_shld(cpu, lo >> 1, count - 31u);
        cpu->r[2] = carry;
        cpu->r[1] = sh4_shld(cpu, hi, count) | carry;
        const uint32_t new_lo = sh4_shld(cpu, lo, count);
        cpu->r[4] = new_lo;
        cpu->r[0] = new_lo;
    }
    cpu->pc = cpu->pr;
}
