/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010324 fntest_candidate
#include "program.h"

/* Left fold: acc = combine(acc, array[i]) for each of the count words.
 * R6/R7 are passed through as they stand at each call (combine and initial
 * on the first call, whatever the callback left there afterwards), as the
 * original does not reload them. */
static uint32_t fold(CPUState* cpu, uint32_t array, uint32_t count, uint32_t combine, uint32_t initial) {
    uint32_t acc = initial;
    if (count == 0)
        return acc;
    uint32_t i = 0;
    do {
        uint32_t element = sh4_read32(cpu, array);
        array += 4u;
        acc = sh4_invoke_at4(cpu, combine, 0x8C010340u, acc, element, cpu->r[6], cpu->r[7]);
        i++;
    } while (i != count);
    return acc;
}

void sh4_fn_8C010324(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = fold(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
