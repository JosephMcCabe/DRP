#include "program.h"

/* Node layout: int16_t key at +0, next pointer at +4.
 * The merged list hangs off a dummy head node kept in the stack frame;
 * here it is the local 'head'. After linking a node, the original re-reads
 * tail->next to advance the tail, and that read is kept (it may hit hardware). */

static uint32_t list_merge(CPUState* cpu, uint32_t a, uint32_t b)
{
    uint32_t head = 0;          /* dummy node's next field */
    bool tail_is_dummy = true;  /* tail currently the dummy head node */
    uint32_t tail = 0;          /* real tail node address when !tail_is_dummy */

    if (a != 0 && b != 0) {
        int32_t key_a = (int16_t)sh4_read16(cpu, a);
        for (;;) {
            int32_t key_b = (int16_t)sh4_read16(cpu, b);
            uint32_t node;
            if (key_a > key_b) {
                node = b;
                if (tail_is_dummy) head = node; else sh4_write32(cpu, tail + 4, node);
                b = sh4_read32(cpu, b + 4);
            } else {
                node = a;
                if (tail_is_dummy) head = node; else sh4_write32(cpu, tail + 4, node);
                a = sh4_read32(cpu, a + 4);
            }
            /* advance tail by reading back tail->next */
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

    uint32_t rest = (a != 0) ? a : b;
    if (tail_is_dummy)
        head = rest;
    else
        sh4_write32(cpu, tail + 4, rest);
    return head;
}

void sh4_fn_8C010292(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = list_merge(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
