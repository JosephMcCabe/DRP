/* sh4_fn_8C0102FA - _op_sub - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 op_sub(i32 a, i32 b)
 * Equivalent to the original translation (original/fn_8C0102FA.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 36b55772a5cfd062...
 *
 * Returns the first argument minus the second (R4 - R5) in R0.
 * Assumes: Arguments are 32-bit integers in R4 and R5; the subtraction wraps
 * modulo 2^32, which is why it is done in uint32_t.
 */
#include "program.h"

/* Returns a - b with 32-bit wraparound. */
static int32_t op_sub(int32_t a, int32_t b) {
    return (int32_t)((uint32_t)a - (uint32_t)b);
}

void sh4_fn_8C0102FA(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)op_sub((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
