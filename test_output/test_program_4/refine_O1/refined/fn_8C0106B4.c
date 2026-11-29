/* sh4_fn_8C0106B4 - _big_is_zero - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * i32 big_is_zero(ptr words)
 * Equivalent to the original translation (original/fn_8C0106B4.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 ceb2a13348d26e39...
 *
 * Checks whether a 4-word big integer is zero, returning 1 if every word is
 * zero and 0 otherwise.
 * Assumes: r4 points to a 4-word (128-bit) big integer; the reads stop at the
 * first nonzero word, as in the original
 */
#include "program.h"

/* Returns 1 if all four 32-bit words at 'words' are zero, else 0. */
static int32_t big_is_zero(CPUState* cpu, uint32_t words)
{
    for (int i = 0; i < 4; i++) {
        if (sh4_read32(cpu, words + (uint32_t)i * 4u) != 0)
            return 0;
    }
    return 1;
}

void sh4_fn_8C0106B4(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)big_is_zero(cpu, cpu->r[4]);
    cpu->pc = ret;
}
