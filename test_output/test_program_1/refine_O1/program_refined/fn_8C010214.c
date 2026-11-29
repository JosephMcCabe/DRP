/* sh4_fn_8C010214 - _rt_udiv10 - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 rt_udiv10(u32 value)
 * Equivalent to the original translation (original/fn_8C010214.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 28eeb244746f4991...
 *
 * Computes value / 10 for an unsigned 32-bit argument by multiplying by a
 * reciprocal constant and keeping the high word shifted right by 3.
 * Assumes: The literal at 0x8C010220 is read from guest memory rather than
 * hard-coded, so the result matches whatever is stored there (normally
 * 0xCCCCCCCD).
 * Assumes: MACH/MACL, R1 and T are scratch under the calling convention and
 * are not reproduced.
 */
#include "program.h"

/* Unsigned divide by 10 via reciprocal multiplication: (value * magic) >> 35.
 * The magic constant (normally 0xCCCCCCCD) lives in the literal pool at 0x8C010220. */
static uint32_t rt_udiv10(CPUState* cpu, uint32_t value) {
    const uint32_t magic = sh4_read32(cpu, 0x8C010220u);
    const uint64_t product = (uint64_t)value * magic;
    return (uint32_t)(product >> 32) >> 3;
}

void sh4_fn_8C010214(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_udiv10(cpu, cpu->r[4]);
    cpu->pc = ret;
}
