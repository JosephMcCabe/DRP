/* sh4_fn_8C01065A - _big_div_small - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 big_div_small(ptr num, u32 divisor)
 * Equivalent to the original translation (original/fn_8C01065A.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 6c9ebc351e535944...
 *
 * Divides a 4-word (128-bit) little-endian big number in place by a 32-bit
 * value, from the most significant word down, using __udivdi3/__umoddi3 on
 * (remainder:word), and returns the final remainder.
 * Assumes: The literal-pool words at 0x8C0106AC/0x8C0106B0 hold the addresses
 * of ___udivdi3 (0x8C010FEC) and ___umoddi3 (0x8C0111DC), as the analysis
 * found, so the calls are made directly.
 * Assumes: 64-bit arguments are passed low word in R4/R6 and high word in
 * R5/R7; only the low 32 bits of each result (R0) are used.
 */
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
