/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01057E fntest_candidate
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
