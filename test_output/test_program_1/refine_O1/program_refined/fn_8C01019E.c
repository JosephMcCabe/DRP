/* sh4_fn_8C01019E - _rt_div - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 rt_div(i32 dividend, i32 divisor)
 * Equivalent to the original translation (original/fn_8C01019E.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 b6aae17dfcea6e35...
 *
 * Thin wrapper for signed integer division: calls the ___sdivsi3_i4i runtime
 * helper with r4/r5 and returns its quotient in R0.
 * Assumes: The call target is loaded from the literal pool at 0x8C0101AC
 * (expected to hold 0x8C010B08, ___sdivsi3_i4i); it is read at run time and
 * called indirectly to match the original exactly.
 * Assumes: r4 and r5 are the signed dividend and divisor passed unchanged to
 * the helper; its R0 is returned unchanged.
 * Assumes: The saved PR on the stack frame is not reproduced, as Tier 2 does
 * not check the function's own frame.
 */
#include "program.h"

/* Address of the literal-pool word holding the divide helper's address
 * (___sdivsi3_i4i, 0x8C010B08). */
#define RT_DIV_TARGET_LITERAL 0x8C0101ACu

/* Signed 32-bit division: forwards both operands to the runtime's
 * signed-divide helper and returns its quotient. */
static int32_t rt_div(CPUState* cpu, int32_t dividend, int32_t divisor)
{
    const uint32_t sdivsi3 = sh4_read32(cpu, RT_DIV_TARGET_LITERAL);
    return (int32_t)sh4_invoke_at2(cpu, sdivsi3, 0x8C0101A6u,
                                   (uint32_t)dividend, (uint32_t)divisor);
}

void sh4_fn_8C01019E(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_div(cpu, (int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
