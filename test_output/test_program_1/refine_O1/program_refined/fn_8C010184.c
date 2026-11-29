/* sh4_fn_8C010184 - _rt_mul16 - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 rt_mul16(i32 a, i32 b)
 * Equivalent to the original translation (original/fn_8C010184.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 e9dc88f9a3a16329...
 *
 * Multiplies the sign-extended low halfwords of its two arguments and returns
 * the 32-bit signed product.
 * Assumes: Only the low 16 bits of R4 and R5 are used, sign-extended, as
 * MULS.W does; MACL is not preserved (not checked by the convention).
 */
#include "program.h"

/* Signed 16x16 -> 32 multiply of the low halfwords (MULS.W). */
static int32_t rt_mul16(int32_t a, int32_t b) {
    const int32_t a16 = (int16_t)(uint16_t)((uint32_t)a & 0xFFFFu);
    const int32_t b16 = (int16_t)(uint16_t)((uint32_t)b & 0xFFFFu);
    return (int32_t)((uint32_t)a16 * (uint32_t)b16);
}

void sh4_fn_8C010184(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_mul16((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
