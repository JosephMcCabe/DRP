/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010084 fntest_candidate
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
