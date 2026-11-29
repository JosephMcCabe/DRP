/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01001C fntest_candidate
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
