/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0101FC fntest_candidate
#include "program.h"

/* Signed division by 7 using a multiply-high by a magic constant
 * (loaded from the literal pool, normally 0x92492493). */
static int32_t rt_div7(CPUState* cpu, int32_t x)
{
    const uint32_t magic = sh4_read32(cpu, 0x8C010210u);
    const uint32_t hi = (uint32_t)((uint64_t)((int64_t)x * (int64_t)(int32_t)magic) >> 32);
    const uint32_t sum = hi + (uint32_t)x;
    /* arithmetic shift right by 2, done with unsigned operations */
    uint32_t q = (sum >> 2) | ((sum & 0x80000000u) ? 0xC0000000u : 0u);
    /* round toward zero: add 1 when x is negative */
    q += (uint32_t)x >> 31;
    return (int32_t)q;
}

void sh4_fn_8C0101FC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_div7(cpu, (int32_t)cpu->r[4]);
    cpu->pc = ret;
}
