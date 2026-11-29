/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010292 fntest_candidate
#include "program.h"
#include <stdbool.h>

static int32_t read_key(CPUState* cpu, uint32_t node)
{
    /* the node's first halfword, sign-extended */
    return (int32_t)(int16_t)(uint16_t)sh4_read16(cpu, node);
}

void sh4_fn_8C010292(CPUState* cpu)
{
    /* 8-byte frame; the dummy head node's next field lives at sp + 4 */
    const uint32_t sp = cpu->r[15] - 8u;
    cpu->r[15] = sp;
    sh4_write32(cpu, sp + 4u, 0);

    uint32_t a = cpu->r[4];
    uint32_t b = cpu->r[5];
    uint32_t tail = sp; /* node whose next field (+4) receives the next link */

    if (a != 0 && b != 0) {
        int32_t key_a = read_key(cpu, a);
        for (;;) {
            int32_t key_b = read_key(cpu, b);
            cpu->r[3] = (uint32_t)key_a;
            cpu->r[2] = (uint32_t)key_b;
            if (key_a > key_b) {
                sh4_write32(cpu, tail + 4u, b);
                b = sh4_read32(cpu, b + 4u);
            } else {
                sh4_write32(cpu, tail + 4u, a);
                a = sh4_read32(cpu, a + 4u);
            }
            tail = sh4_read32(cpu, tail + 4u);
            if (a == 0 || b == 0)
                break;
            key_a = read_key(cpu, a);
        }
    }

    /* append whichever list remains */
    const bool a_empty = (a == 0);
    if (a_empty)
        a = b;
    sh4_write32(cpu, tail + 4u, a);

    cpu->r[0] = sh4_read32(cpu, sp + 4u);
    cpu->r[1] = tail;
    cpu->r[4] = a;
    cpu->r[5] = b;
    cpu->sr_t = a_empty ? 1 : 0;
    cpu->r[15] = sp + 8u;
    cpu->pc = cpu->pr;
}
