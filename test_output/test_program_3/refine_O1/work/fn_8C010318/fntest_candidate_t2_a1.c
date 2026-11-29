/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010318 fntest_candidate
#include "program.h"

/* Signed maximum of two integers. */
static int32_t op_max(int32_t a, int32_t b) {
    return (b >= a) ? b : a;
}

void sh4_fn_8C010318(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)op_max((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
