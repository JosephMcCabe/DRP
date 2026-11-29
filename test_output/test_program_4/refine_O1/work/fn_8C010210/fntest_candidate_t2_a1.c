/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010210 fntest_candidate
#include "program.h"

/* Literal pool word holding the address of the 64-character alphabet. */
#define ALPHABET_PTR_ADDR 0x8C010320u

static uint8_t alphabet_char(CPUState* cpu, uint32_t table, uint32_t index)
{
    return (uint8_t)sh4_read8(cpu, table + index);
}

static uint32_t base64_encode(CPUState* cpu, uint32_t src, uint32_t len, uint32_t dst)
{
    uint32_t out = 0;   /* output index */
    uint32_t pos = 0;   /* input index of the leftover bytes */

    if (len > 2) {
        const uint32_t table = sh4_read32(cpu, ALPHABET_PTR_ADDR);
        uint32_t in = 0;
        for (;;) {
            const uint32_t p = src + in;
            const uint32_t b0 = sh4_read8(cpu, p);
            const uint32_t b1 = sh4_read8(cpu, p + 1u);
            const uint32_t b2 = sh4_read8(cpu, p + 2u);
            const uint32_t hi = (b0 << 16) | (b1 << 8);
            const uint32_t triple = hi | b2;

            sh4_write8(cpu, dst + out, alphabet_char(cpu, table, hi >> 18));
            sh4_write8(cpu, dst + out + 1u, alphabet_char(cpu, table, (hi >> 12) & 63u));
            sh4_write8(cpu, dst + out + 2u, alphabet_char(cpu, table, (triple >> 6) & 63u));
            sh4_write8(cpu, dst + out + 3u, alphabet_char(cpu, table, triple & 63u));
            out += 4u;

            /* Line break after every 64 output characters. */
            if ((out & 63u) == 0) {
                sh4_write8(cpu, dst + out, '\n');
                out += 1u;
            }

            in += 3u;
            if (in + 2u >= len)
                break;
        }
        pos = in;
    }

    if (len > pos) {
        const uint32_t b0 = sh4_read8(cpu, src + pos);
        if (pos + 1u >= len) {
            /* One leftover byte: two characters and "==". */
            const uint32_t table = sh4_read32(cpu, ALPHABET_PTR_ADDR);
            const uint32_t hi = b0 << 16;
            sh4_write8(cpu, dst + out, alphabet_char(cpu, table, hi >> 18));
            sh4_write8(cpu, dst + out + 1u, alphabet_char(cpu, table, (hi >> 12) & 63u));
            sh4_write8(cpu, dst + out + 2u, '=');
            sh4_write8(cpu, dst + out + 3u, '=');
        } else {
            /* Two leftover bytes: three characters and "=". */
            const uint32_t b1 = sh4_read8(cpu, src + pos + 1u);
            const uint32_t pair = (b0 << 16) | (b1 << 8);
            const uint32_t table = sh4_read32(cpu, ALPHABET_PTR_ADDR);
            sh4_write8(cpu, dst + out, alphabet_char(cpu, table, (b0 << 16) >> 18));
            sh4_write8(cpu, dst + out + 1u, alphabet_char(cpu, table, (pair >> 12) & 63u));
            sh4_write8(cpu, dst + out + 2u, alphabet_char(cpu, table, (pair >> 6) & 63u));
            sh4_write8(cpu, dst + out + 3u, '=');
        }
        out += 4u;
    }

    sh4_write8(cpu, dst + out, 0);
    return out;
}

void sh4_fn_8C010210(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = base64_encode(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
