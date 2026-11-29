/* sh4_fn_8C0103BC - _by_level_then_score - refined by refine.py
 * (claude-opus-5-5), Tier 2
 * i32 by_level_then_score(ptr a, ptr b)
 * Equivalent to the original translation (original/fn_8C0103BC.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 29e0faee80b4448e...
 *
 * Comparator that orders records by their unsigned byte level at offset 10
 * (returning the difference), and when the levels are equal defers to
 * by_score.
 * Assumes: The literal pool word at 0x8C0103DC holds 0x8C010398 (the analysis
 * resolved the JSR target to _by_score), so the indirect call is written as a
 * direct call.
 * Assumes: The function returns a 32-bit value in R0 (it is a qsort
 * comparator), even though no callers were found.
 */
#include "program.h"

/* qsort-style comparator: orders records by ascending unsigned byte level at
 * offset 10; ties are broken by by_score (descending score). */
static int32_t by_level_then_score(CPUState* cpu, uint32_t a, uint32_t b)
{
    uint32_t level_a = sh4_read8(cpu, a + 10u) & 0xFFu;
    uint32_t level_b = sh4_read8(cpu, b + 10u) & 0xFFu;

    if (level_a != level_b)
        return (int32_t)(level_a - level_b);

    return (int32_t)sh4_invoke2(cpu, sh4_fn_8C010398, 0x8C0103D6u, a, b);
}

void sh4_fn_8C0103BC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)by_level_then_score(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
