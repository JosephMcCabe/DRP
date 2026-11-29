/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010324 fntest_candidate
#include "program.h"

/* Advances a 32-bit xorshift generator whose state lives at state_addr
 * (shifts 13, 17, 5), stores the new state and returns it. */
static uint32_t xorshift32(CPUState* cpu, uint32_t state_addr) {
    uint32_t x = sh4_read32(cpu, state_addr);
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    sh4_write32(cpu, state_addr, x);
    return x;
}

void sh4_fn_8C010324(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = xorshift32(cpu, cpu->r[4]);
    cpu->pc = ret;
}
