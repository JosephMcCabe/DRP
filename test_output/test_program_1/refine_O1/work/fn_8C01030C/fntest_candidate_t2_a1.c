/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01030C fntest_candidate
#include "program.h"

/* Counts the bytes before the first zero byte of the string at str. */
static uint32_t rt_strlen(CPUState* cpu, uint32_t str)
{
    uint32_t length = 0;
    while (sh4_read8(cpu, str + length) != 0)
        length++;
    return length;
}

void sh4_fn_8C01030C(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_strlen(cpu, cpu->r[4]);
    cpu->pc = ret;
}
