/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103E0 fntest_candidate
#include "program.h"

/* Thin wrapper: forwards the 64-bit operands (R4:R5, R6:R7) to ___umoddi3,
 * reached through a function pointer in the literal pool. */
static uint32_t umod64(CPUState* cpu, uint32_t a_hi, uint32_t a_lo,
                       uint32_t b_hi, uint32_t b_lo)
{
    const uint32_t umoddi3 = sh4_read32(cpu, 0x8C0103F0u); /* -> ___umoddi3 */
    return sh4_invoke_at4(cpu, umoddi3, 0x8C0103E8u, a_hi, a_lo, b_hi, b_lo);
}

void sh4_fn_8C0103E0(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = umod64(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
