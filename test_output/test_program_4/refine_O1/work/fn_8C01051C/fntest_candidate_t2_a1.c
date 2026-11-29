/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01051C fntest_candidate
#include "program.h"

/* Reverse the order of the 32 bits of value. */
static uint32_t bit_reverse(uint32_t value)
{
    uint32_t result = 0;
    for (int i = 0; i < 32; i++) {
        result = (result << 1) | (value & 1u);
        value >>= 1;
    }
    return result;
}

void sh4_fn_8C01051C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = bit_reverse(cpu->r[4]);
    cpu->pc = ret;
}
