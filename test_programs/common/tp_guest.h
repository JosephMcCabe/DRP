/* Helpers for the test programs themselves (compiled into the Dreamcast
 * build, so they get recompiled and tested too). Not used by the runners. */
#ifndef TP_GUEST_H
#define TP_GUEST_H

#include "test_program.h"

/* Not every program uses every helper. */
#if defined(__GNUC__) || defined(__clang__)
#define TP_HELPER static KEEP __attribute__((unused))
#else
#define TP_HELPER static KEEP
#endif

/* Packs `s` into out[0 .. words-1], 4 characters per word, first character in
 * the low byte, NUL-padded. Returns the number of characters packed. */
TP_HELPER uint32_t tp_pack(const char *s, uint32_t *out, uint32_t words) {
    uint32_t i;
    for (i = 0; i < words; ++i) out[i] = 0;
    for (i = 0; s[i] != '\0' && i < 4u * words; ++i) {
        out[i / 4u] |= (uint32_t)(uint8_t)s[i] << (8u * (i % 4u));
    }
    return i;
}

/* The program's title, in out[0 .. TP_MESSAGE_WORDS-1]. */
TP_HELPER void tp_message(uint32_t *out, const char *title) {
    tp_pack(title, out, TP_MESSAGE_WORDS);
}

/* Appends a text block (a marker, then the packed text) at out[k]; returns
 * the new k. */
TP_HELPER int tp_text(uint32_t *out, int k, const char *text, uint32_t length) {
    uint32_t words = (length + 4u) / 4u;   /* room for at least one NUL */
    uint32_t i;
    out[k++] = TP_TEXT_MARK | words;
    for (i = 0; i < words; ++i) out[k + (int)i] = 0;
    for (i = 0; i < length; ++i) {
        out[k + (int)(i / 4u)] |= (uint32_t)(uint8_t)text[i] << (8u * (i % 4u));
    }
    return k + (int)words;
}

#define TP_GROUP(n) (out[k++] = TP_GROUP_MARK + (uint32_t)(n))

#endif
