/* sh4_fn_8C01041C - _isqrt32 - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 isqrt32(u32 value)
 * Equivalent to the original translation (original/fn_8C01041C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 9566af590beefa63...
 *
 * Computes the integer square root of an unsigned 32-bit value using the
 * classic bit-by-bit (powers of four) method, with the starting bit chosen
 * from literal-pool constants.
 * Assumes: The literal-pool words at 0x8C010458 and 0x8C01045C are read
 * through sh4_read32 rather than hard-coded, since their values are not shown.
 * Assumes: Argument in R4 is treated as an unsigned 32-bit value; result
 * returned in R0.
 */
#include "program.h"

/* Bit-by-bit integer square root. The two starting constants live in the
 * function's literal pool and are read from guest memory as the original does. */
static uint32_t isqrt32(CPUState* cpu, uint32_t value)
{
    uint32_t limit = sh4_read32(cpu, 0x8C010458u);
    uint32_t bit;

    if (value > limit) {
        bit = sh4_read32(cpu, 0x8C01045Cu);
    } else {
        /* Find the highest power of four not exceeding value. */
        bit = limit + 1u;
        do {
            bit >>= 2;
        } while (value < bit);
        if (bit == 0)
            return 0;
    }

    uint32_t result = 0;
    do {
        uint32_t trial = result + bit;
        if (trial > value) {
            result >>= 1;
        } else {
            value -= trial;
            result = (result >> 1) + bit;
        }
        bit >>= 2;
    } while (bit != 0);
    return result;
}

void sh4_fn_8C01041C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = isqrt32(cpu, cpu->r[4]);
    cpu->pc = ret;
}
