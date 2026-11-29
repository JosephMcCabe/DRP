/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01007C fntest_candidate
#include "program.h"

/* Sign-extend the low byte of value to 32 bits. */
static int32_t rt_sext8(uint32_t value) {
    return (int32_t)(((value & 0xFFu) ^ 0x80u) - 0x80u);
}

void sh4_fn_8C01007C(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_sext8(cpu->r[4]);
    cpu->pc = ret;
}
