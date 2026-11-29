/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01018C fntest_candidate
#include "program.h"

/* Table-driven CRC-32: table is a guest array of 256 uint32_t entries. */
static uint32_t crc32_table(CPUState* cpu, uint32_t table, uint32_t data, uint32_t length)
{
    uint32_t crc = 0xFFFFFFFFu;
    while (length != 0) {
        uint32_t byte = sh4_read8(cpu, data);
        data += 1;
        uint32_t index = (byte ^ crc) & 0xFFu;
        uint32_t entry = sh4_read32(cpu, table + (index << 2));
        crc = (crc >> 8) ^ entry;
        length -= 1;
    }
    return ~crc;
}

void sh4_fn_8C01018C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = crc32_table(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
