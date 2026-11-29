/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010508 fntest_candidate
#include "program.h"
#include <stdbool.h>

/* Writes the decimal text of value into buf at offset pos, right-aligned and
 * space-padded to at least width characters, NUL-terminates it and returns the
 * offset of the terminator. */
static uint32_t text_number(CPUState* cpu, uint32_t buf, uint32_t pos, int32_t value, uint32_t width)
{
    uint8_t digits[12]; /* characters in reverse order */
    /* Reciprocal constant from the literal pool (0xCCCCCCCD: divide by 10). */
    const uint32_t recip = sh4_read32(cpu, 0x8C0105B4u);
    uint32_t magnitude = value < 0 ? 0u - (uint32_t)value : (uint32_t)value;
    uint32_t len = 0;
    bool more;

    /* Digits, least significant first. */
    do {
        uint32_t quotient = (uint32_t)(((uint64_t)magnitude * recip) >> 32) >> 3;
        digits[len++] = (uint8_t)(48u + (magnitude - quotient * 10u));
        more = magnitude > 9u;
        magnitude = quotient;
    } while (more && len < 11u);

    if (value < 0)
        digits[len++] = '-';

    /* Total length including leading spaces. */
    uint32_t count = width > len ? width : len;

    /* Copy reversed into the destination; positions past the text are spaces. */
    for (uint32_t i = 0; i < count; i++) {
        uint32_t j = count - 1u - i;
        uint8_t c = j < len ? digits[j] : (uint8_t)' ';
        sh4_write8(cpu, buf + pos + i, c);
    }

    uint32_t end = pos + count;
    sh4_write8(cpu, buf + end, 0);
    return end;
}

void sh4_fn_8C010508(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = text_number(cpu, cpu->r[4], cpu->r[5], (int32_t)cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
