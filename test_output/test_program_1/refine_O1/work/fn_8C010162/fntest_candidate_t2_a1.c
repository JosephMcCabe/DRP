/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010162 fntest_candidate
#include "program.h"

/* High 32 bits of the signed 64-bit product a * b.
 * The guest builds it from the unsigned high word (DMULU.L) plus the
 * sign corrections -b (if a < 0) and -a (if b < 0); that equals the
 * signed high word modulo 2^32. */
static int32_t rt_mulhi_s(int32_t a, int32_t b)
{
    int64_t product = (int64_t)a * (int64_t)b;
    return (int32_t)(uint32_t)((uint64_t)product >> 32);
}

void sh4_fn_8C010162(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_mulhi_s((int32_t)cpu->r[4], (int32_t)cpu->r[5]);
    cpu->pc = ret;
}
