/* sh4_fn_8C010684 - _classify - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 classify(i32 ch)
 * Equivalent to the original translation (original/fn_8C010684.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 17215c2cba37fc9b...
 *
 * Classifies a character for an expression tokenizer: NUL -> 0, digit -> 1,
 * '+' -> 2, '-' -> 3, '*' -> 4, '(' -> 5, ')' -> 6, otherwise 7.
 * Assumes: Only the low byte of r4 matters; it is sign-extended as a char, so
 * values >= 0x80 are negative and classify as 7.
 * Assumes: The digit test ((c-48)&0xFF) <= 9 is only reached for c > 45, where
 * it is equivalent to '0' <= c <= '9'.
 */
#include "program.h"

/* Token classes: 0 = end of string, 1 = digit, 2 = '+', 3 = '-',
 * 4 = '*', 5 = '(', 6 = ')', 7 = anything else. */
static int32_t classify(int32_t ch)
{
    int32_t c = (int8_t)(uint8_t)ch;

    switch (c) {
    case 0:   return 0;
    case '+': return 2;
    case '-': return 3;
    case '*': return 4;
    case '(': return 5;
    case ')': return 6;
    default:
        if (c >= '0' && c <= '9')
            return 1;
        return 7;
    }
}

void sh4_fn_8C010684(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)classify((int32_t)cpu->r[4]);
    cpu->pc = ret;
}
