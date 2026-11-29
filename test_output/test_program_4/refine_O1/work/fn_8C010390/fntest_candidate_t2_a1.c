/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010390 fntest_candidate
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
