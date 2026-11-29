/* sh4_fn_8C01001C - _rt_bswap - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 rt_bswap(u32 value)
 * Equivalent to the original translation (original/fn_8C01001C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 1d199163e4651060...
 *
 * Byte-swaps a 32-bit word (endianness reversal) passed in R4 and returns it
 * in R0, using a literal-pool mask for the middle byte.
 * Assumes: The literal at 0x8C010040 is in main RAM and is read once, as in
 * the original; its value (presumably 0x0000FF00) is not hard-coded.
 */
#include "program.h"

/* Address of the PC-relative literal holding the middle-byte mask (normally 0x0000FF00). */
#define BSWAP_MASK_LITERAL 0x8C010040u

static uint32_t rt_bswap(CPUState* cpu, uint32_t value)
{
    /* The mask comes from the literal pool; read it rather than assume its value. */
    const uint32_t mid_mask = sh4_read32(cpu, BSWAP_MASK_LITERAL);

    uint32_t result = value >> 24;                   /* byte 3 -> byte 0 */
    result |= value << 24;                           /* byte 0 -> byte 3 */
    result |= (value >> 8) & mid_mask;               /* byte 2 -> byte 1 */
    result |= ((value >> 8) & 0xFFu) << 16;          /* byte 1 -> byte 2 */
    return result;
}

void sh4_fn_8C01001C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_bswap(cpu, cpu->r[4]);
    cpu->pc = ret;
}
