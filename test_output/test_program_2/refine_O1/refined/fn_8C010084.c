/* sh4_fn_8C010084 - _fib_recursive - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 fib_recursive(u32 n)
 * Equivalent to the original translation (original/fn_8C010084.c) on 1205
 * generated cases (fntest seed 1; 1795 inconclusive).
 * Original sha256 0550719dd1512dd9...
 *
 * Computes the n-th Fibonacci number recursively: returns n when n <= 1
 * (unsigned), otherwise the sum of the results of calling itself with n-1 and
 * n-2.
 * Assumes: The function pointer loaded from the literal pool at 0x8C0100B4
 * (code in RAM, never written) is the address of _fib_recursive itself, as the
 * analysis resolved, so the JSRs become direct recursive calls and the literal
 * read is dropped.
 * Assumes: The comparison CMP/HI is unsigned, so n is treated as uint32_t.
 */
#include "program.h"

/* Naive recursive Fibonacci: fib(n) = n for n <= 1 (unsigned),
 * otherwise fib(n - 1) + fib(n - 2). */
static uint32_t fib_recursive(CPUState* cpu, uint32_t n) {
    if (n <= 1u)
        return n;

    uint32_t a = sh4_invoke1(cpu, sh4_fn_8C010084, 0x8C01009Cu, n - 1u);
    uint32_t b = sh4_invoke1(cpu, sh4_fn_8C010084, 0x8C0100A4u, n - 2u);
    return b + a;
}

void sh4_fn_8C010084(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = fib_recursive(cpu, cpu->r[4]);
    cpu->pc = ret;
}
