/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0102B4 fntest_candidate
#include "program.h"

/* Reverse an array of 16-bit elements in place. */
static void rt_reverse16(CPUState* cpu, uint32_t array, uint32_t count)
{
    if (count <= 1u)
        return;

    uint32_t front = array;
    uint32_t back = array + count * 2u;
    uint32_t pairs = count >> 1;   /* >= 1 because count > 1 */

    for (uint32_t i = 0; i < pairs; i++) {
        uint32_t front_val = sh4_read16(cpu, front);
        back -= 2u;
        uint32_t back_val = sh4_read16(cpu, back);
        sh4_write16(cpu, front, back_val);
        sh4_write16(cpu, back, front_val);
        front += 2u;
    }
}

void sh4_fn_8C0102B4(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    rt_reverse16(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
