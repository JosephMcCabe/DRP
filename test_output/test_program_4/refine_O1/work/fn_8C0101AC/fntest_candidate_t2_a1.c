/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0101AC fntest_candidate
#include "program.h"

/* Literal-pool word holding the reciprocal multiplier used for x % 65521. */
#define ADLER_RECIP_ADDR 0x8C01020Cu

/* x - (umulhi(x, recip) >> 15) * 65521, as the compiled code computes it. */
static uint32_t mod_adler(uint32_t x, uint32_t recip)
{
    uint32_t q = (uint32_t)(((uint64_t)x * recip) >> 32) >> 15;
    return x - q * 65521u;
}

static uint32_t adler32(CPUState* cpu, uint32_t buf, uint32_t len)
{
    uint32_t a = 1;
    uint32_t b = 0;

    if (len != 0) {
        const uint32_t recip = sh4_read32(cpu, ADLER_RECIP_ADDR);
        uint32_t remaining = len;
        do {
            uint32_t byte = sh4_read8(cpu, buf) & 0xFFu;
            buf++;
            a = mod_adler(a + byte, recip);
            b = mod_adler(b + a, recip);
        } while (--remaining != 0);
    }
    return (b << 16) | a;
}

void sh4_fn_8C0101AC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = adler32(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
