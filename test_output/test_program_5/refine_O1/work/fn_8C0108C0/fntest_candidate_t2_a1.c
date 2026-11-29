/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0108C0 fntest_candidate
#include "program.h"

/* Hashes a 24-row x 48-column grid of 32-bit words: hash = hash * 31 + word.
 * The grid base, the column offset and the row stride come from the
 * function's literal pool. */
static uint32_t depth_checksum(CPUState* cpu)
{
    const uint32_t base = sh4_read32(cpu, 0x8C0108ECu);
    /* Sign-extended 16-bit literals: offset of the first word in a row, and the row stride. */
    const uint32_t row_offset = (uint32_t)(int32_t)(int16_t)sh4_read16(cpu, 0x8C0108E8u);
    const uint32_t row_stride = (uint32_t)(int32_t)(int16_t)sh4_read16(cpu, 0x8C0108EAu);

    uint32_t hash = 0;
    uint32_t row = base;
    for (int y = 0; y < 24; y++) {
        uint32_t p = row + row_offset;
        for (int x = 0; x < 48; x++) {
            uint32_t word = sh4_read32(cpu, p);
            p += 4;
            hash = (hash << 5) - hash + word;
        }
        row += row_stride;
    }
    return hash;
}

void sh4_fn_8C0108C0(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = depth_checksum(cpu);
    cpu->pc = ret;
}
