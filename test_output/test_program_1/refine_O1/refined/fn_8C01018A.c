/* sh4_fn_8C01018A - _rt_mul64 - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C01018A.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 4f2c2d5118dc955c...
 *
 * Runtime 64-bit multiply: multiplies R5:R4 by R7:R6 and returns the low 64
 * bits of the product in R1:R0, using two MUL.L cross terms and a DMULU.L of
 * the low words.
 * Assumes: The result is a 64-bit value in R1:R0, which Tier 2 (32-bit result
 * in R0 only) cannot express, so this is answered at Tier 1.
 * Assumes: Exact register state is kept: R0 (low result), R1 (high result), R2
 * (high word of the low-word product), MACH and MACL as left by the final
 * DMULU.L.
 */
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
