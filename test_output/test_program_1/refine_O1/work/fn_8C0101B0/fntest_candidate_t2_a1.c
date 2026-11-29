/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0101B0 fntest_candidate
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
