/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010200 fntest_candidate
#include "program.h"

/* Binary search tree lookup.
 * Node layout: +0 key (int32), +8 left child, +12 right child.
 * Returns the node whose key equals 'key', or 0 if there is none. */
static uint32_t tree_find(CPUState* cpu, uint32_t node, int32_t key) {
    while (node != 0) {
        const int32_t node_key = (int32_t)sh4_read32(cpu, node);
        if (node_key == key)
            return node;
        if (node_key > key)
            node = sh4_read32(cpu, node + 8u);   /* left subtree */
        else
            node = sh4_read32(cpu, node + 12u);  /* right subtree */
    }
    return 0;
}

void sh4_fn_8C010200(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = tree_find(cpu, cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
