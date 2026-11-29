/* sh4_fn_8C010104 - _rt_shl64 - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C010104.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 699372243ca3116a...
 *
 * Runtime helper that shifts the 64-bit value R5:R4 left by (R6 & 63) bits,
 * returning the low word in R0 (and R4) and the high word in R1.
 * Assumes: Tier 1 instead of Tier 2: the function returns a 64-bit result
 * split across R0 (low) and R1 (high), which the Tier 2 single 32-bit R0
 * result cannot express; R1 is an output, not preserved.
 * Assumes: sh4_shld is called with the same operands as the original, so its
 * exact semantics (including negative counts) are preserved.
 */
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
