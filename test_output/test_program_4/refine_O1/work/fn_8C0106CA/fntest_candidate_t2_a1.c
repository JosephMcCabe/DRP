/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0106CA fntest_candidate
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
