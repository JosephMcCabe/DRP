/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0102D6 fntest_candidate
#include "program.h"

/* _list_store: walks a linked list (node: int16 value at +0, next pointer at +4)
 * and stores each value, sign-extended to 32 bits, into array[index++], starting
 * at array[start_index].
 *   R4 = first node, R5 = int32 array, R6 = start index
 *   returns R0 = index after the last stored element.
 * Register effects are kept exactly (R1 = last value stored, R4 = 0,
 * R5 = address after the last slot, T = 1). */
void sh4_fn_8C0102D6(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;

    cpu->sr_t = (cpu->r[4] == 0);
    cpu->r[0] = cpu->r[6];                 /* index = start_index */

    if (!cpu->sr_t) {
        cpu->r[1] = cpu->r[6] << 2;
        cpu->r[5] += cpu->r[1];            /* dest = &array[start_index] */

        do {
            cpu->r[0] += 1;
            /* sign-extended 16-bit value of the node */
            cpu->r[1] = ((sh4_read16(cpu, cpu->r[4]) & 0xFFFFu) ^ 0x8000u) - 0x8000u;
            sh4_write32(cpu, cpu->r[5], cpu->r[1]);
            cpu->r[4] = sh4_read32(cpu, cpu->r[4] + 4u);   /* node = node->next */
            cpu->sr_t = (cpu->r[4] == 0);
            cpu->r[5] += 4u;
        } while (!cpu->sr_t);
    }

    cpu->pc = ret;
}
