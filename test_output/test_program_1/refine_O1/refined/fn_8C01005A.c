/* sh4_fn_8C01005A - _rt_sar - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 rt_sar(i32 value, u32 count)
 * Equivalent to the original translation (original/fn_8C01005A.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 36ff79bff655a2cc...
 *
 * Runtime helper that returns r4 arithmetically shifted right by (r5 & 31)
 * bits.
 * Assumes: SHAD with count -(n & 31) is an arithmetic right shift by n for n
 * in 1..31 and leaves the value unchanged for n == 0
 */
#include "program.h"

/* Arithmetic shift right of value by (count & 31). */
static int32_t rt_sar(int32_t value, uint32_t count)
{
    const uint32_t shift = count & 31u;
    const uint32_t bits = (uint32_t)value;
    if (shift == 0)
        return value;
    uint32_t result = bits >> shift;
    if (bits & 0x80000000u)
        result |= ~(0xFFFFFFFFu >> shift); /* sign-fill the vacated bits */
    return (int32_t)result;
}

void sh4_fn_8C01005A(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_sar((int32_t)cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
