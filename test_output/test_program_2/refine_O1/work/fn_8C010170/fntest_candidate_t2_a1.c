/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010170 fntest_candidate
#include "program.h"

/* Recursive call to _hanoi with six arguments: the last two go on the guest
 * stack at the callee's r15 + 0 and + 4 (the original's frame is 40 bytes). */
static void call_hanoi(CPUState* cpu, uint32_t ret, uint32_t disks, uint32_t from,
                       uint32_t to, uint32_t via, uint32_t move_count, uint32_t checksum)
{
    const uint32_t sp = cpu->r[15];
    const uint32_t callee_sp = sp - 40u;
    sh4_write32(cpu, callee_sp + 4u, checksum);
    sh4_write32(cpu, callee_sp, move_count);
    cpu->r[15] = callee_sp;
    sh4_invoke4(cpu, sh4_fn_8C010170, ret, disks, from, to, via);
    cpu->r[15] = sp;
}

static void hanoi(CPUState* cpu, uint32_t disks, uint32_t from, uint32_t to, uint32_t via,
                  uint32_t move_count, uint32_t checksum)
{
    if (disks == 0)
        return;

    const uint32_t smaller = disks - 1u;

    /* Move n-1 disks from 'from' to 'via', using 'to' as spare. */
    call_hanoi(cpu, 0x8C0101B6u, smaller, from, via, to, move_count, checksum);

    /* Record the move of the largest disk. */
    sh4_write32(cpu, move_count, sh4_read32(cpu, move_count) + 1u);
    const uint32_t sum = sh4_read32(cpu, checksum);
    sh4_write32(cpu, checksum, sum * 31u + to + from * 3u);

    /* Move n-1 disks from 'via' to 'to', using 'from' as spare. */
    call_hanoi(cpu, 0x8C0101E0u, smaller, via, to, from, move_count, checksum);
}

void sh4_fn_8C010170(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    const uint32_t sp = cpu->r[15];
    const uint32_t move_count = sh4_read32(cpu, sp);
    const uint32_t checksum = sh4_read32(cpu, sp + 4u);
    hanoi(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7], move_count, checksum);
    cpu->pc = ret;
}
