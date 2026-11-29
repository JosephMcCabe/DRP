/* sh4_fn_8C0102F4 - _op_add - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 op_add(i32 a, i32 b)
 * Equivalent to the original translation (original/fn_8C0102F4.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 e7136f57b5d9ac8d...
 *
 * Returns the sum of its two integer arguments (R4 + R5), wrapping on
 * overflow.
 * Assumes: The arguments are plain 32-bit integers; the sum wraps modulo 2^32
 * like the SH-4 ADD instruction.
 */
#include "program.h"

/* Wrapping 32-bit addition, done in unsigned arithmetic to avoid signed overflow. */
static int32_t op_add(int32_t a, int32_t b) {
    return (int32_t)((uint32_t)a + (uint32_t)b);
}

void sh4_fn_8C0102F4(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)op_add((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
