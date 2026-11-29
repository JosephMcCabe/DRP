/* sh4_fn_8C010634 - _big_mul_small - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * void big_mul_small(ptr words, u32 factor)
 * Equivalent to the original translation (original/fn_8C010634.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 cc16d79d44b82995...
 *
 * Multiplies a 128-bit unsigned number stored as four 32-bit words in place by
 * a 32-bit factor, propagating carries between words.
 * Assumes: r4 points to an array of 4 32-bit words, least significant first
 * Assumes: Callers do not use R0 or the final carry
 */
#include "program.h"

/* Multiplies a 4-word little-endian (least significant word first) unsigned
 * big number in place by a 32-bit factor. The final carry is discarded. */
static void big_mul_small(CPUState* cpu, uint32_t words, uint32_t factor)
{
    uint32_t carry = 0;
    for (int i = 0; i < 4; i++) {
        uint32_t addr = words + (uint32_t)i * 4u;
        uint64_t product = (uint64_t)sh4_read32(cpu, addr) * factor + carry;
        sh4_write32(cpu, addr, (uint32_t)product);
        carry = (uint32_t)(product >> 32);
    }
}

void sh4_fn_8C010634(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    big_mul_small(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
