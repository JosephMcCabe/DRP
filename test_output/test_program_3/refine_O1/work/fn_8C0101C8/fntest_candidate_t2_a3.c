/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0101C8 fntest_candidate
#include "program.h"

static void push32(CPUState* cpu, uint32_t value)
{
    cpu->r[15] -= 4u;
    sh4_write32(cpu, cpu->r[15], value);
}

static uint32_t pop32(CPUState* cpu)
{
    const uint32_t value = sh4_read32(cpu, cpu->r[15]);
    cpu->r[15] += 4u;
    return value;
}

/* _tree_height(node): 0 for NULL, else 1 + max(height(node->left @+8), height(node->right @+12)). */
void sh4_fn_8C0101C8(CPUState* cpu)
{
    const uint32_t node = cpu->r[4];

    cpu->sr_t = (node == 0);
    if (node == 0) {
        cpu->r[0] = 0;
        cpu->pc = cpu->pr;
        return;
    }

    push32(cpu, cpu->r[8]);
    push32(cpu, cpu->r[9]);
    push32(cpu, cpu->r[10]);
    push32(cpu, cpu->pr);

    cpu->r[8] = node;
    cpu->r[10] = sh4_read32(cpu, 0x8C0101FCu);   /* height function pointer */

    /* left subtree */
    cpu->pr = 0x8C0101DCu;
    cpu->r[4] = sh4_read32(cpu, node + 8u);
    sh4_call(cpu, cpu->r[10]);
    sh4_check_return(cpu, 0x8C0101DCu);
    cpu->r[9] = cpu->r[0];

    /* right subtree */
    cpu->pr = 0x8C0101E2u;
    cpu->r[4] = sh4_read32(cpu, cpu->r[8] + 12u);
    sh4_call(cpu, cpu->r[10]);
    sh4_check_return(cpu, 0x8C0101E2u);

    const uint32_t right_height = cpu->r[0];
    const uint32_t left_height = cpu->r[9];
    cpu->r[1] = right_height;
    cpu->sr_t = (left_height >= right_height);
    cpu->r[0] = (cpu->sr_t ? left_height : right_height) + 1u;

    cpu->pr = pop32(cpu);
    cpu->r[10] = pop32(cpu);
    cpu->r[9] = pop32(cpu);
    const uint32_t ret = cpu->pr;
    cpu->r[8] = pop32(cpu);
    cpu->pc = ret;
}
