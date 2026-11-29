/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010684 fntest_candidate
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
