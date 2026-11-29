/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0102FA fntest_candidate
#include "program.h"

/* Returns a - b with 32-bit wraparound. */
static int32_t op_sub(int32_t a, int32_t b) {
    return (int32_t)((uint32_t)a - (uint32_t)b);
}

void sh4_fn_8C0102FA(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)op_sub((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
