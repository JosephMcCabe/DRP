/* sh4_fn_8C01018C - _crc32_table - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 crc32_table(ptr table, ptr data, u32 length)
 * Equivalent to the original translation (original/fn_8C01018C.c) on 1847
 * generated cases (fntest seed 1; 1153 inconclusive).
 * Original sha256 0d5b88117414d884...
 *
 * Computes a standard CRC-32 (initial 0xFFFFFFFF, final inversion) over length
 * bytes at data using a caller-supplied 256-entry lookup table.
 * Assumes: r4 points to a 256-entry CRC table, r5 is the data pointer, r6 is a
 * byte count (unsigned; 0 means no bytes processed).
 */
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
