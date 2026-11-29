/* sh4_fn_8C0103AA - _by_name - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 by_name(ptr a, ptr b)
 * Equivalent to the original translation (original/fn_8C0103AA.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 44c264ec6b02c713...
 *
 * Comparator wrapper (e.g. for sorting by name): forwards its two arguments to
 * _name_compare via a function pointer in the literal pool and returns its
 * result.
 * Assumes: R4 and R5 are passed through unchanged to the callee; the call
 * target is read from the literal pool at 0x8C0103B8 (statically
 * _name_compare) and called through invoke_at to stay faithful.
 * Assumes: The callee's R0 is returned unchanged; with no known callers,
 * returning it as i32 is the safe choice.
 */
#include "program.h"

/* Address of the comparison routine, stored in the literal pool right after the code
 * (resolved to _name_compare, sh4_fn_8C010358). */
#define BY_NAME_COMPARE_PTR 0x8C0103B8u

static int32_t by_name(CPUState* cpu, uint32_t a, uint32_t b)
{
    const uint32_t compare = sh4_read32(cpu, BY_NAME_COMPARE_PTR);
    return (int32_t)sh4_invoke_at2(cpu, compare, 0x8C0103B2u, a, b);
}

void sh4_fn_8C0103AA(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)by_name(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
