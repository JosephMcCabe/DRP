/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010070 fntest_candidate
#include "program.h"

/* Logical shift right by the low 5 bits of count.
 * The original negates the masked count and uses SHLD; a count of 0 is a
 * left shift by 0, and -n (n = 1..31) is a logical right shift by n. */
static uint32_t rt_shr(uint32_t value, uint32_t count)
{
    return value >> (count & 31u);
}

void sh4_fn_8C010070(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_shr(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
