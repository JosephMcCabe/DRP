/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010398 fntest_candidate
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
