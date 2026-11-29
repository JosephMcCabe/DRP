/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01018A fntest_candidate
#include "program.h"

/* 64x64 -> 64-bit multiply helper.
 * Operand A = R5:R4 (high:low), operand B = R7:R6 (high:low).
 * Result returned in R1:R0 (high:low). */
void sh4_fn_8C01018A(CPUState* cpu) {
    const uint32_t a_lo = cpu->r[4];
    const uint32_t a_hi = cpu->r[5];
    const uint32_t b_lo = cpu->r[6];
    const uint32_t b_hi = cpu->r[7];

    /* Cross terms only contribute to the high word (mod 2^32). */
    const uint32_t cross = a_hi * b_lo + b_hi * a_lo;

    /* Full 32x32 -> 64 product of the low words (DMULU.L). */
    const uint64_t low_product = (uint64_t)a_lo * b_lo;
    const uint32_t prod_hi = (uint32_t)(low_product >> 32);
    const uint32_t prod_lo = (uint32_t)low_product;

    cpu->mach = prod_hi;
    cpu->macl = prod_lo;
    cpu->r[2] = prod_hi;
    cpu->r[0] = prod_lo;
    cpu->r[1] = cross + prod_hi;
    cpu->pc = cpu->pr;
}
