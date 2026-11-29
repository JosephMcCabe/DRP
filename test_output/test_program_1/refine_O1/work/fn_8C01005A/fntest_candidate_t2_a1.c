/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01005A fntest_candidate
#include "program.h"

/* Arithmetic shift right of value by (count & 31). */
static int32_t rt_sar(int32_t value, uint32_t count)
{
    const uint32_t shift = count & 31u;
    const uint32_t bits = (uint32_t)value;
    if (shift == 0)
        return value;
    uint32_t result = bits >> shift;
    if (bits & 0x80000000u)
        result |= ~(0xFFFFFFFFu >> shift); /* sign-fill the vacated bits */
    return (int32_t)result;
}

void sh4_fn_8C01005A(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_sar((int32_t)cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
