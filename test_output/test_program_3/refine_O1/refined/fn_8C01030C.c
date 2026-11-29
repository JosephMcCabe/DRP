/* sh4_fn_8C01030C - _op_min - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 op_min(i32 a, i32 b)
 * Equivalent to the original translation (original/fn_8C01030C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 f1eb91bc96fb848c...
 *
 * Returns the signed minimum of its two arguments (R4, R5) in R0.
 * Assumes: Callers read the result in R0 (the function's only effect is
 * setting R0).
 */
#include "program.h"

/* Signed minimum of two integers. */
static int32_t op_min(int32_t a, int32_t b)
{
    return (b > a) ? a : b;
}

void sh4_fn_8C01030C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)op_min((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
