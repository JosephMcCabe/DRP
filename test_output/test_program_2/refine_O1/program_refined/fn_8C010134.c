/* sh4_fn_8C010134 - _ackermann - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 ackermann(u32 m, u32 n)
 * Equivalent to the original translation (original/fn_8C010134.c) on 384
 * generated cases (fntest seed 1; 2616 inconclusive).
 * Original sha256 336ab461a5dde0eb...
 *
 * Recursive Ackermann function: A(0,n)=n+1, A(m,0)=A(m-1,1),
 * A(m,n)=A(m-1,A(m,n-1)), with recursive calls made through the literal-pool
 * function pointer.
 * Assumes: The callee address is read from the literal pool at 0x8C01016C
 * (normally 0x8C010134, the function itself) and called through
 * sh4_invoke_at2, as the original does with JSR @Rn.
 * Assumes: The literal is read once on the m!=0,n!=0 path and reused for both
 * calls, matching the original which keeps it in R9.
 */
#include "program.h"

/* Address of the recursive callee, stored in the literal pool at 0x8C01016C. */
#define ACKERMANN_LITERAL 0x8C01016Cu

static uint32_t ackermann(CPUState* cpu, uint32_t m, uint32_t n)
{
    if (m == 0)
        return n + 1u;

    if (n == 0) {
        uint32_t fn = sh4_read32(cpu, ACKERMANN_LITERAL);
        return sh4_invoke_at2(cpu, fn, 0x8C010168u, m - 1u, 1u);
    }

    uint32_t fn = sh4_read32(cpu, ACKERMANN_LITERAL);
    uint32_t inner = sh4_invoke_at2(cpu, fn, 0x8C01014Au, m, n - 1u);
    return sh4_invoke_at2(cpu, fn, 0x8C010152u, m - 1u, inner);
}

void sh4_fn_8C010134(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = ackermann(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
