/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01057E fntest_candidate
#include "program.h"

/* 16.16 fixed-point multiply: the full 64-bit signed product shifted right
 * by 16, with negative products biased by 0xFFFF so they round toward zero. */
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
    cpu->r[0] = (uint32_t)fixed_mul((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
