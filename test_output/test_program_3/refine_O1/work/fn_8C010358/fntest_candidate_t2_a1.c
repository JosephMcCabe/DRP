/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010358 fntest_candidate
#include "program.h"

/* strcmp-style comparison of two NUL-terminated byte strings. */
static int32_t name_compare(CPUState* cpu, uint32_t s1, uint32_t s2)
{
    uint32_t c = sh4_read8(cpu, s1) & 0xFFu;

    while (c != 0) {
        uint32_t d = sh4_read8(cpu, s2) & 0xFFu;
        if (d != c)
            break;
        s1++;
        s2++;
        c = sh4_read8(cpu, s1) & 0xFFu;
    }

    /* The original re-reads the byte at s2 here. */
    uint32_t last = sh4_read8(cpu, s2) & 0xFFu;
    return (int32_t)(c - last);
}

void sh4_fn_8C010358(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)name_compare(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
