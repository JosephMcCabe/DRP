/* sh4_fn_8C0101C8 - _tree_height - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C0101C8.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 491b070b28c6ec55...
 *
 * Recursively computes the height of a binary tree. It returns 0 for a null
 * node, otherwise 1 plus the larger (unsigned) of the left and right subtree
 * heights.
 * Assumes: Tier 2 could not be validated: the original stopped on almost all
 * generated pointer inputs, because random nodes lead to invalid child
 * pointers and calls. So this answer is Tier 1 and keeps the exact register,
 * stack and call behaviour.
 * Assumes: The recursive calls go through the function pointer at literal
 * 0x8C0101FC, called with sh4_call and sh4_check_return just as the original
 * does.
 * Assumes: Node layout: the left child is at +8 and the right child at +12.
 * Heights are compared unsigned (CMP/HS).
 */
#include "program.h"

static void push32(CPUState* cpu, uint32_t value)
{
    cpu->r[15] -= 4u;
    sh4_write32(cpu, cpu->r[15], value);
}

static uint32_t pop32(CPUState* cpu)
{
    const uint32_t value = sh4_read32(cpu, cpu->r[15]);
    cpu->r[15] += 4u;
    return value;
}

/* _tree_height(node): 0 for NULL, else 1 + max(height(node->left @+8), height(node->right @+12)). */
void sh4_fn_8C0101C8(CPUState* cpu)
{
    const uint32_t node = cpu->r[4];

    cpu->sr_t = (node == 0);
    if (node == 0) {
        cpu->r[0] = 0;
        cpu->pc = cpu->pr;
        return;
    }

    push32(cpu, cpu->r[8]);
    push32(cpu, cpu->r[9]);
    push32(cpu, cpu->r[10]);
    push32(cpu, cpu->pr);

    cpu->r[8] = node;
    cpu->r[10] = sh4_read32(cpu, 0x8C0101FCu);   /* height function pointer */

    /* left subtree */
    cpu->pr = 0x8C0101DCu;
    cpu->r[4] = sh4_read32(cpu, node + 8u);
    sh4_call(cpu, cpu->r[10]);
    sh4_check_return(cpu, 0x8C0101DCu);
    cpu->r[9] = cpu->r[0];

    /* right subtree */
    cpu->pr = 0x8C0101E2u;
    cpu->r[4] = sh4_read32(cpu, cpu->r[8] + 12u);
    sh4_call(cpu, cpu->r[10]);
    sh4_check_return(cpu, 0x8C0101E2u);

    const uint32_t right_height = cpu->r[0];
    const uint32_t left_height = cpu->r[9];
    cpu->r[1] = right_height;
    cpu->sr_t = (left_height >= right_height);
    cpu->r[0] = (cpu->sr_t ? left_height : right_height) + 1u;

    cpu->pr = pop32(cpu);
    cpu->r[10] = pop32(cpu);
    cpu->r[9] = pop32(cpu);
    const uint32_t ret = cpu->pr;
    cpu->r[8] = pop32(cpu);
    cpu->pc = ret;
}
