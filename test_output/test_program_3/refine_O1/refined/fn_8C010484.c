/* sh4_fn_8C010484 - _records_signature - refined by refine.py
 * (claude-opus-5-5), Tier 2
 * u32 records_signature(ptr records, u32 count)
 * Equivalent to the original translation (original/fn_8C010484.c) on 1794
 * generated cases (fntest seed 1; 1206 inconclusive).
 * Original sha256 7effe2dcfd7760fe...
 *
 * Computes a hash (h = h*33 + v) over r5 12-byte records at r4, mixing in byte
 * 0, the signed halfword at +8, and bytes 10 and 11; returns 0 for an empty
 * array.
 * Assumes: r4 points to an array of 12-byte records, r5 is the record count
 * Assumes: Literal pool words at 0x8C0104DC/0x8C0104E0 are read at runtime
 * rather than hard-coded, to match exactly
 * Assumes: SHLD by constant 5 is a plain left shift by 5
 */
#include "program.h"

/* Hash over an array of 12-byte records: for each record, mix in
 * byte 0 (unsigned), the halfword at +8 (signed) and bytes 10 (unsigned)
 * and 11 (signed), using hash = hash * 33 + value. */
static uint32_t records_signature(CPUState* cpu, uint32_t records, uint32_t count)
{
    if (count == 0)
        return 0;

    /* The compiler's iteration count: ((count * 12 - 12) >> 2) * K & MASK + 1,
     * with K and MASK taken from the literal pool. */
    const uint32_t multiplier = sh4_read32(cpu, 0x8C0104DCu);
    const uint32_t mask = sh4_read32(cpu, 0x8C0104E0u);
    uint32_t iterations = ((((count * 12u) - 12u) >> 2) * multiplier & mask) + 1u;

    uint32_t hash = 0;
    uint32_t rec = records;
    do {
        uint32_t b0 = sh4_read8(cpu, rec) & 0xFFu;
        hash = hash * 33u + b0;
        uint32_t h8 = ((sh4_read16(cpu, rec + 8u) & 0xFFFFu) ^ 0x8000u) - 0x8000u;
        hash = hash * 33u + h8;
        uint32_t b10 = sh4_read8(cpu, rec + 10u) & 0xFFu;
        uint32_t b11 = ((sh4_read8(cpu, rec + 11u) & 0xFFu) ^ 0x80u) - 0x80u;
        hash = hash * 33u + b10 + b11;
        rec += 12u;
        iterations--;
    } while (iterations != 0);

    return hash;
}

void sh4_fn_8C010484(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = records_signature(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
