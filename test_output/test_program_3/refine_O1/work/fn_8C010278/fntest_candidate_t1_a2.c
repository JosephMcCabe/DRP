/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010278 fntest_candidate
#include "program.h"

/* Reverses a singly linked list in place. Each node keeps its next pointer
 * at offset 4. Returns (in R0) the new head, i.e. the old tail.
 * Registers are kept live in cpu-> because a memory access may stop. */
void sh4_fn_8C010278(CPUState* cpu) {
    cpu->r[0] = cpu->r[4];              /* node */
    cpu->sr_t = (cpu->r[4] == 0);
    if (cpu->sr_t) {
        /* Empty list: return NULL. */
        cpu->pc = cpu->pr;
        return;
    }

    cpu->r[2] = 0;                      /* prev */
    for (;;) {
        uint32_t node = cpu->r[0];
        cpu->r[1] = sh4_read32(cpu, node + 4u);     /* next */
        sh4_write32(cpu, node + 4u, cpu->r[2]);     /* node->next = prev */
        cpu->sr_t = (cpu->r[1] == 0);
        cpu->r[2] = node;                           /* prev = node */
        if (cpu->sr_t)
            break;
        cpu->r[0] = cpu->r[1];                      /* node = next */
    }

    cpu->pc = cpu->pr;
}
