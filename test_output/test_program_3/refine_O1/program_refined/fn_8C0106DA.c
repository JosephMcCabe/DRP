/* sh4_fn_8C0106DA - _precedence - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * i32 precedence(u32 op)
 * Equivalent to the original translation (original/fn_8C0106DA.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 5d44eb3c51a4d342...
 *
 * Returns an operator's precedence level: 2 for code 4, 1 for codes 2-3, and 0
 * for any other code (0, 1, or anything above 4).
 * Assumes: r4 is an operator code compared unsigned
 */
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
