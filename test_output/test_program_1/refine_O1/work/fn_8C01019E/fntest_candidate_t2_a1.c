/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01019E fntest_candidate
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
