/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0102D6 fntest_candidate
#include "program.h"

/* Walks a linked list (node: int16 value at +0, next pointer at +4) and
 * stores each value, sign-extended to 32 bits, into array[index++],
 * starting at array[start_index]. Returns the final index. */
static int32_t list_store(CPUState* cpu, uint32_t node, uint32_t array, int32_t start_index)
{
    uint32_t count = (uint32_t)start_index;
    uint32_t dest = array + ((uint32_t)start_index << 2);

    while (node != 0) {
        count += 1;
        int32_t value = (int32_t)(int16_t)(uint16_t)sh4_read16(cpu, node);
        sh4_write32(cpu, dest, (uint32_t)value);
        node = sh4_read32(cpu, node + 4);
        dest += 4;
    }
    return (int32_t)count;
}

void sh4_fn_8C0102D6(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)list_store(cpu, cpu->r[4], cpu->r[5], (int32_t)cpu->r[6]);
    cpu->pc = ret;
}
