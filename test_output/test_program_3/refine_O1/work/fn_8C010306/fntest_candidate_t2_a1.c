/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010306 fntest_candidate
#include "program.h"

/* 32-bit multiply (MUL.L): low 32 bits of the product, computed unsigned to avoid overflow UB. */
static int32_t op_mul(int32_t a, int32_t b) {
    return (int32_t)((uint32_t)a * (uint32_t)b);
}

void sh4_fn_8C010306(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)op_mul((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
