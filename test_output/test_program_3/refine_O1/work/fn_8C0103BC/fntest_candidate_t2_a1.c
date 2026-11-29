/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103BC fntest_candidate
#include "program.h"

/* qsort-style comparator: orders records by ascending unsigned byte level at
 * offset 10; ties are broken by by_score (descending score). */
static int32_t by_level_then_score(CPUState* cpu, uint32_t a, uint32_t b)
{
    uint32_t level_a = sh4_read8(cpu, a + 10u) & 0xFFu;
    uint32_t level_b = sh4_read8(cpu, b + 10u) & 0xFFu;

    if (level_a != level_b)
        return (int32_t)(level_a - level_b);

    return (int32_t)sh4_invoke2(cpu, sh4_fn_8C010398, 0x8C0103D6u, a, b);
}

void sh4_fn_8C0103BC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)by_level_then_score(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
