/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01054E fntest_candidate
#include "program.h"

/* Smallest power of two >= value; values 0 and 1 give 1. */
static uint32_t next_power_of_two(uint32_t value)
{
    if (value <= 1u)
        return 1u;

    uint32_t v = value - 1u;
    v |= v >> 1;
    v |= v >> 2;
    v |= v >> 4;
    v |= v >> 8;
    v |= v >> 16;
    return v + 1u;
}

void sh4_fn_8C01054E(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = next_power_of_two(cpu->r[4]);
    cpu->pc = ret;
}
