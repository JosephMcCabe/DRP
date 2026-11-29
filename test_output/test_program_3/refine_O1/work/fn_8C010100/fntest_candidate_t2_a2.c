/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010100 fntest_candidate
#include "program.h"

/* Literal pool entries of the original code. */
#define POOL_NODE_COUNT_PTR 0x8C010170u /* address of the allocated-node counter */
#define POOL_NODE_ARRAY     0x8C010174u /* base address of the static node pool */
#define POOL_INSERT_FN      0x8C010178u /* address of tree_insert (recursive call target) */

#define MAX_NODES 64u
#define NODE_SIZE 16u

/* Node layout: +0 key (i32), +4 count (u16), +6 depth (u8), +7 key low byte,
 * +8 left child, +12 right child. */
static uint32_t tree_insert(CPUState* cpu, uint32_t node, int32_t key, int32_t depth)
{
    int8_t level = (int8_t)(uint8_t)(uint32_t)depth;

    if (node == 0) {
        uint32_t counter_addr = sh4_read32(cpu, POOL_NODE_COUNT_PTR);
        uint32_t used = sh4_read32(cpu, counter_addr);
        if (used > MAX_NODES - 1u)
            return 0; /* pool exhausted */
        sh4_write32(cpu, sh4_read32(cpu, POOL_NODE_COUNT_PTR), used + 1u);
        uint32_t fresh = sh4_read32(cpu, POOL_NODE_ARRAY) + used * NODE_SIZE;
        sh4_write32(cpu, fresh, (uint32_t)key);
        sh4_write16(cpu, fresh + 4u, 1u);
        sh4_write8(cpu, fresh + 6u, (uint32_t)(uint8_t)level);
        sh4_write8(cpu, fresh + 7u, (uint32_t)key & 0xFFu);
        sh4_write32(cpu, fresh + 12u, 0u);
        sh4_write32(cpu, fresh + 8u, 0u);
        return fresh;
    }

    int32_t node_key = (int32_t)sh4_read32(cpu, node);
    uint32_t child_level = (uint32_t)(int32_t)(int8_t)(uint8_t)((uint32_t)(int32_t)level + 1u);

    if (node_key > key) {
        uint32_t fn = sh4_read32(cpu, POOL_INSERT_FN);
        uint32_t left = sh4_read32(cpu, node + 8u);
        uint32_t result = sh4_invoke_at3(cpu, fn, 0x8C01015Eu, left, (uint32_t)key, child_level);
        sh4_write32(cpu, node + 8u, result);
    } else if (node_key == key) {
        uint32_t count = sh4_read16(cpu, node + 4u);
        sh4_write16(cpu, node + 4u, (count + 1u) & 0xFFFFu);
    } else {
        uint32_t fn = sh4_read32(cpu, POOL_INSERT_FN);
        uint32_t right = sh4_read32(cpu, node + 12u);
        uint32_t result = sh4_invoke_at3(cpu, fn, 0x8C01016Cu, right, (uint32_t)key, child_level);
        sh4_write32(cpu, node + 12u, result);
    }
    return node;
}

void sh4_fn_8C010100(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = tree_insert(cpu, cpu->r[4], (int32_t)cpu->r[5], (int32_t)cpu->r[6]);
    cpu->pc = ret;
}
