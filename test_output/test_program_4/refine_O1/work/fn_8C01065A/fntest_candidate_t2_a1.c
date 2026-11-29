/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01065A fntest_candidate
#include "program.h"

/* Divides a 128-bit number stored as four 32-bit words (least significant
 * word first) in place by a 32-bit divisor; returns the remainder. */
static uint32_t big_div_small(CPUState* cpu, uint32_t num, uint32_t divisor)
{
    uint32_t remainder = 0;
    for (int i = 3; i >= 0; i--) {
        const uint32_t addr = num + (uint32_t)i * 4u;
        const uint32_t word = sh4_read32(cpu, addr);
        /* 64-bit dividend (remainder:word) / 64-bit divisor (0:divisor) */
        const uint32_t quotient = sh4_invoke4(cpu, sh4_fn_8C010FEC, 0x8C010686u,
                                              word, remainder, divisor, 0);
        sh4_write32(cpu, addr, quotient);
        remainder = sh4_invoke4(cpu, sh4_fn_8C0111DC, 0x8C010692u,
                                word, remainder, divisor, 0);
    }
    return remainder;
}

void sh4_fn_8C01065A(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = big_div_small(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
