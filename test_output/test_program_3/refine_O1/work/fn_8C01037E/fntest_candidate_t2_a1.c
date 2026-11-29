/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01037E fntest_candidate
#include "program.h"

/* Length of a NUL-terminated byte string (strlen). */
static uint32_t name_length(CPUState* cpu, uint32_t name)
{
    uint32_t length = 0;
    while ((sh4_read8(cpu, name + length) & 0xFFu) != 0)
        length++;
    return length;
}

void sh4_fn_8C01037E(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = name_length(cpu, cpu->r[4]);
    cpu->pc = ret;
}
