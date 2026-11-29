/* sh4_fn_8C010100 - _tree_insert - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C010100.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 80dc1fdb6166fcc4...
 *
 * Recursive binary-tree insert: a NULL node allocates a fresh 16-byte node
 * from a 64-entry pool (key, count=1, depth, key byte, NULL children);
 * otherwise recurses left/right by signed key comparison or increments the
 * duplicate counter, returning the (possibly new) node pointer.
 * Assumes: Register state (T, r0, r1, r15, etc.) is set before each memory
 * access in the same order as the original, so a stop inside any access sees
 * the same state.
 * Assumes: Indirect calls kept as sh4_call/sh4_check_return with the exact
 * register state.
 * Assumes: Literal pool reads at 0x8C010170/74/78 are kept as reads.
 */
#include "program.h"
#include <stdbool.h>

#define NODE_COUNT_PTR_LITERAL 0x8C010170u /* literal: address of the node counter */
#define NODE_POOL_LITERAL      0x8C010174u /* literal: base of the node pool */
#define TREE_INSERT_LITERAL    0x8C010178u /* literal: address of _tree_insert */
#define MAX_NODES              63u

static uint32_t sext8(uint32_t v) { return ((v & 0xFFu) ^ 0x80u) - 0x80u; }

/* MOV R8,R0; LDS.L @R15+,PR; RTS; MOV.L @R15+,R8 */
static void pop_and_return(CPUState* cpu) {
    cpu->r[0] = cpu->r[8];
    cpu->pr = sh4_read32(cpu, cpu->r[15]);
    cpu->r[15] += 4u;
    cpu->r[8] = sh4_read32(cpu, cpu->r[15]);
    cpu->r[15] += 4u;
    cpu->pc = cpu->pr;
}

/* Recurse into the child stored at node + child_offset and store the result back there. */
static void insert_into_child(CPUState* cpu, uint32_t node, uint32_t child_offset, uint32_t ret) {
    cpu->r[6] = sext8(cpu->r[6] + 1u);           /* depth + 1 */
    uint32_t target = sh4_read32(cpu, TREE_INSERT_LITERAL);
    cpu->r[0] = target;
    cpu->pr = ret;
    cpu->r[4] = sh4_read32(cpu, node + child_offset);
    sh4_call(cpu, target);
    sh4_check_return(cpu, ret);
    sh4_write32(cpu, cpu->r[8] + child_offset, cpu->r[0]);
}

void sh4_fn_8C010100(CPUState* cpu) {
    uint32_t sp = cpu->r[15];
    sh4_write32(cpu, sp - 4u, cpu->r[8]);
    cpu->r[15] = sp - 4u;
    sh4_write32(cpu, sp - 8u, cpu->pr);
    cpu->r[15] = sp - 8u;

    uint32_t node = cpu->r[4];
    uint32_t key = cpu->r[5];
    cpu->r[8] = node;
    cpu->sr_t = (node == 0);
    cpu->r[6] = sext8(cpu->r[6]);                /* depth as signed byte */

    if (node == 0) {
        /* Allocate a new node from the pool if there is room. */
        uint32_t count_ptr = sh4_read32(cpu, NODE_COUNT_PTR_LITERAL);
        cpu->r[1] = count_ptr;
        uint32_t count = sh4_read32(cpu, count_ptr);
        cpu->r[1] = count;
        cpu->r[2] = MAX_NODES;
        cpu->r[3] = count;
        cpu->sr_t = count > MAX_NODES;
        if (!cpu->sr_t) {
            cpu->r[3] = count + 1u;
            count_ptr = sh4_read32(cpu, NODE_COUNT_PTR_LITERAL);
            cpu->r[2] = count_ptr;
            sh4_write32(cpu, count_ptr, count + 1u);
            cpu->r[1] = count << 4;
            uint32_t new_node = sh4_read32(cpu, NODE_POOL_LITERAL) + (count << 4);
            cpu->r[8] = new_node;
            sh4_write32(cpu, new_node, key);              /* key */
            cpu->r[0] = 1u;
            sh4_write16(cpu, new_node + 4u, 1u);          /* count = 1 */
            cpu->r[0] = cpu->r[6];
            sh4_write8(cpu, new_node + 6u, cpu->r[6]);    /* depth */
            cpu->r[0] = key;
            sh4_write8(cpu, new_node + 7u, key);          /* low byte of key */
            cpu->r[1] = 0;
            sh4_write32(cpu, new_node + 12u, 0);          /* right = NULL */
            sh4_write32(cpu, new_node + 8u, 0);           /* left = NULL */
        }
    } else {
        uint32_t node_key = sh4_read32(cpu, node);
        cpu->r[1] = node_key;
        bool greater = (int32_t)node_key > (int32_t)key;
        cpu->sr_t = (int32_t)node_key >= (int32_t)key;
        if (greater) {
            insert_into_child(cpu, node, 8u, 0x8C01015Eu);   /* left */
        } else if (!cpu->sr_t) {
            insert_into_child(cpu, node, 12u, 0x8C01016Cu);  /* right */
        } else {
            /* Duplicate key: bump the 16-bit counter. */
            uint32_t c = (sh4_read16(cpu, node + 4u) ^ 0x8000u) - 0x8000u;
            cpu->r[0] = c + 1u;
            sh4_write16(cpu, node + 4u, c + 1u);
        }
    }
    pop_and_return(cpu);
}
