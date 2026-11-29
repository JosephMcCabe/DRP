/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010300 fntest_candidate
#include "program.h"

static uint32_t op_xor(uint32_t a, uint32_t b) {
    return a ^ b;
}

void sh4_fn_8C010300(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = op_xor(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
