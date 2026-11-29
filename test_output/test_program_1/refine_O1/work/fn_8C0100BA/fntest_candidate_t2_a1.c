/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0100BA fntest_candidate
#include "program.h"

/* Packs three comparison flags into a small bit set:
 *   bit 1 (value 2): a == b
 *   bit 2 (value 4): a < b (signed)
 *   bit 0 (value 1): a > 0
 */
static uint32_t rt_signed_compare(int32_t a, int32_t b)
{
    uint32_t result = 0;
    if (a == b)
        result += 2u;
    if (b > a)
        result += 4u;
    if (a > 0)
        result += 1u;
    return result;
}

void sh4_fn_8C0100BA(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_signed_compare((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
