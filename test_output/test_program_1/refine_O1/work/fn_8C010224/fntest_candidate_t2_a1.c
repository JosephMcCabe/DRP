/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010224 fntest_candidate
#include "program.h"

/* Integer dot product of two arrays of 32-bit words. */
static int32_t rt_dot_int(CPUState* cpu, uint32_t a, uint32_t b, uint32_t count)
{
    if (count == 0)
        return 0;

    /* The guest computes ((count << 2) - 4) >> 2 + 1, i.e. the count
       reduced to 30 bits (with 0 mod 2^30 meaning 2^30). */
    uint32_t iterations = ((count - 1u) & 0x3FFFFFFFu) + 1u;
    uint32_t sum = 0;

    do {
        uint32_t x = sh4_read32(cpu, a);
        uint32_t y = sh4_read32(cpu, b);
        a += 4;
        b += 4;
        sum += x * y;
    } while (--iterations != 0);

    return (int32_t)sum;
}

void sh4_fn_8C010224(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_dot_int(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
