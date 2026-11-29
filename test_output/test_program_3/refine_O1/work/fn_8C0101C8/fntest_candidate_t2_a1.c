/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0101C8 fntest_candidate
#include "program.h"

/* Height of a binary tree: 0 for NULL, else 1 + max(height(left), height(right)).
 * Children are at node+8 (left) and node+12 (right). The recursive calls go
 * through a function pointer loaded from the literal pool, as in the original. */
static uint32_t tree_height(CPUState* cpu, uint32_t node)
{
    if (node == 0)
        return 0;

    const uint32_t height_fn = sh4_read32(cpu, 0x8C0101FCu);
    const uint32_t left_height = sh4_invoke_at1(cpu, height_fn, 0x8C0101DCu,
                                                sh4_read32(cpu, node + 8u));
    const uint32_t right_height = sh4_invoke_at1(cpu, height_fn, 0x8C0101E2u,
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
