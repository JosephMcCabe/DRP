/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010134 fntest_candidate
#include "program.h"

/* Address of the recursive callee, stored in the literal pool at 0x8C01016C. */
#define ACKERMANN_LITERAL 0x8C01016Cu

static uint32_t ackermann(CPUState* cpu, uint32_t m, uint32_t n)
{
    if (m == 0)
        return n + 1u;

    if (n == 0) {
        uint32_t fn = sh4_read32(cpu, ACKERMANN_LITERAL);
        return sh4_invoke_at2(cpu, fn, 0x8C010168u, m - 1u, 1u);
    }

    uint32_t fn = sh4_read32(cpu, ACKERMANN_LITERAL);
    uint32_t inner = sh4_invoke_at2(cpu, fn, 0x8C01014Au, m, n - 1u);
    return sh4_invoke_at2(cpu, fn, 0x8C010152u, m - 1u, inner);
}

void sh4_fn_8C010134(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = ackermann(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
