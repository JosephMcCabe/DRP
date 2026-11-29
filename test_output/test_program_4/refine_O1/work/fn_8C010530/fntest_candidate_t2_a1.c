/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010530 fntest_candidate
#include "program.h"

/* Count leading zero bits of a 32-bit value (32 for zero). */
static uint32_t leading_zeros(uint32_t value) {
    if (value == 0)
        return 32;
    if ((int32_t)value < 0)
        return 0;
    uint32_t count = 0;
    do {
        value <<= 1;
        count++;
    } while ((int32_t)value >= 0);
    return count;
}

void sh4_fn_8C010530(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = leading_zeros(cpu->r[4]);
    cpu->pc = ret;
}
