/* sh4_fn_8C01032E - _count_primes - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * i32 count_primes(u32 limit)
 * Equivalent to the original translation (original/fn_8C01032E.c) on 1680
 * generated cases (fntest seed 1; 1320 inconclusive).
 * Original sha256 818f61c71049f701...
 *
 * Clears a sieve byte array of limit entries, then runs the Sieve of
 * Eratosthenes over it and returns the number of primes below limit (0 for
 * limit <= 2).
 * Assumes: The literal pool words at 0x8C010388 (sieve start) and 0x8C01038C
 * (sieve entry 2) are read from guest memory as in the original, in the same
 * order
 * Assumes: All products and sums are 32-bit unsigned wraparound as in the
 * original (MUL.L low word)
 */
#include "program.h"

/* Sieve of Eratosthenes over a byte array whose address lives in the
 * literal pool. Counts the primes below limit. */
static int32_t count_primes(CPUState* cpu, uint32_t limit)
{
    if (limit == 0)
        return 0;

    /* Clear the sieve: limit bytes. */
    uint32_t sieve = sh4_read32(cpu, 0x8C010388u);
    for (uint32_t k = 0; k < limit; k++)
        sh4_write8(cpu, sieve + k, 0);

    if (limit <= 2)
        return 0;

    /* Pointer to the sieve entry for 2 (literal pool). */
    uint32_t entry = sh4_read32(cpu, 0x8C01038Cu);
    uint32_t base = entry - 2u;  /* base + i addresses entry i */
    uint32_t remaining = limit - 2u;
    uint32_t i = 2;
    uint32_t count = 0;

    for (;;) {
        uint32_t composite = sh4_read8(cpu, entry);
        entry++;
        if (composite == 0) {
            count++;
            uint32_t j = i * i;
            if (j < limit) {
                do {
                    sh4_write8(cpu, base + j, 1);
                    j += i;
                } while (j < limit);
            }
        }
        i++;
        if (--remaining == 0)
            break;
    }
    return (int32_t)count;
}

void sh4_fn_8C01032E(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)count_primes(cpu, cpu->r[4]);
    cpu->pc = ret;
}
