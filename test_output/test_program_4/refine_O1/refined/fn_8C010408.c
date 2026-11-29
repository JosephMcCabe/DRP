/* sh4_fn_8C010408 - _smod64 - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 smod64(u32 a_hi, u32 a_lo, u32 b_hi, u32 b_lo)
 * Equivalent to the original translation (original/fn_8C010408.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 5a559733af552b53...
 *
 * Wrapper that computes a signed 64-bit modulo by calling ___moddi3 through a
 * function pointer in the literal pool, passing R4-R7 unchanged and returning
 * the callee's result.
 * Assumes: The literal at 0x8C010418 holds the address of ___moddi3
 * (0x8C010DA4); it is read at run time and called indirectly, as the original
 * JSR does.
 * Assumes: The 64-bit result's second word in R1 is left exactly as the callee
 * set it, since nothing touches R1 after the call; only R0 is returned
 * explicitly.
 * Assumes: The halves of each 64-bit operand are passed through unchanged in
 * R4-R7; their high/low naming is an interpretation only.
 */
#include "program.h"

/* Signed 64-bit remainder: forwards both 64-bit operands (R4:R5, R6:R7)
 * to the helper whose address is stored in the literal pool (___moddi3). */
static uint32_t smod64(CPUState* cpu, uint32_t a_hi, uint32_t a_lo,
                       uint32_t b_hi, uint32_t b_lo)
{
    const uint32_t moddi3 = sh4_read32(cpu, 0x8C010418u);
    return sh4_invoke_at4(cpu, moddi3, 0x8C010410u, a_hi, a_lo, b_hi, b_lo);
}

void sh4_fn_8C010408(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = smod64(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
