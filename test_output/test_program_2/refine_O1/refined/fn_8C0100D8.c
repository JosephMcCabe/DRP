/* sh4_fn_8C0100D8 - _factorial - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 factorial(u32 n)
 * Equivalent to the original translation (original/fn_8C0100D8.c) on 1698
 * generated cases (fntest seed 1; 1302 inconclusive).
 * Original sha256 071bdbddfafe1323...
 *
 * Computes n! recursively for an unsigned 32-bit argument: returns 1 when n <=
 * 1, otherwise n times the recursive call on n - 1, truncated to 32 bits.
 * Assumes: The JSR target loaded from the literal pool at 0x8C0100FC is the
 * function itself (0x8C0100D8), as the analysis reports, so it is called
 * directly as sh4_fn_8C0100D8.
 * Assumes: The saved R8/PR in the stack frame are not observable; the
 * recursive callee reads no stack arguments, so R15 is left alone around the
 * call.
 */
#include "program.h"

/* Recursive factorial: 1 for n <= 1 (unsigned compare), otherwise n * factorial(n - 1),
 * keeping only the low 32 bits of the product. */
static uint32_t factorial(CPUState* cpu, uint32_t n) {
    if (n <= 1u) {
        return 1u;
    }
    uint32_t rest = sh4_invoke1(cpu, sh4_fn_8C0100D8, 0x8C0100F0u, n - 1u);
    return rest * n;
}

void sh4_fn_8C0100D8(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = factorial(cpu, cpu->r[4]);
    cpu->pc = ret;
}
