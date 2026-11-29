/* sh4_fn_8C01006C - _tp_message - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * i32 tp_message(ptr dst, ptr message)
 * Equivalent to the original translation (original/fn_8C01006C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 2acd5c2384a6b0fc...
 *
 * Wrapper that calls tp_pack(message, dst, 16). It packs the string at r5 into
 * a 16-word buffer at r4.
 * Assumes: The literal pool word at 0x8C010080 is constant code data holding
 * 0x8C010000 (_tp_pack), so the JSR is written as a direct call.
 * Assumes: No caller reads R0, but the callee's R0 is passed through anyway
 * because the original leaves it there; this does no harm.
 * Assumes: The PR save and restore on the stack is frame-internal and is not
 * reproduced.
 */
#include "program.h"

/* Packs the NUL-terminated string at `message` into a 16-word buffer at `dst`
 * via tp_pack (which takes its source first, then its destination). */
static int32_t tp_message(CPUState* cpu, uint32_t dst, uint32_t message) {
    return (int32_t)sh4_invoke3(cpu, sh4_fn_8C010000, 0x8C01007Au, message, dst, 16u);
}

void sh4_fn_8C01006C(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)tp_message(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
