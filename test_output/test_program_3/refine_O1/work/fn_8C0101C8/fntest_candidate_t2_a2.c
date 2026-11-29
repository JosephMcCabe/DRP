/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0101C8 fntest_candidate
#include "program.h"

/* Height of a binary tree: 0 for NULL, else 1 + max(height(left), height(right)).
 * The left child pointer is at node+8 and the right child at node+12. */
static uint32_t tree_height(CPUState* cpu, uint32_t node)
{
    if (node == 0)
        return 0;

    const uint32_t left_height = sh4_invoke1(cpu, sh4_fn_8C0101C8, 0x8C0101DCu,
                                             sh4_read32(cpu, node + 8u));
    const uint32_t right_height = sh4_invoke1(cpu, sh4_fn_8C0101C8, 0x8C0101E2u,
                                              sh4_read32(cpu, node + 12u));

    const uint32_t taller = (left_height >= right_height) ? left_height : right_height;
    return taller + 1u;
}

void sh4_fn_8C0101C8(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = tree_height(cpu, cpu->r[4]);
    cpu->pc = ret;
}
