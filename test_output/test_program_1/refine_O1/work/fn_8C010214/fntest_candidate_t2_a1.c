/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010214 fntest_candidate
#include "program.h"

/* Unsigned divide by 10 via reciprocal multiplication: (value * magic) >> 35.
 * The magic constant (normally 0xCCCCCCCD) lives in the literal pool at 0x8C010220. */
static uint32_t rt_udiv10(CPUState* cpu, uint32_t value) {
    const uint32_t magic = sh4_read32(cpu, 0x8C010220u);
    const uint64_t product = (uint64_t)value * magic;
    return (uint32_t)(product >> 32) >> 3;
}

void sh4_fn_8C010214(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_udiv10(cpu, cpu->r[4]);
    cpu->pc = ret;
}
