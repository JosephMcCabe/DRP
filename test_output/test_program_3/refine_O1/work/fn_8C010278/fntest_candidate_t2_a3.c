/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010278 fntest_candidate
#include "program.h"

/* Reverses a singly linked list in place; each node's next pointer is at offset 4.
 * Returns the new head (the old tail), or 0 for an empty list. */
static uint32_t list_reverse(CPUState* cpu, uint32_t head)
{
    if (head == 0)
        return 0;

    uint32_t prev = 0;
    uint32_t node = head;
    for (;;) {
        uint32_t next = sh4_read32(cpu, node + 4u);  /* node->next */
        sh4_write32(cpu, node + 4u, prev);           /* node->next = prev */
        if (next == 0)
            return node;
        prev = node;
        node = next;
    }
}

void sh4_fn_8C010278(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = list_reverse(cpu, cpu->r[4]);
    cpu->pc = ret;
}
