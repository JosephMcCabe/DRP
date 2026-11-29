/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0101CC fntest_candidate
#include "program.h"

/* Unsigned 32-bit division wrapper: forwards to the libgcc helper ___udivsi3_i4i. */
static uint32_t rt_udiv(CPUState* cpu, uint32_t dividend, uint32_t divisor)
{
    return sh4_invoke2(cpu, sh4_fn_8C010A38, 0x8C0101D4u, dividend, divisor);
}

void sh4_fn_8C0101CC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_udiv(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
