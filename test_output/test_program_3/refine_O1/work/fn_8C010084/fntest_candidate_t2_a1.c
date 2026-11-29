/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010084 fntest_candidate
#include "program.h"

/* Literal-pool word holding the packet header tag (low bits are OR'd with the word count). */
#define TP_TEXT_HEADER_ADDR 0x8C0100FCu

static int32_t tp_text(CPUState* cpu, uint32_t buf, uint32_t index, uint32_t text, uint32_t len)
{
    const uint32_t padded = len + 4u;
    const uint32_t words = padded >> 2;          /* payload words */
    const uint32_t payload_index = index + 1u;  /* first payload word */

    /* Header word: tag | word count. */
    const uint32_t header = sh4_read32(cpu, TP_TEXT_HEADER_ADDR);
    sh4_write32(cpu, buf + index * 4u, header | words);

    if (padded > 3u) {
        /* Clear the payload words (the guest loop runs at least once). */
        uint32_t count = words != 0u ? words : 1u;
        uint32_t dst = buf + payload_index * 4u;
        do {
            sh4_write32(cpu, dst, 0u);
            dst += 4u;
        } while (--count != 0u);
    }

    /* Pack the text bytes little-endian into the payload words. */
    for (uint32_t i = 0; i < len; i++) {
        const uint32_t addr = buf + ((i >> 2) + payload_index) * 4u;
        const uint32_t byte = sh4_read8(cpu, text + i) & 0xFFu;
        const uint32_t shift = (i & 3u) * 8u;
        const uint32_t word = sh4_read32(cpu, addr);
        sh4_write32(cpu, addr, (byte << shift) | word);
    }

    return (int32_t)(words + payload_index);
}

void sh4_fn_8C010084(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)tp_text(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
