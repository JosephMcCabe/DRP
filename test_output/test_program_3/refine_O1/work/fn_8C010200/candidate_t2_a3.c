#include "program.h"

/* Binary search tree lookup.
 * Node layout: +0 key (int32), +8 left child, +12 right child.
 * In: R4 = root node (or 0), R5 = key. Out: R0 = matching node or 0.
 * Register state (R1 = last key read, R4 = current node, T) is kept in
 * step with the original so every memory read sees the same state. */
void sh4_fn_8C010200(CPUState* cpu) {
    uint32_t node = cpu->r[4];

    cpu->r[0] = node;
    cpu->sr_t = (node == 0);
    if (node == 0) {
        cpu->pc = cpu->pr;
        return;
    }

    for (;;) {
        const uint32_t node_key = sh4_read32(cpu, node);
        cpu->r[1] = node_key;
        const bool found = (node_key == cpu->r[5]);
        const bool go_left = ((int32_t)node_key > (int32_t)cpu->r[5]);
        cpu->sr_t = go_left;
        if (found)
            break;

        /* left child at +8 when the node's key is greater, else right at +12 */
        node = sh4_read32(cpu, node + (go_left ? 8u : 12u));
        cpu->r[4] = node;
        cpu->sr_t = (node == 0);
        if (node == 0)
            break;
    }

    cpu->r[0] = node;
    cpu->pc = cpu->pr;
}
