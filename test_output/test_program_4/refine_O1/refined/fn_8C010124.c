/* sh4_fn_8C010124 - _crc32_bitwise - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 crc32_bitwise(ptr data, u32 length)
 * Equivalent to the original translation (original/fn_8C010124.c) on 1726
 * generated cases (fntest seed 1; 1274 inconclusive).
 * Original sha256 8c49fbb80160fd36...
 *
 * Computes the standard reflected CRC-32 (init 0xFFFFFFFF, final inversion) of
 * a byte buffer one bit at a time, using the polynomial from the literal pool.
 * Assumes: r4 is a byte pointer, r5 a byte count (0 returns 0).
 * Assumes: The polynomial is read from the literal pool at 0x8C010154 (likely
 * 0xEDB88320), kept as a read rather than hardcoded.
 */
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
