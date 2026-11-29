/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010000 fntest_candidate
#include "program.h"

/* Counts the set bits of value, one bit per iteration. */
static uint32_t rt_popcount(uint32_t value)
{
    uint32_t count = 0;
    while (value != 0) {
        count += value & 1u;
        value >>= 1;
    }
    return count;
}

void sh4_fn_8C010000(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_popcount(cpu->r[4]);
    cpu->pc = ret;
}
