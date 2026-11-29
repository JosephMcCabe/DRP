/* sh4_fn_8C01015C - _rt_mul32 - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 rt_mul32(u32 a, u32 b)
 * Equivalent to the original translation (original/fn_8C01015C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 acfb62dc84603078...
 *
 * Runtime helper that multiplies R4 by R5 and returns the low 32 bits of the
 * product in R0.
 * Assumes: MACL is clobbered by the original but is not preserved by the
 * calling convention, so it is not reproduced.
 */
#include "program.h"

/* 32x32 -> low 32 bits multiply (MUL.L); identical for signed and unsigned operands. */
static uint32_t rt_mul32(uint32_t a, uint32_t b) {
    return a * b;
}

void sh4_fn_8C01015C(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_mul32(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
