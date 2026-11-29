/* sh4_fn_8C010390 - _lcg64 - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C010390.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 a8aab7d795d4941f...
 *
 * Advances a 64-bit linear congruential generator in place (state = state*MULT
 * + INC) and returns the new 64-bit state in R0 (low) and R1 (high).
 * Assumes: Answered Tier 1 rather than 2: the function returns a 64-bit value
 * in R0:R1 (callers read R1 as the high word), which Tier 2's 32-bit-result
 * signature cannot express.
 * Assumes: r4 points to a 64-bit LCG state stored low word first; multiplier
 * and increment come from the literal pool at 0x8C0103BC..0x8C0103C8, which
 * are read as in the original.
 * Assumes: Exact final values of R2, R3, R7, MACH, MACL and T are reproduced
 * to match the original state.
 */
#include "program.h"

/* 64-bit linear congruential step: state = state * MULT + INC (mod 2^64).
 * The state is two words at r4 (low word first). The new state is returned
 * in R0 (low) : R1 (high). */
void sh4_fn_8C010390(CPUState* cpu) {
    const uint32_t state = cpu->r[4];

    const uint32_t old_hi = sh4_read32(cpu, state + 4u);
    const uint32_t mult_lo = sh4_read32(cpu, 0x8C0103BCu);
    const uint32_t hi_times_mult_lo = old_hi * mult_lo;
    const uint32_t old_lo = sh4_read32(cpu, state);
    const uint32_t mult_hi = sh4_read32(cpu, 0x8C0103C0u);
    const uint32_t lo_times_mult_hi = old_lo * mult_hi;
    const uint32_t cross = hi_times_mult_lo + lo_times_mult_hi;

    /* DMULU.L: full 64-bit product of the low words */
    const uint64_t low_product = (uint64_t)old_lo * mult_lo;
    const uint32_t prod_lo = (uint32_t)low_product;
    const uint32_t prod_hi = (uint32_t)(low_product >> 32);
    const uint32_t product_high = prod_hi + cross;

    const uint32_t inc_lo = sh4_read32(cpu, 0x8C0103C4u);
    const uint32_t inc_hi = sh4_read32(cpu, 0x8C0103C8u);

    /* 64-bit add with carry (CLRT; ADDC; ADDC) */
    const uint64_t sum_lo = (uint64_t)prod_lo + inc_lo;
    const uint32_t new_lo = (uint32_t)sum_lo;
    const uint64_t sum_hi = (uint64_t)product_high + inc_hi + (uint32_t)(sum_lo >> 32);
    const uint32_t new_hi = (uint32_t)sum_hi;

    /* Exact register state as left by the original */
    cpu->mach = prod_hi;
    cpu->macl = prod_lo;
    cpu->r[7] = lo_times_mult_hi;
    cpu->r[3] = inc_lo;
    cpu->r[2] = inc_hi;
    cpu->r[0] = new_lo;
    cpu->r[1] = new_hi;
    cpu->sr_t = (uint8_t)(sum_hi >> 32);

    sh4_write32(cpu, state, new_lo);
    sh4_write32(cpu, state + 4u, new_hi);
    cpu->pc = cpu->pr;
}
