/* sh4_fn_8C01051C - _bit_reverse - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 bit_reverse(u32 value)
 * Equivalent to the original translation (original/fn_8C01051C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 23876d7ba6d4ac6b...
 *
 * Returns the 32-bit argument with its bit order reversed (bit 0 becomes bit
 * 31, and so on), shifting the bits out of the low end of R4 one at a time and
 * into the result.
 * Assumes: Only R0 is observed by callers; R1, R2, R4 and T are scratch under
 * the calling convention.
 */
#include "program.h"

/* Reverse the order of the 32 bits of value. */
static uint32_t bit_reverse(uint32_t value)
{
    uint32_t result = 0;
    for (int i = 0; i < 32; i++) {
        result = (result << 1) | (value & 1u);
        value >>= 1;
    }
    return result;
}

void sh4_fn_8C01051C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = bit_reverse(cpu->r[4]);
    cpu->pc = ret;
}
