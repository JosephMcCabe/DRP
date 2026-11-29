/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010278 fntest_candidate
#include "program.h"

/* Reverses a singly linked list in place. Each node keeps its next pointer
 * at offset 4. Returns (in R0) the new head, i.e. the old tail. */
void sh4_fn_8C010278(CPUState* cpu) {
    uint32_t node = cpu->r[4];

    cpu->r[0] = node;
    if (node == 0) {
        /* Empty list: R1/R2 untouched, T set by TST R4,R4. */
        cpu->sr_t = 1;
        cpu->pc = cpu->pr;
        return;
    }

    uint32_t prev = 0;
    for (;;) {
        uint32_t next = sh4_read32(cpu, node + 4u);
        sh4_write32(cpu, node + 4u, prev);
        prev = node;
        if (next == 0)
            break;
        node = next;
    }

    /* Final register state as left by the loop. */
    cpu->r[0] = node;   /* new head */
    cpu->r[1] = 0;      /* last next pointer read */
    cpu->r[2] = node;   /* prev == node at exit */
    cpu->sr_t = 1;      /* TST R1,R1 with R1 == 0 */
    cpu->pc = cpu->pr;
}
