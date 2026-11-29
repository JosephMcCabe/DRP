/* sh4_fn_8C01006C - _tp_message - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * void tp_message(ptr dst, ptr src)
 * Equivalent to the original translation (original/fn_8C01006C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 4f501df698a712a5...
 *
 * Calls tp_pack(src, dst, 16) to pack the string at src (R5) into a 16-word
 * buffer at dst (R4). It swaps the two argument registers and adds the fixed
 * word count.
 * Assumes: The literal at 0x8C010080 is a constant in code holding 0x8C010000
 * (_tp_pack), as the analysis resolved, so the indirect JSR becomes a direct
 * call.
 * Assumes: No caller reads R0, so the result of tp_pack is discarded (void
 * return).
 * Assumes: The function doesn't touch FPUL or FR0-FR11 itself; anything the
 * callee does to them is the callee's own behaviour, which the call passes
 * through unchanged.
 */
#include "program.h"

/* Pack the NUL-terminated string at src into a 16-word (64-byte) message
 * buffer at dst. */
static void tp_message(CPUState* cpu, uint32_t dst, uint32_t src)
{
    /* tp_pack(src, dst, nwords) */
    sh4_invoke3(cpu, sh4_fn_8C010000, 0x8C01007Au, src, dst, 16u);
}

void sh4_fn_8C01006C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    tp_message(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
