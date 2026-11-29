/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010740 fntest_candidate
#include "program.h"

/* Copies the NUL-terminated string at src to dst, terminator included,
 * and returns the number of characters copied before the terminator. */
static int32_t copy_text(CPUState* cpu, uint32_t dst, uint32_t src)
{
    int32_t length = 0;
    for (;;) {
        /* MOV.B sign-extends the loaded byte; store the same value. */
        uint32_t ch = (uint32_t)(int32_t)(int8_t)(uint8_t)sh4_read8(cpu, src);
        sh4_write8(cpu, dst, ch);
        if (ch == 0)
            break;
        src++;
        dst++;
        length++;
    }
    return length;
}

void sh4_fn_8C010740(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)copy_text(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
