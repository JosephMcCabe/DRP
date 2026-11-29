/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01017E fntest_candidate
#include "program.h"

/* High 32 bits of the unsigned 64-bit product a * b (DMULU.L; STS MACH). */
static uint32_t rt_mulhi_u(uint32_t a, uint32_t b) {
    return (uint32_t)(((uint64_t)a * (uint64_t)b) >> 32);
}

void sh4_fn_8C01017E(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_mulhi_u(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
