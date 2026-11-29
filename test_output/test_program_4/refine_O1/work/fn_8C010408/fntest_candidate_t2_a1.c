/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010408 fntest_candidate
#include "program.h"

/* Signed 64-bit remainder: forwards both 64-bit operands (R4:R5, R6:R7)
 * to the helper whose address is stored in the literal pool (___moddi3). */
static uint32_t smod64(CPUState* cpu, uint32_t a_hi, uint32_t a_lo,
                       uint32_t b_hi, uint32_t b_lo)
{
    const uint32_t moddi3 = sh4_read32(cpu, 0x8C010418u);
    return sh4_invoke_at4(cpu, moddi3, 0x8C010410u, a_hi, a_lo, b_hi, b_lo);
}

void sh4_fn_8C010408(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = smod64(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
