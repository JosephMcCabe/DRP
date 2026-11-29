/* sh4_fn_8C010080 - _rt_sext16 - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * i32 rt_sext16(u32 value)
 * Equivalent to the original translation (original/fn_8C010080.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 666633661effff45...
 *
 * Returns the low halfword of its argument sign-extended to 32 bits (EXTS.W).
 * Assumes: Only the low 16 bits of R4 are meaningful; the upper bits are
 * ignored.
 */
#include "program.h"

/* Sign-extend the low 16 bits of value to 32 bits. */
static int32_t rt_sext16(uint32_t value) {
    return (int32_t)(((value & 0xFFFFu) ^ 0x8000u) - 0x8000u);
}

void sh4_fn_8C010080(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_sext16(cpu->r[4]);
    cpu->pc = ret;
}
