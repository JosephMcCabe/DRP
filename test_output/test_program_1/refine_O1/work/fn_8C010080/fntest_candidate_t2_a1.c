/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010080 fntest_candidate
#include "program.h"

/* Sign-extend the low 16 bits of value to 32 bits. */
static int32_t rt_sext16(uint32_t value) {
    return (int32_t)(((value & 0xFFFFu) ^ 0x8000u) - 0x8000u);
}

void sh4_fn_8C010080(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_sext16(cpu->r[4]);
    cpu->pc = ret;
}
