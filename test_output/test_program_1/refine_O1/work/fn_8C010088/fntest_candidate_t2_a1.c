/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010088 fntest_candidate
#include "program.h"

/* Address of the 32-bit constant in the literal pool after the function. */
#define RT_LOGIC_MASK_ADDR 0x8C01009Cu

static uint32_t rt_logic(CPUState* cpu, uint32_t a, uint32_t b)
{
    const uint32_t mask = sh4_read32(cpu, RT_LOGIC_MASK_ADDR);
    return ((b | 0x11u) ^ (a & (b ^ mask))) ^ mask;
}

void sh4_fn_8C010088(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_logic(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
