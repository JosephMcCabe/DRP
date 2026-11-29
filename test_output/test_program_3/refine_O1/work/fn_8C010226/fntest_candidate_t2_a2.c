/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010226 fntest_candidate
#include "program.h"

/* Recursively sums the signed byte at offset 7 of every node in a binary tree.
 * Node layout: +7 int8 flag, +8 left child, +12 right child. */
static int32_t tree_sum_flags(CPUState* cpu, uint32_t node)
{
    if (node == 0)
        return 0;

    int32_t flag = (int32_t)(int8_t)sh4_read8(cpu, node + 7u);
    /* Call target comes from the literal pool (normally this function itself). */
    uint32_t self = sh4_read32(cpu, 0x8C010254u);
    uint32_t left = sh4_read32(cpu, node + 8u);
    uint32_t sum = (uint32_t)flag + sh4_invoke_at1(cpu, self, 0x8C01023Eu, left);

    uint32_t right = sh4_read32(cpu, node + 12u);
    sum += sh4_invoke_at1(cpu, self, 0x8C010244u, right);
    return (int32_t)sum;
}

void sh4_fn_8C010226(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)tree_sum_flags(cpu, cpu->r[4]);
    cpu->pc = ret;
}
