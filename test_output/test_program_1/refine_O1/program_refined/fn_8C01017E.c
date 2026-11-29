/* sh4_fn_8C01017E - _rt_mulhi_u - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 rt_mulhi_u(u32 a, u32 b)
 * Equivalent to the original translation (original/fn_8C01017E.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 eccdaf5fd98fa7ae...
 *
 * Returns the upper 32 bits of the unsigned 64-bit product of R4 and R5.
 * Assumes: MACH/MACL are not preserved by the calling convention, so they are
 * not reproduced.
 */
#include "program.h"

/* High 32 bits of the unsigned 64-bit product a * b (DMULU.L; STS MACH). */
static uint32_t rt_mulhi_u(uint32_t a, uint32_t b) {
    return (uint32_t)(((uint64_t)a * (uint64_t)b) >> 32);
}

void sh4_fn_8C01017E(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_mulhi_u(cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
