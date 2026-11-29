/* sh4_fn_8C0101AC - _adler32 - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 adler32(ptr buf, u32 len)
 * Equivalent to the original translation (original/fn_8C0101AC.c) on 1701
 * generated cases (fntest seed 1; 1299 inconclusive).
 * Original sha256 d1be132f61f74a9c...
 *
 * Computes the Adler-32 checksum of len bytes at buf, starting from a=1, b=0,
 * reducing modulo 65521 each byte via a reciprocal multiply, and returns (b <<
 * 16) | a (1 for an empty buffer).
 * Assumes: The multiplier is read from the literal pool at 0x8C01020C (main
 * RAM) exactly as the original does, rather than hard-coding it; it is read
 * once, only when len != 0.
 * Assumes: SHLD by -15 is a logical right shift by 15 and by 12 a left shift
 * by 12, so the reduction equals x - q*65521 in 32-bit arithmetic.
 * Assumes: len is an unsigned byte count; the loop runs len times (DT-based
 * do-while).
 */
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
