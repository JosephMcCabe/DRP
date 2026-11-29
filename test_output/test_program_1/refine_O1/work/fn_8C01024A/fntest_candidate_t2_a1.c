/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01024A fntest_candidate
#include "program.h"

/* Fill count bytes at dest with the sequence seed, seed+7, seed+14, ... (mod 256). */
static void rt_fill(CPUState* cpu, uint32_t dest, uint32_t count, uint32_t seed)
{
    uint8_t value = (uint8_t)seed;
    while (count != 0) {
        sh4_write8(cpu, dest, value);
        dest++;
        value = (uint8_t)(value + 7u);
        count--;
    }
}

void sh4_fn_8C01024A(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    rt_fill(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
