/* sh4_fn_8C0100BA - _rt_signed_compare - refined by refine.py
 * (claude-opus-5-5), Tier 2
 * u32 rt_signed_compare(i32 a, i32 b)
 * Equivalent to the original translation (original/fn_8C0100BA.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 9752e09c6e37be28...
 *
 * Returns a bit mask describing two signed integers: 2 if they are equal, 4 if
 * the first is less than the second, and 1 if the first is positive.
 * Assumes: R1 and T are scratch under the calling convention, so they are not
 * reproduced.
 * Assumes: The ADDC cannot carry out since the sum is at most 7.
 */
#include "program.h"

/* Packs three comparison flags into a small bit set:
 *   bit 1 (value 2): a == b
 *   bit 2 (value 4): a < b (signed)
 *   bit 0 (value 1): a > 0
 */
static uint32_t rt_signed_compare(int32_t a, int32_t b)
{
    uint32_t result = 0;
    if (a == b)
        result += 2u;
    if (b > a)
        result += 4u;
    if (a > 0)
        result += 1u;
    return result;
}

void sh4_fn_8C0100BA(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_signed_compare((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
