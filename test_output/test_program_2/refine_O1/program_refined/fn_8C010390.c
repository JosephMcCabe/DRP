/* sh4_fn_8C010390 - _nth_prime - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 nth_prime(u32 n)
 * Equivalent to the original translation (original/fn_8C010390.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 dc62c5af91c6dfc6...
 *
 * Scans a byte sieve table starting at the number 2 and returns the n-th
 * (0-based) prime, or 0 if the table length is exhausted first.
 * Assumes: 0x8C0103B8 holds the sieve table address and 0x8C0103B6 the
 * (sign-extended 16-bit) table length; both are re-read each call as in the
 * original.
 * Assumes: A zero byte in the table marks a prime.
 */
#include "program.h"

/* Walks a sieve table (one byte per number, starting at 2; zero = prime)
 * and returns the n-th prime (0-based), or 0 once the table limit runs out. */
static uint32_t nth_prime(CPUState* cpu, uint32_t n)
{
    uint32_t sieve = sh4_read32(cpu, 0x8C0103B8u);
    /* literal-pool halfword, sign-extended */
    uint32_t remaining = (uint32_t)(int32_t)(int16_t)sh4_read16(cpu, 0x8C0103B6u);
    uint32_t candidate = 2;

    for (;;) {
        uint8_t composite = (uint8_t)sh4_read8(cpu, sieve);
        sieve++;
        if (composite == 0) {
            if (n == 0)
                return candidate;
            n--;
        }
        remaining--;
        candidate++;
        if (remaining == 0)
            return 0;
    }
}

void sh4_fn_8C010390(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = nth_prime(cpu, cpu->r[4]);
    cpu->pc = ret;
}
