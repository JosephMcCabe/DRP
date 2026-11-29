/* sh4_fn_8C0100B8 - _fib_loop - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 fib_loop(u32 n)
 * Equivalent to the original translation (original/fn_8C0100B8.c) on 1734
 * generated cases (fntest seed 1; 1266 inconclusive).
 * Original sha256 569216793fc717b6...
 *
 * Computes the n-th Fibonacci number iteratively (fib(0)=0, fib(1)=1) with
 * 32-bit wrapping arithmetic and returns it in R0.
 * Assumes: n is treated as unsigned; the loop runs n times (DT-counted), so
 * very large n just iterates with wrapping arithmetic like the original
 */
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
