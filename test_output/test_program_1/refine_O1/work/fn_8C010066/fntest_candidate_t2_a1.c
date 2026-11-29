/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010066 fntest_candidate
#include "program.h"

/* Logical shift left by (count & 31). The masked count is never negative,
 * so SHLD always performs a left shift here. */
static uint32_t rt_shl(uint32_t value, uint32_t count)
{
    return value << (count & 31u);
}

void sh4_fn_8C010066(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_shl(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
