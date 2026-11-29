/* sh4_fn_8C010158 - _crc32_make_table - refined by refine.py
 * (claude-opus-5-5), Tier 2
 * void crc32_make_table(ptr table)
 * Equivalent to the original translation (original/fn_8C010158.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 954394a154b817ab...
 *
 * Builds a 32-bit CRC lookup table: for each index, runs 8 reflected shift/xor
 * steps with the polynomial from the literal pool and stores the result as
 * consecutive words starting at the table pointer in R4.
 * Assumes: The literal pool values (polynomial at 0x8C010188, sign-extended
 * 16-bit count at 0x8C010186) are read from guest memory rather than
 * hard-coded, as the original does.
 * Assumes: A count of 0 wraps like DT does (2^32 iterations), preserved by the
 * do/while on a uint32_t counter.
 */
#include "program.h"

/* Fills a CRC-32 lookup table at 'table'. The polynomial (reflected form) and
 * the entry count come from the function's literal pool. */
static void crc32_make_table(CPUState* cpu, uint32_t table)
{
    const uint32_t poly = sh4_read32(cpu, 0x8C010188u);
    /* MOV.W sign-extends the 16-bit count */
    uint32_t count = (uint32_t)(int32_t)(int16_t)(uint16_t)sh4_read16(cpu, 0x8C010186u);
    uint32_t index = 0;
    uint32_t out = table;

    do {
        uint32_t crc = index;
        for (int bit = 0; bit < 8; bit++) {
            uint32_t mask = 0u - (crc & 1u);
            crc = (crc >> 1) ^ (poly & mask);
        }
        sh4_write32(cpu, out, crc);
        out += 4;
        index++;
    } while (--count != 0);
}

void sh4_fn_8C010158(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    crc32_make_table(cpu, cpu->r[4]);
    cpu->pc = ret;
}
