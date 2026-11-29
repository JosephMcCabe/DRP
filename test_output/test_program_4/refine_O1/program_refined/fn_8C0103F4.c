/* sh4_fn_8C0103F4 - _sdiv64 - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 sdiv64(u32 a_hi, u32 a_lo, u32 b_hi, u32 b_lo)
 * Equivalent to the original translation (original/fn_8C0103F4.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 1d13811e8b84bbee...
 *
 * Wrapper for 64-bit signed division: passes R4-R7 to ___divdi3 through the
 * literal-pool function pointer and returns its result.
 * Assumes: The call target is read from the literal pool at 0x8C010404
 * (normally ___divdi3 at 0x8C010BA4) and called indirectly, as the original
 * JSR does.
 * Assumes: R1 (second half of the 64-bit result) is whatever the callee
 * leaves; this wrapper does not touch it.
 * Assumes: The PR push/pop in the original is stack-frame bookkeeping and is
 * not reproduced.
 */
#include "program.h"

/* Thin wrapper: forwards its four argument words (two 64-bit operands) to the
 * 64-bit signed division routine whose address is held in the literal pool
 * (___divdi3). The callee's R0 (and R1, left untouched here) is the result. */
static uint32_t sdiv64(CPUState* cpu, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    const uint32_t divdi3 = sh4_read32(cpu, 0x8C010404u); /* literal pool: ___divdi3 */
    return sh4_invoke_at4(cpu, divdi3, 0x8C0103FCu, a0, a1, a2, a3);
}

void sh4_fn_8C0103F4(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = sdiv64(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
