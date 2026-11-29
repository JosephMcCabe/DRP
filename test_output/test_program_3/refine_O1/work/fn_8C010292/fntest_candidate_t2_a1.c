/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010292 fntest_candidate
#include "program.h"

/* Node layout: int16_t key at +0, next pointer at +4. */

static void link_after(CPUState* cpu, uint32_t tail, uint32_t* head, uint32_t node)
{
    if (tail == 0)
        *head = node;               /* tail is the dummy head node */
    else
        sh4_write32(cpu, tail + 4, node);
}

static uint32_t list_merge(CPUState* cpu, uint32_t a, uint32_t b)
{
    uint32_t head = 0;   /* dummy node's next */
    uint32_t tail = 0;   /* 0 = dummy node */

    if (a != 0 && b != 0) {
        do {
            int32_t key_a = (int16_t)sh4_read16(cpu, a);
            int32_t key_b = (int16_t)sh4_read16(cpu, b);
            if (key_a > key_b) {
                link_after(cpu, tail, &head, b);
                tail = b;
                b = sh4_read32(cpu, b + 4);
            } else {
                link_after(cpu, tail, &head, a);
                tail = a;
                a = sh4_read32(cpu, a + 4);
            }
        } while (a != 0 && b != 0);
    }

    link_after(cpu, tail, &head, a != 0 ? a : b);
    return head;
}

void sh4_fn_8C010292(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = list_merge(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
