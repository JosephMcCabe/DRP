/* sh4_fn_8C01030C - _rt_strlen - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 rt_strlen(ptr str)
 * Equivalent to the original translation (original/fn_8C01030C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 e44cb460896bb366...
 *
 * Standard strlen: returns the number of bytes before the terminating zero
 * byte of the string passed in R4.
 * Assumes: r4 points to a NUL-terminated byte string in guest memory; the
 * bytes are read in the same order (str[0], str[1], ... up to the terminator)
 * as the original
 */
#include "program.h"

/* Counts the bytes before the first zero byte of the string at str. */
static uint32_t rt_strlen(CPUState* cpu, uint32_t str)
{
    uint32_t length = 0;
    while (sh4_read8(cpu, str + length) != 0)
        length++;
    return length;
}

void sh4_fn_8C01030C(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_strlen(cpu, cpu->r[4]);
    cpu->pc = ret;
}
