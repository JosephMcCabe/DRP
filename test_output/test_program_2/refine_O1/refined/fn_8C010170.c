/* sh4_fn_8C010170 - _hanoi - refined by refine.py (claude-opus-5-5), Tier 2
 * void hanoi(u32 disks, u32 from, u32 to, u32 via, ptr move_count, ptr
 * checksum)
 * Equivalent to the original translation (original/fn_8C010170.c) on 958
 * generated cases (fntest seed 1; 2042 inconclusive).
 * Original sha256 ba06bbcb0d569359...
 *
 * Recursive Towers of Hanoi: for n>0 it moves n-1 disks from->via, increments
 * *move_count, updates *checksum = *checksum*31 + to + from*3, then moves n-1
 * disks via->to.
 * Assumes: The literal at 0x8C0101E4 holds the address of _hanoi itself (as
 * the analysis reports), so the indirect JSR is written as a direct call to
 * sh4_fn_8C010170.
 * Assumes: Stack arguments 5 and 6 are pointers to a move counter and a
 * checksum word; they are re-pushed at entry r15 - 40 / - 36, the same
 * addresses the original uses.
 * Assumes: The SHLD by constant 5 is a plain left shift, so x<<5 - x is
 * written as x*31.
 */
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
