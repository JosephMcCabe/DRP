/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010292 fntest_candidate
#include "program.h"
#include <stdbool.h>

/* Node layout: int16_t key at +0, next pointer at +4.
 * The merged list hangs off a dummy head node in the stack frame; here that
 * node is the local 'head'. After linking a node, the original advances the
 * tail by reading tail->next back. That read is kept because it may hit hardware. */

static void link_node(CPUState* cpu, bool tail_is_dummy, uint32_t tail,
                      uint32_t* head, uint32_t node)
{
    if (tail_is_dummy)
        *head = node;
    else
        sh4_write32(cpu, tail + 4, node);
}

static uint32_t list_merge(CPUState* cpu, uint32_t a, uint32_t b)
{
    uint32_t head = 0;          /* dummy node's next field */
    bool tail_is_dummy = true;  /* the tail is still the dummy head node */
    uint32_t tail = 0;          /* real tail node address once !tail_is_dummy */

    if (a != 0 && b != 0) {
        int32_t key_a = (int16_t)sh4_read16(cpu, a);
        for (;;) {
            int32_t key_b = (int16_t)sh4_read16(cpu, b);
            if (key_a > key_b) {
                link_node(cpu, tail_is_dummy, tail, &head, b);
                b = sh4_read32(cpu, b + 4);
            } else {
                link_node(cpu, tail_is_dummy, tail, &head, a);
                a = sh4_read32(cpu, a + 4);
            }
            /* Advance the tail by reading tail->next back. */
            if (tail_is_dummy) {
                tail = head;
                tail_is_dummy = false;
            } else {
                tail = sh4_read32(cpu, tail + 4);
            }
            if (a == 0 || b == 0)
                break;
            key_a = (int16_t)sh4_read16(cpu, a);
        }
    }

    link_node(cpu, tail_is_dummy, tail, &head, (a != 0) ? a : b);
    return head;
}

void sh4_fn_8C010292(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = list_merge(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
