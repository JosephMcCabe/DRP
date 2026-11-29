/* sh4_fn_8C010398 - _by_score - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 by_score(ptr a, ptr b)
 * Equivalent to the original translation (original/fn_8C010398.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 8b43bbd12d85f8c0...
 *
 * qsort-style comparator that orders records by descending signed 16-bit score
 * at offset 8, returning -1, 0 or 1.
 * Assumes: r4 and r5 point to records with a signed 16-bit score at offset 8
 * Assumes: Callers use R0 as a qsort-style comparison result
 */
#include "program.h"

/* Comparator: compares the signed 16-bit score fields at offset 8.
 * Returns 1 if b's score > a's (descending order), -1 if a's > b's, 0 if equal. */
static int32_t by_score(CPUState* cpu, uint32_t a, uint32_t b) {
    const int32_t score_a = (int16_t)sh4_read16(cpu, a + 8u);
    const int32_t score_b = (int16_t)sh4_read16(cpu, b + 8u);
    return (int32_t)(score_b > score_a) - (int32_t)(score_a > score_b);
}

void sh4_fn_8C010398(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)by_score(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
