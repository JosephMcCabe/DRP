/* sh4_fn_8C0105B8 - _records_table - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 records_table(ptr records, u32 count, ptr title)
 * Equivalent to the original translation (original/fn_8C0105B8.c) on 1769
 * generated cases (fntest seed 1; 1231 inconclusive).
 * Original sha256 3ee819aa5ccd1aee...
 *
 * Clears a global text buffer and builds a table into it: a title line, then
 * for each of count 12-byte records a row with its name, a 16-bit value
 * right-aligned to column 14, and two byte fields, separated by fixed strings.
 * Returns the final text length.
 * Assumes: The call targets loaded from the literal pool (0x8C010668,
 * 0x8C010670, 0x8C010678) are the fixed functions 8C0104E4, 8C010508 and
 * 8C01037E as the analysis resolved.
 * Assumes: r6 at entry is a string pointer passed straight to the first
 * text_append (title line).
 * Assumes: Records are 12 bytes: name string at +0, int16 at +8, uint8 at +10,
 * int8 at +11.
 * Assumes: Literal-pool string addresses are re-read where the original reads
 * them, since callees are black boxes.
 */
#include "program.h"

/* Literal-pool slots holding the addresses this function uses. */
#define LIT_TEXT_BUFFER  0x8C010664u
#define LIT_NEWLINE      0x8C01066Cu
#define LIT_ROW_PREFIX   0x8C010674u
#define LIT_SEPARATOR_1  0x8C01067Cu
#define LIT_SEPARATOR_2  0x8C010680u

static uint32_t records_table(CPUState* cpu, uint32_t records, uint32_t count, uint32_t title)
{
    const uint32_t buf = sh4_read32(cpu, LIT_TEXT_BUFFER);
    sh4_write8(cpu, buf, 0);

    uint32_t len = sh4_invoke3(cpu, sh4_fn_8C0104E4, 0x8C0105DCu, buf, 0, title);
    len = sh4_invoke3(cpu, sh4_fn_8C0104E4, 0x8C0105E4u, buf, len, sh4_read32(cpu, LIT_NEWLINE));

    if (count == 0)
        return len;

    uint32_t rec = records;
    uint32_t i = 0;
    do {
        len = sh4_invoke3(cpu, sh4_fn_8C0104E4, 0x8C0105F4u, buf, len, sh4_read32(cpu, LIT_ROW_PREFIX));
        /* the record starts with its NUL-terminated name */
        len = sh4_invoke3(cpu, sh4_fn_8C0104E4, 0x8C0105FCu, buf, len, rec);

        int32_t value = (int16_t)(uint16_t)sh4_read16(cpu, rec + 8);
        uint32_t name_len = sh4_invoke1(cpu, sh4_fn_8C01037E, 0x8C010608u, rec);
        len = sh4_invoke4(cpu, sh4_fn_8C010508, 0x8C010614u, buf, len, (uint32_t)value, 14u - name_len);

        len = sh4_invoke3(cpu, sh4_fn_8C0104E4, 0x8C01061Cu, buf, len, sh4_read32(cpu, LIT_SEPARATOR_1));
        uint32_t byte10 = sh4_read8(cpu, rec + 10) & 0xFFu;
        len = sh4_invoke4(cpu, sh4_fn_8C010508, 0x8C010628u, buf, len, byte10, 1);

        len = sh4_invoke3(cpu, sh4_fn_8C0104E4, 0x8C010630u, buf, len, sh4_read32(cpu, LIT_SEPARATOR_2));
        int32_t byte11 = (int8_t)(uint8_t)sh4_read8(cpu, rec + 11);
        len = sh4_invoke4(cpu, sh4_fn_8C010508, 0x8C01063Cu, buf, len, (uint32_t)byte11, 2);

        len = sh4_invoke3(cpu, sh4_fn_8C0104E4, 0x8C010644u, buf, len, sh4_read32(cpu, LIT_NEWLINE));

        i++;
        rec += 12;
    } while (i != count);

    return len;
}

void sh4_fn_8C0105B8(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = records_table(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
