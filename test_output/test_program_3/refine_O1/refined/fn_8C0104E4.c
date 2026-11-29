/* sh4_fn_8C0104E4 - _text_append - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 text_append(ptr buf, u32 len, ptr src)
 * Equivalent to the original translation (original/fn_8C0104E4.c) on 2941
 * generated cases (fntest seed 1; 59 inconclusive).
 * Original sha256 e03657e901c41020...
 *
 * Appends the NUL-terminated string src to buf at offset len, terminates it
 * with a NUL byte, and returns the new length.
 * Assumes: sh4_write8 stores only the low byte, so writing the zero-extended
 * byte equals writing the sign-extended register value
 * Assumes: r5 is the current length (offset into buf)
 */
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
