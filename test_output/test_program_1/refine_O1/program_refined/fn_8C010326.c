/* sh4_fn_8C010326 - _rt_strcpy - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * void rt_strcpy(ptr dst, ptr src)
 * Equivalent to the original translation (original/fn_8C010326.c) on 2996
 * generated cases (fntest seed 1; 4 inconclusive).
 * Original sha256 9be0716738615f3e...
 *
 * Byte-by-byte strcpy: copies bytes from src to dst until and including the
 * terminating zero byte.
 * Assumes: R4 is the destination and R5 the source; no caller reads R0, so the
 * result is void.
 * Assumes: The address computed as (src+1)-16+15 is simply src, so each byte
 * is read from the current source pointer before it advances.
 */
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
