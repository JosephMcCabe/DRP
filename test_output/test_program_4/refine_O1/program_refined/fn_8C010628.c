/* sh4_fn_8C010628 - _big_set - refined by refine.py (claude-opus-5-5), Tier 2
 * void big_set(ptr big, u32 value)
 * Equivalent to the original translation (original/fn_8C010628.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 10cb3c53a7196c9e...
 *
 * Initializes a 4-word big number at r4: the first word gets the value in r5
 * and the remaining three words are zeroed.
 * Assumes: r4 points to a 4-word (128-bit) big-number structure
 * Assumes: Callers don't read R0 or R1 afterwards
 */
#include "program.h"

/* Store a 32-bit value into a 4-word big number: low word = value, upper words = 0. */
static void big_set(CPUState* cpu, uint32_t big, uint32_t value)
{
    sh4_write32(cpu, big, value);
    sh4_write32(cpu, big + 4u, 0);
    sh4_write32(cpu, big + 8u, 0);
    sh4_write32(cpu, big + 12u, 0);
}

void sh4_fn_8C010628(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    big_set(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
