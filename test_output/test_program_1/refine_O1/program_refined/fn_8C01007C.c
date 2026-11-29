/* sh4_fn_8C01007C - _rt_sext8 - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 rt_sext8(u32 value)
 * Equivalent to the original translation (original/fn_8C01007C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 76f3b432afb87332...
 *
 * Returns the low byte of the argument sign-extended to a 32-bit integer
 * (EXTS.B).
 * Assumes: Only the low 8 bits of R4 matter; the upper bits are ignored.
 */
#include "program.h"

/* Sign-extend the low byte of value to 32 bits. */
static int32_t rt_sext8(uint32_t value) {
    return (int32_t)(((value & 0xFFu) ^ 0x80u) - 0x80u);
}

void sh4_fn_8C01007C(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_sext8(cpu->r[4]);
    cpu->pc = ret;
}
