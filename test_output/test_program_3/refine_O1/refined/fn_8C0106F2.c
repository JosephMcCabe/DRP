/* sh4_fn_8C0106F2 - _apply - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 apply(i32 op, i32 a, i32 b)
 * Equivalent to the original translation (original/fn_8C0106F2.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 7ec3d76921923acd...
 *
 * Applies a binary operation selected by an opcode in r4 to the operands in r5
 * and r6: 2 calls op_add, 3 calls op_sub, 4 calls op_mul, and any other opcode
 * returns 0.
 * Assumes: The literal-pool entries at 0x8C010728/0x8C01072C/0x8C010730 are
 * constant code addresses of _op_add, _op_sub and _op_mul (as the analysis
 * resolved), so the calls are made directly instead of reading the pool.
 * Assumes: Callee results are returned unchanged in R0.
 */
#include "program.h"

/* Dispatches a binary operation by opcode: 2 = add, 3 = sub, 4 = mul; anything else yields 0. */
static int32_t apply(CPUState* cpu, int32_t op, int32_t a, int32_t b)
{
    switch (op) {
    case 3:
        return (int32_t)sh4_invoke2(cpu, sh4_fn_8C0102FA, 0x8C01071Au, (uint32_t)a, (uint32_t)b); /* op_sub */
    case 4:
        return (int32_t)sh4_invoke2(cpu, sh4_fn_8C010306, 0x8C010724u, (uint32_t)a, (uint32_t)b); /* op_mul */
    case 2:
        return (int32_t)sh4_invoke2(cpu, sh4_fn_8C0102F4, 0x8C01070Eu, (uint32_t)a, (uint32_t)b); /* op_add */
    default:
        return 0;
    }
}

void sh4_fn_8C0106F2(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)apply(cpu, (int32_t)cpu->r[4], (int32_t)cpu->r[5], (int32_t)cpu->r[6]);
    cpu->pc = ret;
}
