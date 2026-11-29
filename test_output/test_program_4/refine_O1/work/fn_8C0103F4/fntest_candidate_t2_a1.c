/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103F4 fntest_candidate
#include "program.h"

/* Thin wrapper: forwards its four argument words (two 64-bit operands) to the
 * 64-bit signed division routine whose address is held in the literal pool
 * (___divdi3). The callee's R0 (and R1, left untouched here) is the result. */
static uint32_t sdiv64(CPUState* cpu, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    const uint32_t divdi3 = sh4_read32(cpu, 0x8C010404u); /* literal pool: ___divdi3 */
    return sh4_invoke_at4(cpu, divdi3, 0x8C0103FCu, a0, a1, a2, a3);
}

void sh4_fn_8C0103F4(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = sdiv64(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
