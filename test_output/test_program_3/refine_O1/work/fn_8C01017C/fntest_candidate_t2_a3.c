/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01017C fntest_candidate
#include "program.h"

/* Literal-pool word holding the callee address used by both JSR @R10 calls. */
#define TREE_INORDER_PTR_LITERAL 0x8C0101C4u

/*
 * In-order walk of a binary tree. Node layout: +0 key (u32), +4 u16 value,
 * +6 s8 value, +8 left child, +12 right child.
 * Each visited node fills two words, out[index] and out[index + 1].
 * Returns the next free index.
 */
static int32_t tree_inorder(CPUState* cpu, uint32_t node, uint32_t out, int32_t index)
{
    if (node == 0)
        return index;

    /* The original loads the callee address once from the literal pool. */
    const uint32_t recurse = sh4_read32(cpu, TREE_INORDER_PTR_LITERAL);

    /* Left subtree */
    const uint32_t left = sh4_read32(cpu, node + 8u);
    index = (int32_t)sh4_invoke_at3(cpu, recurse, 0x8C010192u, left, out, (uint32_t)index);

    const uint32_t slot = out + ((uint32_t)index << 2);
    sh4_write32(cpu, slot, sh4_read32(cpu, node));

    const uint32_t hi = (uint32_t)(int32_t)(int8_t)(uint8_t)sh4_read8(cpu, node + 6u);
    const uint32_t lo = sh4_read16(cpu, node + 4u) & 0xFFFFu;
    sh4_write32(cpu, slot + 4u, (hi << 16) | lo);

    /* Right subtree */
    const uint32_t right = sh4_read32(cpu, node + 12u);
    return (int32_t)sh4_invoke_at3(cpu, recurse, 0x8C0101B4u, right, out,
                                   (uint32_t)index + 2u);
}

void sh4_fn_8C01017C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)tree_inorder(cpu, cpu->r[4], cpu->r[5], (int32_t)cpu->r[6]);
    cpu->pc = ret;
}
