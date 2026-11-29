/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010084 fntest_candidate
#include "program.h"

/* Zero-extend the low 16 bits of value. */
static uint32_t rt_zext16(uint32_t value) {
    return value & 0xFFFFu;
}

void sh4_fn_8C010084(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_zext16(cpu->r[4]);
    cpu->pc = ret;
}
