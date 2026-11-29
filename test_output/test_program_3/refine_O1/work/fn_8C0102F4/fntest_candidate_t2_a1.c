/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0102F4 fntest_candidate
#include "program.h"

/* Wrapping 32-bit addition, done in unsigned arithmetic to avoid signed overflow. */
static int32_t op_add(int32_t a, int32_t b) {
    return (int32_t)((uint32_t)a + (uint32_t)b);
}

void sh4_fn_8C0102F4(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)op_add((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
