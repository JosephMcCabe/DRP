/* sh4_fn_8C010342 - _xorshift64 - refined by refine.py (claude-opus-5-5), Tier
 * 1
 * Equivalent to the original translation (original/fn_8C010342.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 fd039d29afa9eeae...
 *
 * Advances a 64-bit xorshift PRNG state (shifts 13, 7, 17) held at r4, stores
 * it back, and returns the new state in R0 (low word) and R1 (high word).
 * Assumes: The function actually returns a 64-bit value in R0:R1 (low:high)
 * and overwrites R1, contrary to the analysis note that callers rely on R1
 * being unchanged; a 32-bit Tier 2 result cannot express this, so Tier 1 is
 * used to keep R1 (and all other scratch registers) exact.
 * Assumes: SHLD with the constant counts used here is a plain logical shift
 * (negative count = logical right shift) and does not touch T.
 * Assumes: Writes keep the original order: low word, then high word.
 */
#include "program.h"

/* One xorshift64 step (x ^= x << 13; x ^= x >> 7; x ^= x << 17) on a
 * 64-bit state stored little-endian at r4 (low word at +0, high at +4).
 * The new state is written back and returned in R0 (low) : R1 (high). */
void sh4_fn_8C010342(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    const uint32_t state = cpu->r[4];
    uint32_t lo = sh4_read32(cpu, state);
    uint32_t hi = sh4_read32(cpu, state + 4u);

    /* x ^= x << 13 */
    uint32_t lo1 = lo ^ (lo << 13);
    uint32_t hi1 = hi ^ ((hi << 13) | (lo >> 19));

    /* x ^= x >> 7 */
    uint32_t lo2 = lo1 ^ ((lo1 >> 7) | (hi1 << 25));
    uint32_t hi2 = hi1 ^ (hi1 >> 7);

    /* x ^= x << 17 */
    uint32_t hi_shift = hi2 << 17;
    uint32_t lo3 = lo2 ^ (lo2 << 17);
    uint32_t hi3 = hi2 ^ ((lo2 >> 15) | hi_shift);

    /* Leftover register values exactly as the guest code leaves them. */
    cpu->r[0] = lo3;
    cpu->r[1] = hi3;
    cpu->r[2] = lo2;
    cpu->r[3] = hi_shift;
    cpu->r[5] = 0xFFFFFFF9u; /* -7 */
    cpu->r[6] = 0xFFFFFFF1u; /* -15 */
    cpu->r[7] = hi2;

    sh4_write32(cpu, state, lo3);
    sh4_write32(cpu, state + 4u, hi3);
    cpu->pc = ret;
}
