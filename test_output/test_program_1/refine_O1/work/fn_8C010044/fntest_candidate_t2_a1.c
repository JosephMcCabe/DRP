/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010044 fntest_candidate
#include "program.h"

/* Rotate value left by (count & 31) bits. */
static uint32_t rt_rotl(uint32_t value, uint32_t count)
{
    const uint32_t n = count & 31u;
    if (n == 0)
        return value;
    return (value << n) | (value >> (32u - n));
}

void sh4_fn_8C010044(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_rotl(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
