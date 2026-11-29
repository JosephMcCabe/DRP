/* sh4_fn_8C0106CA - _big_to_decimal - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * i32 big_to_decimal(ptr num, ptr out)
 * Equivalent to the original translation (original/fn_8C0106CA.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 189d5d2ccd5e11d9...
 *
 * Converts a 128-bit big number to a decimal string by repeatedly dividing it
 * by 10 until it is zero, then writes the digits in reverse (most significant
 * first) to the output buffer with a NUL terminator and returns the digit
 * count.
 * Assumes: The literal-pool words at 0x8C010738/0x8C01073C hold the addresses
 * of _big_div_small and _big_is_zero (as the analysis found), so the JSRs are
 * direct calls.
 * Assumes: At most 48 digits are produced (a 128-bit number has at most 39),
 * so the original's stack buffer never overflows; the digit buffer is a C
 * local.
 * Assumes: r4 is the big-number pointer, r5 the output character buffer.
 */
#include "program.h"

/* Converts the 4-word big number at num to a NUL-terminated decimal string
 * at out (destroying num), returning the number of digits written. */
static int32_t big_to_decimal(CPUState* cpu, uint32_t num, uint32_t out)
{
    /* Digits are produced least significant first; the original keeps them in
     * a 48-byte stack buffer. */
    uint8_t digits[256];
    uint32_t count = 0;

    do {
        uint32_t rem = sh4_invoke2(cpu, sh4_fn_8C01065A, 0x8C0106F0u, num, 10u); /* big_div_small */
        digits[count & 0xFFu] = (uint8_t)(rem + '0');
        count++;
    } while (sh4_invoke1(cpu, sh4_fn_8C0106B4, 0x8C0106FCu, num) == 0); /* big_is_zero */

    /* Copy the digits into out, most significant first. */
    for (uint32_t i = 0; i < count; i++)
        sh4_write8(cpu, out + i, digits[(count - 1u - i) & 0xFFu]);
    sh4_write8(cpu, out + count, 0);

    return (int32_t)count;
}

void sh4_fn_8C0106CA(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)big_to_decimal(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
