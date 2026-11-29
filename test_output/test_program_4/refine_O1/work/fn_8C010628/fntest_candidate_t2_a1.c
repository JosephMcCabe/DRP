/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010628 fntest_candidate
#include "program.h"

/* Store a 32-bit value into a 4-word big number: low word = value, upper words = 0. */
static void big_set(CPUState* cpu, uint32_t big, uint32_t value)
{
    sh4_write32(cpu, big, value);
    sh4_write32(cpu, big + 4u, 0);
    sh4_write32(cpu, big + 8u, 0);
    sh4_write32(cpu, big + 12u, 0);
}

void sh4_fn_8C010628(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    big_set(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
