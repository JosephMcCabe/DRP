/* sh4_fn_8C010958 - _run_tests - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 run_tests(ptr out)
 * Equivalent to the original translation (original/fn_8C010958.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 60047d9c0d274685...
 *
 * Test driver that writes a sequence of result words into the output buffer:
 * tree tests (insert/inorder/height/find/sum), list push/merge/reverse/store,
 * folds, record copy/sort/signature/table text packets, expression evaluation
 * and ring-buffer runs, returning the final word index + 11.
 * Assumes: Literal-pool constants are read from the code area at run time
 * rather than hard-coded; the call targets loaded from the pool are the
 * functions named in the analysis.
 * Assumes: Loop bounds read from 16-bit pool constants (0x8C010BA8/AA/AC) are
 * kept as run-time reads, so loop behaviour matches the original whatever they
 * hold.
 * Assumes: The stack-frame spills (n+6, idx*4, out+idx*4) are kept in C
 * locals.
 */
#include "program.h"

/* Arithmetic shift right by 4 (SHAD with count -4), written with unsigned ops. */
static uint32_t asr4(uint32_t x)
{
    uint32_t r = x >> 4;
    if (x & 0x80000000u)
        r |= 0xF0000000u;
    return r;
}

static uint32_t sext16(uint32_t v)
{
    return ((v & 0xFFFFu) ^ 0x8000u) - 0x8000u;
}

/* Node index from a tree_find result: -1 when not found, else (node - base) / 16. */
static uint32_t node_index(CPUState* cpu, uint32_t node)
{
    if (node == 0)
        return 0xFFFFFFFFu;
    return asr4(node - sh4_read32(cpu, 0x8C010BD4u));
}

static uint32_t run_tests(CPUState* cpu, uint32_t out)
{
    /* Header message. */
    sh4_invoke2(cpu, sh4_fn_8C01006C, 0x8C010972u, out, sh4_read32(cpu, 0x8C010BB0u));
    sh4_write32(cpu, out + 64, sh4_read32(cpu, 0x8C010BB8u));
    uint32_t counter = sh4_read32(cpu, 0x8C010BBCu);
    sh4_write32(cpu, counter, 0);

    /* Build a tree from 20 keys. */
    uint32_t keys = sh4_read32(cpu, 0x8C010BC0u);
    uint32_t root = 0;
    for (uint32_t p = keys; p != keys + 80; p += 4)
        root = sh4_invoke3(cpu, sh4_fn_8C010100, 0x8C010992u, root, sh4_read32(cpu, p), 0);

    uint32_t n = sh4_invoke3(cpu, sh4_fn_8C01017C, 0x8C0109A2u, root, out, 17);
    uint32_t slot = out + n * 4;
    uint32_t height = sh4_invoke1(cpu, sh4_fn_8C0101C8, 0x8C0109B2u, root);
    sh4_write32(cpu, slot, height);
    sh4_write32(cpu, slot + 4, sh4_read32(cpu, sh4_read32(cpu, 0x8C010BBCu)));

    uint32_t f = sh4_invoke2(cpu, sh4_fn_8C010200, 0x8C0109C2u, root, 45);
    sh4_write32(cpu, slot + 8, node_index(cpu, f));
    f = sh4_invoke2(cpu, sh4_fn_8C010200, 0x8C0109E0u, root, 46);
    sh4_write32(cpu, slot + 12, node_index(cpu, f));
    uint32_t sum = sh4_invoke1(cpu, sh4_fn_8C010226, 0x8C0109FAu, root);
    sh4_write32(cpu, slot + 16, sum);
    uint32_t idx = n + 6;
    sh4_write32(cpu, slot + 20, sh4_read32(cpu, 0x8C010BDCu));
    sh4_write32(cpu, sh4_read32(cpu, 0x8C010BE0u), 0);

    /* Two lists. */
    uint32_t list1 = 0;
    uint32_t tag = 30;
    do {
        list1 = sh4_invoke2(cpu, sh4_fn_8C010258, 0x8C010A16u, list1, tag);
        tag -= 3;
    } while (tag != 0);

    uint32_t t = sext16(sh4_read16(cpu, 0x8C010BA8u));
    uint32_t t_end = sext16(sh4_read16(cpu, 0x8C010BAAu));
    uint32_t list2 = 0;
    do {
        list2 = sh4_invoke2(cpu, sh4_fn_8C010258, 0x8C010A2Cu, list2, t);
        t += sext16(sh4_read16(cpu, 0x8C010BACu));
    } while (t != t_end);

    idx = sh4_invoke3(cpu, sh4_fn_8C0102D6, 0x8C010A40u, list1, out, idx);
    uint32_t merged = sh4_invoke2(cpu, sh4_fn_8C010292, 0x8C010A4Au, list1, list2);
    idx = sh4_invoke3(cpu, sh4_fn_8C0102D6, 0x8C010A54u, merged, out, idx);
    uint32_t rev = sh4_invoke1(cpu, sh4_fn_8C010278, 0x8C010A5Cu, merged);
    idx = sh4_invoke3(cpu, sh4_fn_8C0102D6, 0x8C010A64u, rev, out, idx);

    /* Folds. */
    slot = out + idx * 4;
    sh4_write32(cpu, slot, sh4_read32(cpu, 0x8C010BF4u));
    uint32_t fold_table = sh4_read32(cpu, 0x8C010BF8u);
    uint32_t fold_data = sh4_read32(cpu, 0x8C010BFCu);
    for (uint32_t i = 0; i < 6; i++) {
        uint32_t op = sh4_read32(cpu, fold_table + i * 4);
        uint32_t r = sh4_invoke4(cpu, sh4_fn_8C010324, 0x8C010A86u, fold_data, 7, op, i);
        sh4_write32(cpu, slot + 4 + i * 4, r);
    }
    uint32_t r = sh4_invoke4(cpu, sh4_fn_8C010324, 0x8C010A9Eu, sh4_read32(cpu, 0x8C010BFCu), 7,
                             sh4_read32(cpu, 0x8C010C04u), 1);
    sh4_write32(cpu, slot + 28, r);
    sh4_write32(cpu, slot + 32, sh4_read32(cpu, 0x8C010C08u));

    /* Records. */
    uint32_t records = sh4_read32(cpu, 0x8C010C0Cu);
    uint32_t src = sh4_read32(cpu, 0x8C010C10u);
    for (uint32_t i = 0; i < 8; i++)
        sh4_invoke2(cpu, sh4_fn_8C0103E0, 0x8C010AB8u, records + i * 12, src + i * 12);

    sh4_invoke3(cpu, sh4_fn_8C0103FE, 0x8C010ACCu, records, 8, sh4_read32(cpu, 0x8C010C1Cu));
    uint32_t sig = sh4_invoke2(cpu, sh4_fn_8C010484, 0x8C010ADCu, records, 8);
    sh4_write32(cpu, slot + 36, sig);
    uint32_t len = sh4_invoke3(cpu, sh4_fn_8C0105B8, 0x8C010AE8u, records, 8, sh4_read32(cpu, 0x8C010C28u));
    idx = sh4_invoke4(cpu, sh4_fn_8C010084, 0x8C010AF4u, out, idx + 10, sh4_read32(cpu, 0x8C010C30u), len);

    sh4_invoke3(cpu, sh4_fn_8C0103FE, 0x8C010AFEu, records, 8, sh4_read32(cpu, 0x8C010C34u));
    slot = out + idx * 4;
    sig = sh4_invoke2(cpu, sh4_fn_8C010484, 0x8C010B0Eu, records, 8);
    sh4_write32(cpu, slot, sig);
    sh4_invoke3(cpu, sh4_fn_8C0103FE, 0x8C010B1Au, records, 8, sh4_read32(cpu, 0x8C010C38u));
    sig = sh4_invoke2(cpu, sh4_fn_8C010484, 0x8C010B2Au, records, 8);
    sh4_write32(cpu, slot + 4, sig);
    len = sh4_invoke3(cpu, sh4_fn_8C0105B8, 0x8C010B34u, records, 8, sh4_read32(cpu, 0x8C010C3Cu));
    idx = sh4_invoke4(cpu, sh4_fn_8C010084, 0x8C010B3Eu, out, idx + 2, sh4_read32(cpu, 0x8C010C30u), len);

    /* Expressions. */
    slot = out + idx * 4;
    sh4_write32(cpu, slot, sh4_read32(cpu, 0x8C010C40u));
    uint32_t exprs = sh4_read32(cpu, 0x8C010C44u);
    for (uint32_t i = 0; i < 6; i++) {
        uint32_t v = sh4_invoke1(cpu, sh4_fn_8C010734, 0x8C010B5Cu, sh4_read32(cpu, exprs + i * 4));
        sh4_write32(cpu, slot + 4 + i * 4, v);
    }
    sh4_write32(cpu, slot + 28, sh4_read32(cpu, 0x8C010C4Cu));

    /* Ring buffer. */
    uint32_t ring = sh4_invoke1(cpu, sh4_fn_8C0108B4, 0x8C010B78u, 10);
    sh4_write32(cpu, slot + 32, ring);
    ring = sh4_invoke1(cpu, sh4_fn_8C0108B4, 0x8C010B82u, sext16(sh4_read16(cpu, 0x8C010BAEu)));
    sh4_write32(cpu, slot + 36, ring);
    sh4_write32(cpu, slot + 40, sh4_read32(cpu, 0x8C010C54u));

    return idx + 11;
}

void sh4_fn_8C010958(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = run_tests(cpu, cpu->r[4]);
    cpu->pc = ret;
}
