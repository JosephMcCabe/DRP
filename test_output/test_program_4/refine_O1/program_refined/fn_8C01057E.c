/* sh4_fn_8C01057E - _fixed_mul - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * i32 fixed_mul(i32 a, i32 b)
 * Equivalent to the original translation (original/fn_8C01057E.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 dbc75cd581f7c92e...
 *
 * Multiplies two 16.16 fixed-point numbers. It forms the 64-bit signed
 * product, adds 0xFFFF when the product is negative (rounding toward zero),
 * and returns bits 16..47. As a side effect it leaves the product's low word
 * in R7.
 * Assumes: The original builds the signed 64-bit product from DMULU.L and sign
 * corrections. A native int64 multiply gives the same result.
 * Assumes: The test checks R7 against the original, and the original leaves R7
 * = low 32 bits of r4*r5 (the DMULU MACL). The shim reproduces that value.
 */
#include "program.h"

/* 16.16 fixed-point multiply: the full 64-bit signed product shifted right
 * by 16. Negative products are first biased by 0xFFFF so the result rounds
 * toward zero. */
static int32_t fixed_mul(int32_t a, int32_t b)
{
    uint64_t product = (uint64_t)((int64_t)a * (int64_t)b);
    if ((int64_t)product < 0)
        product += 0xFFFFu;
    return (int32_t)(uint32_t)(product >> 16);
}

void sh4_fn_8C01057E(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    const uint32_t a = cpu->r[4];
    const uint32_t b = cpu->r[5];
    /* Callers depend on the original's R7: the low word of the product. */
    cpu->r[7] = a * b;
    cpu->r[0] = (uint32_t)fixed_mul((int32_t)a, (int32_t)b);
    cpu->pc = ret;
}
