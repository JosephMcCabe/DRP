/* sh4_fn_8C0101B0 - _rt_mod - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 rt_mod(i32 dividend, i32 divisor)
 * Equivalent to the original translation (original/fn_8C0101B0.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 2eff09296ca9512a...
 *
 * Computes the signed remainder of R4 by R5 by calling the runtime
 * signed-division helper and returning dividend - quotient * divisor.
 * Assumes: The literal at 0x8C0101C8 holds the address of ___sdivsi3_i4i
 * (sh4_fn_8C010B08), as the analysis reports, so the indirect JSR is written
 * as a direct call.
 * Assumes: After the call the original reads R4 and R5 from the CPU state
 * (expecting the divider to preserve them); the rewrite reads them back the
 * same way so it matches even if a stub changes them.
 * Assumes: MUL.L keeps only the low 32 bits of the product, reproduced with
 * uint32_t multiplication.
 */
#include "program.h"

/* Signed remainder: dividend - (dividend / divisor) * divisor, with the
 * quotient computed by the runtime division routine ___sdivsi3_i4i. */
static int32_t rt_mod(CPUState* cpu, int32_t dividend, int32_t divisor)
{
    uint32_t quotient = sh4_invoke2(cpu, sh4_fn_8C010B08, 0x8C0101B8u,
                                    (uint32_t)dividend, (uint32_t)divisor);

    /* The guest code reuses R4/R5 after the call, relying on the divide
     * routine leaving them intact; read them back exactly as it does. */
    uint32_t a = cpu->r[4];
    uint32_t b = cpu->r[5];
    (void)dividend;
    (void)divisor;

    return (int32_t)(a - quotient * b);
}

void sh4_fn_8C0101B0(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_mod(cpu, (int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
