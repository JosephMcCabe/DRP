/* sh4_fn_8C010734 - _evaluate - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 evaluate(ptr expr)
 * Equivalent to the original translation (original/fn_8C010734.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 217a6dd57d02e5d3...
 *
 * Evaluates an integer infix expression string with + - * and parentheses
 * using an operator stack and a value stack (16 entries each), calling
 * classify/precedence/apply; returns the result or an error value on malformed
 * input or stack overflow.
 * Assumes: The literal word at 0x8C0108A4 is 0x3FFFFFFF, so the value-stack
 * pointer set up before reductions points at vals[nvals-1].
 * Assumes: Literal-pool function pointers at 0x8C0108A0/A8/AC are classify,
 * apply and precedence as the analysis reports; calls are made directly.
 * Assumes: The error return value is read from the literal pool at 0x8C0108B0
 * rather than hard-coded.
 * Assumes: The operator and value stacks live only in the function's own frame
 * and are never passed to callees, so they are C locals.
 */
#include "program.h"
#include <stdbool.h>

/* Token classes returned by classify(). */
enum { TOK_END = 0, TOK_DIGIT = 1, TOK_LPAREN = 5, TOK_RPAREN = 6, TOK_INVALID = 7 };

#define STACK_DEPTH 16
#define ERROR_VALUE_ADDR 0x8C0108B0u /* literal-pool word holding the error result */

static uint32_t sext8(uint32_t b)
{
    return ((b & 0xFFu) ^ 0x80u) - 0x80u;
}

static int32_t classify_at(CPUState* cpu, uint32_t addr, uint32_t ret)
{
    return (int32_t)sh4_invoke1(cpu, sh4_fn_8C010684, ret, sext8(sh4_read8(cpu, addr)));
}

static int32_t error_result(CPUState* cpu)
{
    return (int32_t)sh4_read32(cpu, ERROR_VALUE_ADDR);
}

static int32_t evaluate(CPUState* cpu, uint32_t p)
{
    uint32_t ops[STACK_DEPTH];
    uint32_t vals[STACK_DEPTH];
    int32_t nops = 0;
    int32_t nvals = 0;

    for (;;) {
        int32_t c = classify_at(cpu, p, 0x8C010754u);

        if (c == TOK_DIGIT) {
            /* Parse a decimal number. */
            uint32_t num = 0;
            uint32_t q = p;
            while (classify_at(cpu, q, 0x8C01079Cu) == TOK_DIGIT) {
                num = num * 10u + sext8(sh4_read8(cpu, q)) - 48u;
                q++;
            }
            if (nvals == STACK_DEPTH)
                return error_result(cpu);
            vals[nvals++] = num;
            p = q;
            continue;
        }

        if (c == TOK_LPAREN) {
            if (nops == STACK_DEPTH)
                return error_result(cpu);
            ops[nops++] = TOK_LPAREN;
            p++;
            continue;
        }

        if (c == TOK_INVALID)
            return error_result(cpu);

        /* Operator, ')' or end: reduce the operator stack as needed. */
        int32_t saved = nops;
        if (nops > 0) {
            for (;;) {
                saved = nops;
                uint32_t op = ops[nops - 1];
                nops--;
                if (op == TOK_LPAREN)
                    break;
                bool reduce;
                if (c == TOK_END || c == TOK_RPAREN) {
                    reduce = true;
                } else {
                    int32_t p_top = (int32_t)sh4_invoke1(cpu, sh4_fn_8C0106DA, 0x8C01080Cu, op);
                    int32_t p_cur = (int32_t)sh4_invoke1(cpu, sh4_fn_8C0106DA, 0x8C010814u, (uint32_t)c);
                    reduce = p_top >= p_cur;
                }
                if (!reduce)
                    break;
                if (nvals <= 1)
                    return error_result(cpu);
                nvals--;
                vals[nvals - 1] = sh4_invoke3(cpu, sh4_fn_8C0106F2, 0x8C0107E6u, op,
                                              vals[nvals - 1], vals[nvals]);
                if (nops == 0) {
                    saved = 0;
                    break;
                }
            }
        }

        if (c == TOK_END) {
            if (nvals != 1 || saved != 0)
                return error_result(cpu);
            return (int32_t)vals[0];
        }
        if (c == TOK_RPAREN) {
            if (saved == 0)
                return error_result(cpu);
            nops = saved - 1; /* drop the matching '(' */
        } else {
            if (saved == STACK_DEPTH)
                return error_result(cpu);
            ops[saved] = (uint32_t)c;
            nops = saved + 1;
        }
        p++;
    }
}

void sh4_fn_8C010734(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)evaluate(cpu, cpu->r[4]);
    cpu->pc = ret;
}
