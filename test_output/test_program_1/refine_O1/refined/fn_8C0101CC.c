/* sh4_fn_8C0101CC - _rt_udiv - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 rt_udiv(u32 dividend, u32 divisor)
 * Equivalent to the original translation (original/fn_8C0101CC.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 6fa5180a6c193c5b...
 *
 * Runtime unsigned-division wrapper: calls ___udivsi3_i4i with the dividend
 * (r4) and divisor (r5) unchanged and returns its quotient in R0.
 * Assumes: The literal at 0x8C0101DC is constant code data holding 0x8C010A38
 * (___udivsi3_i4i), as the analysis reports, so the indirect JSR is a direct
 * call.
 * Assumes: The saved PR on the stack is only frame bookkeeping and is not
 * reproduced; the callee reads only r4 and r5.
 */
#include "program.h"

/* Unsigned 32-bit division wrapper: forwards to the libgcc helper ___udivsi3_i4i. */
static uint32_t rt_udiv(CPUState* cpu, uint32_t dividend, uint32_t divisor)
{
    return sh4_invoke2(cpu, sh4_fn_8C010A38, 0x8C0101D4u, dividend, divisor);
}

void sh4_fn_8C0101CC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_udiv(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
