/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103AA fntest_candidate
#include "program.h"

/* Address of the comparison routine, stored in the literal pool right after the code
 * (resolved to _name_compare, sh4_fn_8C010358). */
#define BY_NAME_COMPARE_PTR 0x8C0103B8u

static int32_t by_name(CPUState* cpu, uint32_t a, uint32_t b)
{
    const uint32_t compare = sh4_read32(cpu, BY_NAME_COMPARE_PTR);
    return (int32_t)sh4_invoke_at2(cpu, compare, 0x8C0103B2u, a, b);
}

void sh4_fn_8C0103AA(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)by_name(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
