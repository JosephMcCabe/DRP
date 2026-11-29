/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01012E fntest_candidate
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
