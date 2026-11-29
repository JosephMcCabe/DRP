/* sh4_fn_8C010306 - _op_mul - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 op_mul(i32 a, i32 b)
 * Equivalent to the original translation (original/fn_8C010306.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 0fb4bb835c670b4b...
 *
 * Returns the low 32 bits of the product of its two integer arguments (r4 *
 * r5).
 * Assumes: MACL is not preserved by the calling convention, so it is not
 * written back.
 * Assumes: The arguments are treated as signed ints; the low 32 bits of the
 * product are the same either way.
 */
#include "program.h"

/* 32-bit multiply (MUL.L): low 32 bits of the product, computed unsigned to avoid overflow UB. */
static int32_t op_mul(int32_t a, int32_t b) {
    return (int32_t)((uint32_t)a * (uint32_t)b);
}

void sh4_fn_8C010306(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)op_mul((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
