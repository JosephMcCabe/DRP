/* sh4_fn_8C010508 - _text_number - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 text_number(ptr buf, u32 pos, i32 value, u32 width)
 * Equivalent to the original translation (original/fn_8C010508.c) on 1694
 * generated cases (fntest seed 1; 1306 inconclusive).
 * Original sha256 a0ae8fee915debd5...
 *
 * Formats a signed integer as decimal text into buf+pos, right-aligned with
 * leading spaces to the given width, NUL-terminates it and returns the new
 * position (pos plus characters written).
 * Assumes: The original's stack frame is reproduced in guest memory (saved
 * R8-R14 at r15-4..r15-28, a 12-byte scratch buffer at r15-40) because widths
 * above 12 overrun the buffer into the saved registers and the caller's frame,
 * and those effects are observable.
 * Assumes: The literal at 0x8C0105B4 is read and used exactly like the
 * original's DMULU.L/SHLR3 sequence (it is 0xCCCCCCCD, an unsigned divide by
 * 10).
 * Assumes: The original's branch for a zero-length result is unreachable (at
 * least one digit is always produced) and is omitted.
 */
#include "program.h"
#include <stdbool.h>

/* Writes the decimal text of value into buf at offset pos, right-aligned and
 * space-padded to at least width characters, NUL-terminates it and returns the
 * offset of the terminator.
 *
 * The reversed text is built in a 12-byte scratch buffer on the guest stack,
 * just below the saved R8-R14, exactly as the original does: a width above 12
 * overruns that buffer into the saved registers (and the caller's frame), and
 * the registers restored at the end are whatever is then on the stack. */
static uint32_t text_number(CPUState* cpu, uint32_t buf, uint32_t pos, int32_t value, uint32_t width)
{
    const uint32_t entry_sp = cpu->r[15];

    /* Save R8..R14 (R8 at the highest address). */
    for (int reg = 8; reg <= 14; reg++)
        sh4_write32(cpu, entry_sp - 4u * (uint32_t)(reg - 7), cpu->r[reg]);

    const uint32_t scratch = entry_sp - 40u; /* 12-byte reversed-text buffer */
    const uint32_t recip = sh4_read32(cpu, 0x8C0105B4u); /* 0xCCCCCCCD: divide by 10 */

    uint32_t magnitude = value < 0 ? 0u - (uint32_t)value : (uint32_t)value;
    uint32_t len = 0;
    uint32_t last = 0;
    bool more;

    /* Digits, least significant first. */
    do {
        uint32_t quotient = (uint32_t)(((uint64_t)magnitude * recip) >> 32) >> 3;
        last = len;
        sh4_write8(cpu, scratch + len, 48u + (magnitude - quotient * 10u));
        len++;
        more = magnitude > 9u;
        magnitude = quotient;
    } while (more);

    if (value < 0) {
        sh4_write8(cpu, scratch + len, '-');
        len = last + 2u;
    }

    uint32_t count = len;
    if (width > len) {
        /* Leading spaces go at the end of the reversed buffer. */
        for (uint32_t i = len; i < width; i++)
            sh4_write8(cpu, scratch + i, ' ');
        count = width;
    }

    /* Copy the reversed buffer into the destination. */
    uint32_t src = scratch + count;
    uint32_t dst = buf + pos;
    for (uint32_t i = 0; i < count; i++) {
        src--;
        sh4_write8(cpu, dst++, sh4_read8(cpu, src));
    }

    uint32_t end = pos + count;
    sh4_write8(cpu, buf + end, 0);

    /* Restore R14..R8 from the stack (possibly overwritten above). */
    for (int reg = 14; reg >= 8; reg--)
        cpu->r[reg] = sh4_read32(cpu, entry_sp - 4u * (uint32_t)(reg - 7));

    return end;
}

void sh4_fn_8C010508(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = text_number(cpu, cpu->r[4], cpu->r[5], (int32_t)cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
