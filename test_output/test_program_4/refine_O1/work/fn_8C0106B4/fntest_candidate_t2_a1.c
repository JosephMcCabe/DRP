/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0106B4 fntest_candidate
#include "program.h"

/* Returns 1 if all four 32-bit words at 'words' are zero, else 0. */
static int32_t big_is_zero(CPUState* cpu, uint32_t words)
{
    for (int i = 0; i < 4; i++) {
        if (sh4_read32(cpu, words + (uint32_t)i * 4u) != 0)
            return 0;
    }
    return 1;
}

void sh4_fn_8C0106B4(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)big_is_zero(cpu, cpu->r[4]);
    cpu->pc = ret;
}
