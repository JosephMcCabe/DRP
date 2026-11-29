/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010530 fntest_candidate
#include "program.h"

static int32_t clamp_int(int32_t value, int32_t lo, int32_t hi)
{
    if (value < lo)
        return lo;
    if (value > hi)
        return hi;
    return value;
}

void sh4_fn_8C010530(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)clamp_int((int32_t)cpu->r[4], (int32_t)cpu->r[5], (int32_t)cpu->r[6]);
    cpu->pc = ret;
}
