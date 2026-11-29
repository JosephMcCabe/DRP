/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0100D8 fntest_candidate
#include "program.h"

/* Recursive factorial: 1 for n <= 1 (unsigned compare), otherwise n * factorial(n - 1),
 * keeping only the low 32 bits of the product. */
static uint32_t factorial(CPUState* cpu, uint32_t n) {
    if (n <= 1u) {
        return 1u;
    }
    uint32_t rest = sh4_invoke1(cpu, sh4_fn_8C0100D8, 0x8C0100F0u, n - 1u);
    return rest * n;
}

void sh4_fn_8C0100D8(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = factorial(cpu, cpu->r[4]);
    cpu->pc = ret;
}
