/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010326 fntest_candidate
#include "program.h"

/* Copy the NUL-terminated string at src to dst, terminator included. */
static void rt_strcpy(CPUState* cpu, uint32_t dst, uint32_t src)
{
    uint8_t c;
    do {
        c = (uint8_t)sh4_read8(cpu, src);
        sh4_write8(cpu, dst, c);
        src++;
        dst++;
    } while (c != 0);
}

void sh4_fn_8C010326(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    rt_strcpy(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
