/* sh4_fn_8C010292 - _list_merge - refined by refine.py (claude-opus-5-5), Tier
 * 1
 * Equivalent to the original translation (original/fn_8C010292.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 07e152e4860751f4...
 *
 * Merges two singly linked lists sorted by a signed 16-bit key (taking from
 * the second list when the first's key is greater) using a dummy head on the
 * stack, and returns the merged list's head in R0.
 * Assumes: Nodes have a signed 16-bit key at offset 0 and a next pointer at
 * offset 4.
 * Assumes: Register state is kept live in cpu-> so it matches at any memory
 * access that stops (e.g. misaligned reads).
 * Assumes: T at exit is (first list remainder == 0), as in the original.
 */
#include "program.h"
#include <stdbool.h>

static uint32_t read_key(CPUState* cpu, uint32_t node)
{
    /* the node's first halfword, sign-extended */
    return (uint32_t)(int32_t)(int16_t)(uint16_t)sh4_read16(cpu, node);
}

/* Registers live in cpu-> throughout so the state at any stopping memory
 * access matches the original. R4 = list a, R5 = list b, R1 = tail node
 * (its next field at +4), the dummy head is at R15. */
void sh4_fn_8C010292(CPUState* cpu)
{
    cpu->r[15] -= 8u;
    cpu->r[1] = 0;
    cpu->sr_t = (cpu->r[4] == 0);
    sh4_write32(cpu, cpu->r[15] + 4u, 0); /* dummy head: next = NULL */
    cpu->r[1] = cpu->r[15];

    if (cpu->r[4] != 0) {
        cpu->sr_t = (cpu->r[5] == 0);
        if (cpu->r[5] != 0) {
            cpu->r[3] = read_key(cpu, cpu->r[4]);
            for (;;) {
                cpu->r[2] = read_key(cpu, cpu->r[5]);
                cpu->sr_t = ((int32_t)cpu->r[3] > (int32_t)cpu->r[2]);
                if (cpu->sr_t) {
                    /* take from b */
                    sh4_write32(cpu, cpu->r[1] + 4u, cpu->r[5]);
                    cpu->r[5] = sh4_read32(cpu, cpu->r[5] + 4u);
                } else {
                    /* take from a */
                    sh4_write32(cpu, cpu->r[1] + 4u, cpu->r[4]);
                    cpu->r[4] = sh4_read32(cpu, cpu->r[4] + 4u);
                }
                cpu->sr_t = (cpu->r[4] == 0);
                cpu->r[1] = sh4_read32(cpu, cpu->r[1] + 4u);
                if (cpu->r[4] == 0)
                    break;
                /* T ends as (a == 0) = 0 after the two tests */
                cpu->sr_t = 0;
                if (cpu->r[5] == 0)
                    break;
                cpu->r[3] = read_key(cpu, cpu->r[4]);
            }
        }
    }

    /* append whichever list remains */
    cpu->sr_t = (cpu->r[4] == 0);
    if (cpu->sr_t)
        cpu->r[4] = cpu->r[5];
    sh4_write32(cpu, cpu->r[1] + 4u, cpu->r[4]);

    cpu->r[0] = sh4_read32(cpu, cpu->r[15] + 4u);
    cpu->r[15] += 8u;
    cpu->pc = cpu->pr;
}
