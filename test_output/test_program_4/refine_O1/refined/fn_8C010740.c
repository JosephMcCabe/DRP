/* sh4_fn_8C010740 - _copy_text - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * i32 copy_text(ptr dst, ptr src)
 * Equivalent to the original translation (original/fn_8C010740.c) on 2996
 * generated cases (fntest seed 1; 4 inconclusive).
 * Original sha256 3f6b1f64fddd9072...
 *
 * strcpy-like routine: copies the NUL-terminated string from src (r5) to dst
 * (r4), including the terminator, and returns the string length.
 * Assumes: r4 is the destination and r5 the source of a NUL-terminated byte
 * string
 * Assumes: The value passed to sh4_write8 is the sign-extended byte, as in the
 * original
 */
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
