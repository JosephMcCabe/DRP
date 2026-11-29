/* sh4_fn_8C0103E0 - _umod64 - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 umod64(u32 a_hi, u32 a_lo, u32 b_hi, u32 b_lo)
 * Equivalent to the original translation (original/fn_8C0103E0.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 91a614c66303cb1d...
 *
 * Computes the unsigned 64-bit remainder by forwarding its four argument
 * registers to ___umoddi3 through a literal-pool function pointer and
 * returning its R0.
 * Assumes: The literal at 0x8C0103F0 holds the address of ___umoddi3
 * (0x8C0111DC); it is read at run time and called through sh4_invoke_at4, as
 * the original JSR does.
 * Assumes: R4:R5 and R6:R7 are 64-bit unsigned operands; only R0 is modelled
 * as the result. Whatever the callee leaves in R1 (the other half of a 64-bit
 * result) is left as the callee set it, matching the original, which doesn't
 * touch R1 itself.
 */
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
