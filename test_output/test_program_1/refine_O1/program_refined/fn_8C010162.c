/* sh4_fn_8C010162 - _rt_mulhi_s - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * i32 rt_mulhi_s(i32 a, i32 b)
 * Equivalent to the original translation (original/fn_8C010162.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 867c3cf01fa5d82c...
 *
 * Returns the upper 32 bits of the signed 64-bit product of R4 and R5 (a
 * runtime helper for signed multiply-high).
 * Assumes: r2 is read only by SUBC R2,R2, whose result (0 - T) does not depend
 * on r2's value, so it is not a real input
 * Assumes: The sum of the unsigned high word and the sign corrections equals
 * the high word of the signed 64-bit product modulo 2^32
 */
#include "program.h"

/* High 32 bits of the signed 64-bit product a * b.
 * The guest builds it from the unsigned high word (DMULU.L) plus the
 * sign corrections -b (if a < 0) and -a (if b < 0); that equals the
 * signed high word modulo 2^32. */
static int32_t rt_mulhi_s(int32_t a, int32_t b)
{
    int64_t product = (int64_t)a * (int64_t)b;
    return (int32_t)(uint32_t)((uint64_t)product >> 32);
}

void sh4_fn_8C010162(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_mulhi_s((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
