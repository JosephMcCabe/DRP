/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0100A0 fntest_candidate
#include "program.h"

/* Unsigned min/max of the two arguments, combined as (max - min) ^ (min * 8). */
static uint32_t rt_select(uint32_t a, uint32_t b)
{
    uint32_t lo = (b > a) ? a : b;
    uint32_t hi = (b >= a) ? b : a;
    return (hi - lo) ^ (uint32_t)(lo << 3);
}

void sh4_fn_8C0100A0(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_select(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
