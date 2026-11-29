/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010200 fntest_candidate
#include "program.h"

/* Binary search tree lookup.
 * Node layout: +0 int32 key, +8 left child (keys smaller), +12 right child (keys larger).
 * Input: r4 = root, r5 = key. Output: r0 = matching node or 0.
 * Register state (r1, r4, T) is kept current before every read, since a read
 * may stop execution. */
void sh4_fn_8C010200(CPUState* cpu) {
    const uint32_t key = cpu->r[5];

    cpu->r[0] = cpu->r[4];
    cpu->sr_t = (cpu->r[4] == 0);
    if (cpu->sr_t) {
        cpu->pc = cpu->pr;
        return;
    }

    for (;;) {
        const uint32_t node = cpu->r[4];
        const uint32_t node_key = sh4_read32(cpu, node);
        cpu->r[1] = node_key;
        /* T ends up holding the CMP/GT result (false on equality) */
        cpu->sr_t = ((int32_t)node_key > (int32_t)key);
        if (node_key == key) {
            cpu->r[0] = node;
            cpu->pc = cpu->pr;
            return;
        }
        uint32_t child;
        if (cpu->sr_t)
            child = sh4_read32(cpu, node + 8u);   /* go left */
        else
            child = sh4_read32(cpu, node + 12u);  /* go right */
        cpu->r[4] = child;
        cpu->sr_t = (child == 0);
        if (child == 0) {
            cpu->r[0] = 0;
            cpu->pc = cpu->pr;
            return;
        }
    }
}
