/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103CC fntest_candidate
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
