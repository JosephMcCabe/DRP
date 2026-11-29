/* sh4_fn_8C010088 - _rt_logic - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 rt_logic(u32 a, u32 b)
 * Equivalent to the original translation (original/fn_8C010088.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 944671c2097411ef...
 *
 * Computes ((b | 0x11) ^ (a & (b ^ K))) ^ K, where K is a 32-bit constant from
 * the function's literal pool, and returns it.
 * Assumes: The literal-pool constant at 0x8C01009C is read from guest memory
 * as in the original rather than hard-coded, since its value isn't shown.
 * Assumes: Arguments are two 32-bit bit patterns in r4 and r5; the result is
 * returned in r0.
 */
#include "program.h"

/* Address of the 32-bit constant in the literal pool after the function. */
#define RT_LOGIC_MASK_ADDR 0x8C01009Cu

static uint32_t rt_logic(CPUState* cpu, uint32_t a, uint32_t b)
{
    const uint32_t mask = sh4_read32(cpu, RT_LOGIC_MASK_ADDR);
    return ((b | 0x11u) ^ (a & (b ^ mask))) ^ mask;
}

void sh4_fn_8C010088(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_logic(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
