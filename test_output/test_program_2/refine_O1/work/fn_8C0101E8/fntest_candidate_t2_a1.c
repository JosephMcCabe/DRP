/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0101E8 fntest_candidate
#include "program.h"

/* Number of Collatz steps needed to reach 1 from n (32-bit wrapping arithmetic). */
static uint32_t collatz_steps(uint32_t n)
{
    uint32_t steps = 0;
    while (n != 1u) {
        if ((n & 1u) == 0u)
            n >>= 1;
        else
            n = n + n * 2u + 1u; /* 3n + 1 */
        steps++;
    }
    return steps;
}

void sh4_fn_8C0101E8(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = collatz_steps(cpu->r[4]);
    cpu->pc = ret;
}
