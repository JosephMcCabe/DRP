/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010774 fntest_candidate
#include "program.h"

#define TEXT_BUFFER_PTR   0x8C0107FCu /* literal: address of the output text buffer */
#define FRAME_END_PTR     0x8C010800u /* literal: frame address biased by one row (+48) */
#define END_OFFSET_WORD   0x8C0107F8u /* literal: offset of the terminating NUL past the header */

#define FRAME_ROWS 24u
#define FRAME_COLS 48u
#define ROW_STRIDE 51u /* '|' + 48 chars + '|' + '\n' */

static uint32_t frame_to_text(CPUState* cpu, uint32_t header)
{
    /* Copy the NUL-terminated header string into the text buffer. */
    uint32_t len = 0;
    uint32_t c = sh4_read8(cpu, header);
    if (c != 0) {
        const uint32_t out = sh4_read32(cpu, TEXT_BUFFER_PTR);
        do {
            sh4_write8(cpu, out + len, c);
            len++;
            c = sh4_read8(cpu, header + len);
        } while (c != 0);
    }

    const uint32_t buf = sh4_read32(cpu, TEXT_BUFFER_PTR);
    sh4_write8(cpu, buf + len, '\n');

    /* The literal holds the frame address plus one row; the compiler biased it. */
    uint32_t frame = sh4_read32(cpu, FRAME_END_PTR) - FRAME_COLS;
    uint32_t row_start = buf + len + 1;
    for (uint32_t row = 0; row < FRAME_ROWS; row++) {
        sh4_write8(cpu, row_start, '|');
        for (uint32_t col = 0; col < FRAME_COLS; col++) {
            uint32_t ch = sh4_read8(cpu, frame + col);
            sh4_write8(cpu, row_start + 1 + col, ch);
        }
        sh4_write8(cpu, row_start + 1 + FRAME_COLS, '|');
        sh4_write8(cpu, row_start + 2 + FRAME_COLS, '\n');
        frame += FRAME_COLS;
        row_start += ROW_STRIDE;
    }

    const uint32_t end_offset = (uint32_t)(int32_t)(int16_t)(uint16_t)sh4_read16(cpu, END_OFFSET_WORD);
    const uint32_t end = end_offset + len;
    const uint32_t buf2 = sh4_read32(cpu, TEXT_BUFFER_PTR);
    sh4_write8(cpu, buf2 + end, 0);
    return end;
}

void sh4_fn_8C010774(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = frame_to_text(cpu, cpu->r[4]);
    cpu->pc = ret;
}
