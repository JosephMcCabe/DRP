/* sh4_fn_8C010318 - _op_max - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 op_max(i32 a, i32 b)
 * Equivalent to the original translation (original/fn_8C010318.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 8ffe76e4aa0f78bf...
 *
 * Returns the signed maximum of its two arguments (R4, R5) in R0; when they
 * are equal it returns the second one, which has the same value.
 * Assumes: Arguments are signed 32-bit integers (CMP/GE is a signed
 * comparison)
 * Assumes: The result in R0 is used by callers even though no callers were
 * found
 */
#include "program.h"

/* Signed maximum of two integers. */
static int32_t op_max(int32_t a, int32_t b) {
    return (b >= a) ? b : a;
}

void sh4_fn_8C010318(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)op_max((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
