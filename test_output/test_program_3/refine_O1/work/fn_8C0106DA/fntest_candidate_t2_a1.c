/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0106DA fntest_candidate
#include "program.h"

/* Precedence level of an operator code:
 * op > 3: 2 if op == 4, else 0
 * op <= 3: 1 if op > 1 (2 or 3), else 0 */
static int32_t precedence(uint32_t op) {
    if (op > 3u)
        return (op == 4u) ? 2 : 0;
    return (op > 1u) ? 1 : 0;
}

void sh4_fn_8C0106DA(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)precedence(cpu->r[4]);
    cpu->pc = ret;
}
