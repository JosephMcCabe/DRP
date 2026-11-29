/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01032E fntest_candidate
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
