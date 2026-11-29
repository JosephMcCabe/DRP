/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0105B8 fntest_candidate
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
