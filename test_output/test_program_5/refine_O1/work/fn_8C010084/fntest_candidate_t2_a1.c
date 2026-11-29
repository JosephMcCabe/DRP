/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010084 fntest_candidate
#include "program.h"

/* Appends a text packet at word index `index` of `buf`: a header word
 * (template | payload word count), the payload words zeroed, then the bytes
 * of `text` packed little-endian into those words. Returns the index just
 * past the packet. */
static int32_t tp_text(CPUState* cpu, uint32_t buf, uint32_t index, uint32_t text, uint32_t len)
{
    const uint32_t words = (len + 4u) >> 2;
    const uint32_t payload = index + 1u;

    uint32_t header = sh4_read32(cpu, 0x8C0100FCu) | words;
    sh4_write32(cpu, buf + index * 4u, header);

    if (len + 4u > 3u) {
        /* Zero the payload words (DT loop: a count of 0 behaves as 1). */
        uint32_t count = words ? words : 1u;
        uint32_t addr = buf + payload * 4u;
        do {
            sh4_write32(cpu, addr, 0);
            addr += 4u;
        } while (--count != 0);

        if (len == 0)
            return (int32_t)(words + payload);
    }

    /* OR each byte into its word (DT loop: runs len times, len != 0 here). */
    uint32_t remaining = len;
    uint32_t i = 0;
    do {
        uint32_t addr = buf + ((i >> 2) + payload) * 4u;
        uint32_t byte = sh4_read8(cpu, text + i) & 0xFFu;
        uint32_t shifted = byte << ((i & 3u) * 8u);
        uint32_t word = sh4_read32(cpu, addr);
        sh4_write32(cpu, addr, shifted | word);
        i++;
    } while (--remaining != 0);

    return (int32_t)(words + payload);
}

void sh4_fn_8C010084(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)tp_text(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
