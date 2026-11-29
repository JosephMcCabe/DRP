/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0100B8 fntest_candidate
#include "program.h"

/* Iterative Fibonacci: fib(0)=0, fib(1)=1, fib(2)=1, ... (mod 2^32). */
static uint32_t fib_loop(uint32_t n)
{
    if (n == 0)
        return 0;

    uint32_t prev = 0;
    uint32_t curr = 1;
    uint32_t result;
    uint32_t count = n;
    do {
        result = curr;
        curr = curr + prev;
        prev = result;
    } while (--count != 0);
    return result;
}

void sh4_fn_8C0100B8(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = fib_loop(cpu->r[4]);
    cpu->pc = ret;
}
