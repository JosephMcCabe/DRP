/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010200 fntest_candidate
#include "program.h"

/* Binary search tree lookup.
 * Node layout: +0 int32 key, +8 left child (keys smaller), +12 right child (keys larger).
 * Input: r4 = root, r5 = key. Output: r0 = matching node or 0. */
void sh4_fn_8C010200(CPUState* cpu) {
    uint32_t node = cpu->r[4];
    const uint32_t key = cpu->r[5];

    cpu->r[0] = node;
    if (node == 0) {
        cpu->sr_t = 1;
        cpu->pc = cpu->pr;
        return;
    }

    for (;;) {
        const uint32_t node_key = sh4_read32(cpu, node);
        cpu->r[1] = node_key;
        if (node_key == key) {
            /* T holds the CMP/GT result, false on equality */
            cpu->sr_t = 0;
            cpu->r[4] = node;
            cpu->r[0] = node;
            cpu->pc = cpu->pr;
            return;
        }
        if ((int32_t)node_key > (int32_t)key)
            node = sh4_read32(cpu, node + 8u);   /* go left */
        else
            node = sh4_read32(cpu, node + 12u);  /* go right */

        if (node == 0) {
            cpu->sr_t = 1;
            cpu->r[4] = 0;
            cpu->r[0] = 0;
            cpu->pc = cpu->pr;
            return;
        }
    }
}
