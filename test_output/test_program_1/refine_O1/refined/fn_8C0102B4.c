/* sh4_fn_8C0102B4 - _rt_reverse16 - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * void rt_reverse16(ptr array, u32 count)
 * Equivalent to the original translation (original/fn_8C0102B4.c) on 1667
 * generated cases (fntest seed 1; 1333 inconclusive).
 * Original sha256 e6e7bd9d8e0532fb...
 *
 * Reverses an array of count 16-bit halfwords in place by swapping elements
 * from both ends toward the middle.
 * Assumes: r4 is the array address, r5 is the element count (unsigned)
 * Assumes: The r1=1 fallback path is unreachable because count>1 implies
 * count>>1 >= 1
 * Assumes: No caller reads R0, so the result is void
 */
#include "program.h"

/* Reverse an array of 16-bit elements in place. */
static void rt_reverse16(CPUState* cpu, uint32_t array, uint32_t count)
{
    if (count <= 1u)
        return;

    uint32_t front = array;
    uint32_t back = array + count * 2u;
    uint32_t pairs = count >> 1;   /* >= 1 because count > 1 */

    for (uint32_t i = 0; i < pairs; i++) {
        uint32_t front_val = sh4_read16(cpu, front);
        back -= 2u;
        uint32_t back_val = sh4_read16(cpu, back);
        sh4_write16(cpu, front, back_val);
        sh4_write16(cpu, back, front_val);
        front += 2u;
    }
}

void sh4_fn_8C0102B4(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    rt_reverse16(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
