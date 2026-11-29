/* sh4_fn_8C01017C - _tree_inorder - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C01017C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 9038951ab9640ca6...
 *
 * Recursive in-order traversal of a binary tree that writes, for each node, an
 * 8-byte record (key word, then sign-extended byte<<16 | halfword) into an
 * output array at a running index that advances by 2 words per node, returning
 * the final index.
 * Assumes: The literal at 0x8C0101C4 holds the recursion target (normally this
 * function); the call is kept as sh4_call + sh4_check_return so register state
 * at each call matches exactly.
 * Assumes: Registers are re-read from cpu after each call, as the original
 * does, rather than assuming the callee preserved them.
 */
#include "program.h"

/* In-order walk of a binary tree. Each node: +0 word key, +4 halfword, +6 byte,
 * +8 left child, +12 right child. Each visited node writes an 8-byte record into
 * out[index]: the key, then (signed byte << 16) | halfword. r4 = node, r5 = output
 * base, r6 = running index; returns the next index. The recursion goes through a
 * function pointer loaded from the literal pool, kept as a register-level call. */
void sh4_fn_8C01017C(CPUState* cpu) {
    const uint32_t node = cpu->r[4];

    cpu->sr_t = (node == 0);
    if (node == 0) {
        /* Empty subtree: return the index unchanged. */
        cpu->r[0] = cpu->r[6];
        cpu->pc = cpu->pr;
        return;
    }

    /* Prologue: save r8, r9, r10 and PR. */
    const uint32_t sp = cpu->r[15];
    sh4_write32(cpu, sp - 4u, cpu->r[8]);
    sh4_write32(cpu, sp - 8u, cpu->r[9]);
    sh4_write32(cpu, sp - 12u, cpu->r[10]);
    sh4_write32(cpu, sp - 16u, cpu->pr);
    cpu->r[15] = sp - 16u;

    cpu->r[8] = node;
    cpu->r[9] = cpu->r[5];                       /* output base */
    cpu->r[10] = sh4_read32(cpu, 0x8C0101C4u);   /* recursion target */

    /* Visit the left subtree (r5, r6 passed through unchanged). */
    cpu->pr = 0x8C010192u;
    cpu->r[4] = sh4_read32(cpu, node + 8u);
    sh4_call(cpu, cpu->r[10]);
    sh4_check_return(cpu, 0x8C010192u);

    /* Emit the record for this node at out + index * 4. */
    {
        const uint32_t index = cpu->r[0];
        const uint32_t offset = index << 2;
        const uint32_t cur = cpu->r[8];
        const uint32_t base = cpu->r[9];
        const uint32_t key = sh4_read32(cpu, cur);
        sh4_write32(cpu, base + offset, key);
        const uint32_t record = base + offset;
        const uint32_t hi = ((sh4_read8(cpu, cur + 6u) & 0xFFu) ^ 0x80u) - 0x80u;
        const uint32_t lo = sh4_read16(cpu, cur + 4u) & 0xFFFFu;
        const uint32_t packed = (hi << 16) | lo;
        sh4_write32(cpu, record + 4u, packed);

        cpu->r[0] = lo;
        cpu->r[1] = packed;
        cpu->r[2] = record;
        cpu->r[6] = index + 2u;
        cpu->r[5] = base;

        /* Visit the right subtree; its result is ours. */
        cpu->pr = 0x8C0101B4u;
        cpu->r[4] = sh4_read32(cpu, cur + 12u);
        sh4_call(cpu, cpu->r[10]);
        sh4_check_return(cpu, 0x8C0101B4u);
    }

    /* Epilogue: restore PR, r10, r9, r8. */
    {
        const uint32_t s = cpu->r[15];
        cpu->pr = sh4_read32(cpu, s);
        cpu->r[10] = sh4_read32(cpu, s + 4u);
        cpu->r[9] = sh4_read32(cpu, s + 8u);
        cpu->r[8] = sh4_read32(cpu, s + 12u);
        cpu->r[15] = s + 16u;
    }
    cpu->pc = cpu->pr;
}
