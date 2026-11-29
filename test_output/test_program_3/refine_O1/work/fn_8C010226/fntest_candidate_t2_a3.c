/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010226 fntest_candidate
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
