/* sh4_fn_8C0103CC - _udiv64 - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 udiv64(u32 dividend_word0, u32 dividend_word1, u32 divisor_word0, u32
 * divisor_word1)
 * Equivalent to the original translation (original/fn_8C0103CC.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 80b11804dcff43c4...
 *
 * Wrapper that calls ___udivdi3 with its four argument registers (64-bit
 * dividend and divisor) and returns the callee's result in R0 (R1 left as the
 * callee set it).
 * Assumes: The literal at 0x8C0103DC is constant code data holding 0x8C010FEC
 * (___udivdi3), as the analysis resolved, so the indirect JSR is written as a
 * direct call.
 * Assumes: r4-r7 are the two 64-bit operands passed through unchanged; R1
 * (high/low half of the result) is whatever the callee leaves, which the
 * wrapper never touches, matching the original.
 */
#include "program.h"

/* Thin wrapper: forwards the 64-bit dividend (r4:r5) and divisor (r6:r7)
 * unchanged to ___udivdi3 and returns its R0. R1 (the other half of the
 * 64-bit result) is left exactly as the callee leaves it. */
static uint32_t udiv64(CPUState* cpu, uint32_t dividend_word0, uint32_t dividend_word1,
                       uint32_t divisor_word0, uint32_t divisor_word1)
{
    /* The literal pool at 0x8C0103DC holds the address of ___udivdi3. */
    return sh4_invoke4(cpu, sh4_fn_8C010FEC, 0x8C0103D4u,
                       dividend_word0, dividend_word1, divisor_word0, divisor_word1);
}

void sh4_fn_8C0103CC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = udiv64(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
