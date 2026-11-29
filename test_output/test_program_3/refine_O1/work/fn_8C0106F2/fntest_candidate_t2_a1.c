/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0106F2 fntest_candidate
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
