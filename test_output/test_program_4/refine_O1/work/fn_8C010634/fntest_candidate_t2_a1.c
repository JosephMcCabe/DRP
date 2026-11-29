/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010634 fntest_candidate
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
