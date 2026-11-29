/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0101E0 fntest_candidate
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
