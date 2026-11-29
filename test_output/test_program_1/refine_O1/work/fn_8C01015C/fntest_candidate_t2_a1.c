/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01015C fntest_candidate
#include "program.h"

/* 32x32 -> low 32 bits multiply (MUL.L); identical for signed and unsigned operands. */
static uint32_t rt_mul32(uint32_t a, uint32_t b) {
    return a * b;
}

void sh4_fn_8C01015C(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_mul32(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
