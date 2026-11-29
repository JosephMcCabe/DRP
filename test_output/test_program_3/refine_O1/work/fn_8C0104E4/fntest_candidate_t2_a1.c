/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0104E4 fntest_candidate
#include "program.h"

/* Copies the NUL-terminated string at src to buf + len, NUL-terminates it,
 * and returns the new length. */
static uint32_t text_append(CPUState* cpu, uint32_t buf, uint32_t len, uint32_t src)
{
    uint32_t pos = len;
    uint32_t c;
    while ((c = sh4_read8(cpu, src) & 0xFFu) != 0) {
        sh4_write8(cpu, buf + pos, c);
        pos++;
        src++;
    }
    sh4_write8(cpu, buf + pos, 0);
    return pos;
}

void sh4_fn_8C0104E4(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = text_append(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
