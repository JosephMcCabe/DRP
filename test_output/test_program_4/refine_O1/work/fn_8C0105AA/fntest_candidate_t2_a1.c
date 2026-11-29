/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0105AA fntest_candidate
#include "program.h"

/* 16.16 fixed-point division: ((int64_t)numerator << 16) / denominator via ___divdi3. */
static int32_t fixed_div(CPUState* cpu, int32_t numerator, int32_t denominator)
{
    const uint32_t num = (uint32_t)numerator;
    const uint32_t num_sign = numerator < 0 ? 0xFFFFFFFFu : 0u;
    const uint32_t den_sign = denominator < 0 ? 0xFFFFFFFFu : 0u;

    /* 64-bit dividend (numerator << 16) in r4 (low) : r5 (high) */
    const uint32_t dividend_lo = num << 16;
    const uint32_t dividend_hi = (num_sign << 16) | (num >> 16);

    /* 64-bit divisor (sign-extended denominator) in r6 (low) : r7 (high) */
    return (int32_t)sh4_invoke4(cpu, sh4_fn_8C010BA4, 0x8C0105C4u,
                                dividend_lo, dividend_hi,
                                (uint32_t)denominator, den_sign);
}

void sh4_fn_8C0105AA(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)fixed_div(cpu, (int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
