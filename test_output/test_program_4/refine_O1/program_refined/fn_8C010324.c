/* sh4_fn_8C010324 - _xorshift32 - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 xorshift32(ptr state_addr)
 * Equivalent to the original translation (original/fn_8C010324.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 9e42f0aa4b7fd6d6...
 *
 * Classic xorshift32 PRNG step: reads the state, applies x^=x<<13, x^=x>>17,
 * x^=x<<5, writes it back and returns it.
 * Assumes: r4 is a guest pointer to the 32-bit generator state
 * Assumes: SHLD by the positive constants 13 and 5 is a plain left shift
 */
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
