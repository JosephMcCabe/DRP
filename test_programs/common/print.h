/* One printing routine for both runners, so their outputs can be compared
 * line for line with fc. */
#ifndef TP_PRINT_H
#define TP_PRINT_H

#include "test_program.h"

#include <stdio.h>

static void tp_print_results(const uint32_t *results, int count) {
    char message[4 * TP_MESSAGE_WORDS + 1];
    int i;
    for (i = 0; i < 4 * TP_MESSAGE_WORDS; ++i) {
        message[i] = (char)(results[i / 4] >> (8 * (i % 4)));
    }
    message[4 * TP_MESSAGE_WORDS] = '\0';
    printf("message: %s\n", message);
    printf("%d results\n", count);

    for (i = TP_MESSAGE_WORDS; i < count; ++i) {
        const uint32_t w = results[i];
        if ((w & 0xFFFF0000u) == TP_GROUP_MARK) {
            printf("--- group %u ---\n", (unsigned)(w & 0xFFFFu));
        } else if ((w & 0xFFFF0000u) == TP_TEXT_MARK && i + (int)(w & 0xFFFFu) < count) {
            /* A text block: printed as text, plus a checksum of its words so
             * any difference in it shows up even in unprintable bytes. */
            const int words = (int)(w & 0xFFFFu);
            uint32_t sum = 0;
            int j, at_line_start = 1;
            for (j = 1; j <= words; ++j) {
                int b;
                sum = sum * 31u + results[i + j];
                for (b = 0; b < 4; ++b) {
                    const char c = (char)(results[i + j] >> (8 * b));
                    if (c == '\0') continue;
                    putchar(c == '\n' || (c >= 32 && c < 127) ? c : '?');
                    at_line_start = (c == '\n');
                }
            }
            if (!at_line_start) putchar('\n');
            printf("(text: %d words, checksum 0x%08X)\n", words, (unsigned)sum);
            i += words;
        } else {
            printf("[%4d] 0x%08X\n", i, (unsigned)w);
        }
    }
}

#endif
