#include "program.h"

/* Literal pool entries of the original code. */
#define POOL_NODE_COUNT_PTR 0x8C010170u /* address of the allocated-node counter */
#define POOL_NODE_ARRAY     0x8C010174u /* base address of the static node pool */
#define POOL_INSERT_FN      0x8C010178u /* recursive call target (tree_insert) */

#define MAX_NODE_INDEX 63u

static uint32_t sext8(uint32_t v) { return ((v & 0xFFu) ^ 0x80u) - 0x80u; }
static uint32_t sext16(uint32_t v) { return ((v & 0xFFFFu) ^ 0x8000u) - 0x8000u; }

/* Node layout: +0 key, +4 count (16-bit), +6 depth (byte), +7 key low byte,
 * +8 left child, +12 right child.
 * In: R4 = node, R5 = key, R6 = depth. Out: R0 = node (or new node / 0). */
void sh4_fn_8C010100(CPUState* cpu)
{
    /* Prologue: push R8 and PR. */
    uint32_t sp = cpu->r[15];
    sh4_write32(cpu, sp - 4u, cpu->r[8]);
    sh4_write32(cpu, sp - 8u, cpu->pr);
    cpu->r[15] = sp - 8u;

    uint32_t node = cpu->r[4];
    cpu->r[8] = node;
    cpu->sr_t = (node == 0);
    cpu->r[6] = sext8(cpu->r[6]);

    if (node == 0) {
        /* Allocate a new node from the static pool. */
        uint32_t used = sh4_read32(cpu, sh4_read32(cpu, POOL_NODE_COUNT_PTR));
        cpu->r[1] = used;
        cpu->r[2] = MAX_NODE_INDEX;
        cpu->r[3] = used;
        cpu->sr_t = (used > MAX_NODE_INDEX);
        if (!cpu->sr_t) {
            cpu->r[3] = used + 1u;
            cpu->r[2] = sh4_read32(cpu, POOL_NODE_COUNT_PTR);
            sh4_write32(cpu, cpu->r[2], cpu->r[3]);
            uint32_t fresh = sh4_read32(cpu, POOL_NODE_ARRAY) + (used << 4);
            cpu->r[8] = fresh;
            sh4_write32(cpu, fresh, cpu->r[5]);
            sh4_write16(cpu, fresh + 4u, 1u);
            sh4_write8(cpu, fresh + 6u, cpu->r[6]);
            sh4_write8(cpu, fresh + 7u, cpu->r[5]);
            cpu->r[1] = 0;
            sh4_write32(cpu, fresh + 12u, 0u);
            sh4_write32(cpu, fresh + 8u, 0u);
        }
        /* when the pool is full R8 stays 0 and that is returned */
    } else {
        int32_t node_key = (int32_t)sh4_read32(cpu, node);
        int32_t key = (int32_t)cpu->r[5];
        cpu->r[1] = (uint32_t)node_key;
        bool greater = node_key > key;
        cpu->sr_t = (node_key >= key);

        if (greater) {
            /* key < node key: insert into the left subtree */
            cpu->r[6] = sext8(cpu->r[6] + 1u);
            cpu->r[0] = sh4_read32(cpu, POOL_INSERT_FN);
            cpu->pr = 0x8C01015Eu;
            cpu->r[4] = sh4_read32(cpu, node + 8u);
            sh4_call(cpu, cpu->r[0]);
            sh4_check_return(cpu, 0x8C01015Eu);
            sh4_write32(cpu, cpu->r[8] + 8u, cpu->r[0]);
        } else if (cpu->sr_t) {
            /* equal key: bump the occurrence count */
            uint32_t count = sext16(sh4_read16(cpu, node + 4u)) + 1u;
            cpu->r[0] = count;
            sh4_write16(cpu, node + 4u, count);
        } else {
            /* key > node key: insert into the right subtree */
            cpu->r[6] = sext8(cpu->r[6] + 1u);
            cpu->r[0] = sh4_read32(cpu, POOL_INSERT_FN);
            cpu->pr = 0x8C01016Cu;
            cpu->r[4] = sh4_read32(cpu, node + 12u);
            sh4_call(cpu, cpu->r[0]);
            sh4_check_return(cpu, 0x8C01016Cu);
            sh4_write32(cpu, cpu->r[8] + 12u, cpu->r[0]);
        }
    }

    /* Epilogue: return R8, pop PR and R8. */
    cpu->r[0] = cpu->r[8];
    sp = cpu->r[15];
    cpu->pr = sh4_read32(cpu, sp);
    cpu->r[8] = sh4_read32(cpu, sp + 4u);
    cpu->r[15] = sp + 8u;
    cpu->pc = cpu->pr;
}
