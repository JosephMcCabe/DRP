/* sh4_fn_8C010300 - _op_xor - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 op_xor(u32 a, u32 b)
 * Equivalent to the original translation (original/fn_8C010300.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 05011a3662af0ab8...
 *
 * Returns the bitwise XOR of its two 32-bit arguments (R4 ^ R5).
 * Assumes: The result in R0 is treated as the return value, since there are no
 * known callers to confirm whether it is used.
 */
#include "program.h"

static uint32_t op_xor(uint32_t a, uint32_t b) {
    return a ^ b;
}

void sh4_fn_8C010300(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = op_xor(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
