/* sh4_fn_8C0101E0 - _rt_umod - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 rt_umod(u32 dividend, u32 divisor)
 * Equivalent to the original translation (original/fn_8C0101E0.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 86154ba1e1b76584...
 *
 * Computes the unsigned remainder r4 % r5 by calling the unsigned division
 * helper and subtracting quotient*divisor from the dividend.
 * Assumes: The literal at 0x8C0101F8 holds 0x8C010A38 (___udivsi3_i4i), as the
 * analysis found, so the JSR is written as a direct call.
 * Assumes: The original reads R4/R5 after the call without reloading them; to
 * stay exact regardless of what the callee does, the refined code reads
 * cpu->r[4]/cpu->r[5] after the call too (normally ___udivsi3_i4i leaves them
 * unchanged).
 */
#include "program.h"

/* Unsigned modulo: dividend - (dividend / divisor) * divisor.
 * The quotient comes from ___udivsi3_i4i. Like the original, the operands
 * for the multiply-back are taken from R4/R5 as they are after the call. */
static uint32_t rt_umod(CPUState* cpu, uint32_t dividend, uint32_t divisor)
{
    const uint32_t quotient = sh4_invoke2(cpu, sh4_fn_8C010A38, 0x8C0101E8u, dividend, divisor);
    const uint32_t dividend_after = cpu->r[4];
    const uint32_t divisor_after = cpu->r[5];
    return dividend_after - quotient * divisor_after;
}

void sh4_fn_8C0101E0(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_umod(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
