/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010184 fntest_candidate
#include "program.h"

/* Signed 16x16 -> 32 multiply of the low halfwords (MULS.W). */
static int32_t rt_mul16(int32_t a, int32_t b) {
    const int32_t a16 = (int16_t)(uint16_t)((uint32_t)a & 0xFFFFu);
    const int32_t b16 = (int16_t)(uint16_t)((uint32_t)b & 0xFFFFu);
    return (int32_t)((uint32_t)a16 * (uint32_t)b16);
}

void sh4_fn_8C010184(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_mul16((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
