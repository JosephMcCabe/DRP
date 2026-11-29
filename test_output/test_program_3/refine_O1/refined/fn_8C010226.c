/* sh4_fn_8C010226 - _tree_sum_flags - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C010226.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 bdf8fbcfd0ef8c51...
 *
 * Returns 0 for a null node; otherwise returns the sign-extended byte at
 * node+7 plus the recursive sums of the left (node+8) and right (node+12)
 * subtrees.
 * Assumes: Answered at Tier 1 because Tier 2 testing could not exercise the
 * function: the original stopped on almost all generated pointer inputs
 * (random child pointers lead to calls that fail), so the exact original
 * register-level behaviour is reproduced instead.
 * Assumes: The call target is taken from the literal pool at 0x8C010254 and
 * called through R10 exactly as the original does.
 */
#include "program.h"

/* Recursively sums the signed byte at offset 7 of every node in a binary tree.
 * Node layout: +7 int8 flag, +8 left child, +12 right child.
 * Exact-state version: keeps the original register usage, stack frame and
 * calls through R10 (loaded from the literal pool). */
void sh4_fn_8C010226(CPUState* cpu)
{
    const uint32_t node = cpu->r[4];

    cpu->sr_t = (node == 0);
    if (node == 0) {
        cpu->r[0] = 0;
        cpu->pc = cpu->pr;
        return;
    }

    /* Prologue: save R8, R9, R10, PR. */
    uint32_t sp = cpu->r[15];
    sp -= 4; sh4_write32(cpu, sp, cpu->r[8]);
    sp -= 4; sh4_write32(cpu, sp, cpu->r[9]);
    sp -= 4; sh4_write32(cpu, sp, cpu->r[10]);
    sp -= 4; sh4_write32(cpu, sp, cpu->pr);
    cpu->r[15] = sp;

    cpu->r[8] = node;
    const uint32_t flag = (uint32_t)(int32_t)(int8_t)sh4_read8(cpu, node + 7u);
    cpu->r[0] = flag;
    cpu->r[9] = flag;
    cpu->r[10] = sh4_read32(cpu, 0x8C010254u); /* call target (this function) */

    /* Sum of the left subtree. */
    cpu->pr = 0x8C01023Eu;
    cpu->r[4] = sh4_read32(cpu, node + 8u);
    sh4_call(cpu, cpu->r[10]);
    sh4_check_return(cpu, 0x8C01023Eu);
    cpu->r[9] += cpu->r[0];

    /* Sum of the right subtree. */
    cpu->pr = 0x8C010244u;
    cpu->r[4] = sh4_read32(cpu, cpu->r[8] + 12u);
    sh4_call(cpu, cpu->r[10]);
    sh4_check_return(cpu, 0x8C010244u);
    cpu->r[0] += cpu->r[9];

    /* Epilogue: restore PR, R10, R9, R8. */
    sp = cpu->r[15];
    cpu->pr = sh4_read32(cpu, sp);       sp += 4;
    cpu->r[10] = sh4_read32(cpu, sp);    sp += 4;
    cpu->r[9] = sh4_read32(cpu, sp);     sp += 4;
    cpu->r[8] = sh4_read32(cpu, sp);     sp += 4;
    cpu->r[15] = sp;
    cpu->pc = cpu->pr;
}
