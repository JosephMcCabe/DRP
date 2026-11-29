/* sh4_fn_8C01006C - _tp_message - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * void tp_message(ptr dst, ptr message)
 * Equivalent to the original translation (original/fn_8C01006C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 7301a2187fcc8b13...
 *
 * Wrapper that calls tp_pack(message, dst, 16), packing a NUL-terminated
 * string into a 16-word (64-byte) buffer.
 * Assumes: The literal pool word at 0x8C010080 holds the address of _tp_pack
 * (0x8C010000) and is not modified at run time, so the JSR is written as a
 * direct call.
 * Assumes: No caller reads R0 after the call, so the function returns void and
 * the result of tp_pack is discarded.
 */
#include "program.h"

/* Packs the NUL-terminated string at `message` into a 16-word buffer at `dst`
 * by calling tp_pack(message, dst, 16). */
static void tp_message(CPUState* cpu, uint32_t dst, uint32_t message)
{
    sh4_invoke3(cpu, sh4_fn_8C010000, 0x8C01007Au, message, dst, 16u);
}

void sh4_fn_8C01006C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    tp_message(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
