/* sh4_fn_8C010084 - _rt_zext16 - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 rt_zext16(u32 value)
 * Equivalent to the original translation (original/fn_8C010084.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 667221a536f64af4...
 *
 * Returns the low 16 bits of the argument, zero-extended to 32 bits (EXTU.W).
 * Assumes: The only argument is in R4, and the result is returned in R0.
 */
#include "program.h"

/* Zero-extend the low 16 bits of value. */
static uint32_t rt_zext16(uint32_t value) {
    return value & 0xFFFFu;
}

void sh4_fn_8C010084(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_zext16(cpu->r[4]);
    cpu->pc = ret;
}
