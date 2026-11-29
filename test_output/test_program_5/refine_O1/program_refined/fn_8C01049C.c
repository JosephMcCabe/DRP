/* sh4_fn_8C01049C - _clear_frame - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * void clear_frame(void)
 * Equivalent to the original translation (original/fn_8C01049C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 45112d06ff083175...
 *
 * Clears a 24x48 text frame: fills each row's character buffer with spaces
 * (bytes) and the parallel 32-bit colour/attribute buffer with a constant fill
 * value, advancing the colour row by a 16-bit stride from the literal pool.
 * Assumes: No caller reads R0, so the function is void with no arguments.
 * Assumes: Literal-pool words are read once except the stride, which is
 * re-read per row as in the original, so behaviour matches even if a buffer
 * overlapped the literal pool (the 32-bit literals are read before any write
 * in both versions).
 * Assumes: Only R0-R7 and T are clobbered, none of which Tier 2 must preserve;
 * FPU registers are untouched.
 */
#include "program.h"

/* Literal-pool constants of the guest function. */
#define LIT_COLOR_BASE   0x8C0104CCu  /* address of the 32-bit attribute/colour buffer */
#define LIT_CHAR_BASE    0x8C0104D0u  /* end of first text row (row start + 48) */
#define LIT_FILL_VALUE   0x8C0104D4u  /* 32-bit value stored in every colour cell */
#define LIT_ROW_STRIDE   0x8C0104C8u  /* signed 16-bit byte stride between colour rows */

enum { FRAME_ROWS = 24, FRAME_COLS = 48 };

static void clear_frame(CPUState* cpu)
{
    uint32_t color_row = sh4_read32(cpu, LIT_COLOR_BASE);
    uint32_t char_row_end = sh4_read32(cpu, LIT_CHAR_BASE);
    const uint32_t fill = sh4_read32(cpu, LIT_FILL_VALUE);

    for (int row = 0; row < FRAME_ROWS; row++) {
        uint32_t char_addr = char_row_end - FRAME_COLS;
        uint32_t color_addr = color_row;
        for (int col = 0; col < FRAME_COLS; col++) {
            sh4_write8(cpu, char_addr, ' ');
            char_addr++;
            sh4_write32(cpu, color_addr, fill);
            color_addr += 4;
        }
        /* MOV.W literal: sign-extended 16-bit row stride (re-read each row like the original). */
        uint32_t stride = ((sh4_read16(cpu, LIT_ROW_STRIDE) & 0xFFFFu) ^ 0x8000u) - 0x8000u;
        color_row += stride;
        char_row_end += FRAME_COLS;
    }
}

void sh4_fn_8C01049C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    clear_frame(cpu);
    cpu->pc = ret;
}
