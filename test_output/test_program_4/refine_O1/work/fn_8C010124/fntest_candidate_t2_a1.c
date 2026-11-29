/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010124 fntest_candidate
#include "program.h"

/* Bitwise (table-less) reflected CRC-32 over `length` bytes at `data`. */
static uint32_t crc32_bitwise(CPUState* cpu, uint32_t data, uint32_t length)
{
    uint32_t crc = 0xFFFFFFFFu;
    if (length == 0)
        return ~crc;

    /* Polynomial constant from the literal pool. */
    const uint32_t poly = sh4_read32(cpu, 0x8C010154u);

    do {
        crc ^= sh4_read8(cpu, data) & 0xFFu;
        data++;
        for (int bit = 0; bit < 8; bit++) {
            uint32_t mask = 0u - (crc & 1u);
            crc = (crc >> 1) ^ (mask & poly);
        }
        length--;
    } while (length != 0);

    return ~crc;
}

void sh4_fn_8C010124(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = crc32_bitwise(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
