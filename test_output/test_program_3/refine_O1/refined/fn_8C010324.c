/* sh4_fn_8C010324 - _fold - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C010324.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 82788dd466d86f53...
 *
 * Left fold over an array of words: starting from r7, repeatedly calls the
 * function pointer in r6 with (accumulator, next element) and returns the
 * final accumulator (r7 itself if the count is zero).
 * Assumes: r4 points to an array of 32-bit words, r5 is the element count, r6
 * a callback taking (acc, element), r7 the initial accumulator
 * Assumes: Loop state is re-read from cpu after each call to stay
 * register-exact even if the callee changes r8-r11
 */
#include "program.h"

/* fold(array = r4, count = r5, fn = r6, init = r7):
 *   acc = init; for each element: acc = fn(acc, element); return acc.
 * Register-exact (Tier 1): loop state lives in r8 (index), r9 (count),
 * r10 (fn), r11 (array cursor) and r4 (accumulator), read back from cpu
 * after every call just as the original does. */
void sh4_fn_8C010324(CPUState* cpu) {
    cpu->sr_t = (cpu->r[5] == 0);
    if (cpu->sr_t) {
        /* Empty array: return the initial value. */
        cpu->r[0] = cpu->r[7];
        cpu->pc = cpu->pr;
        return;
    }

    /* Prologue: save r8-r11 and pr. */
    uint32_t sp = cpu->r[15];
    sp -= 4; sh4_write32(cpu, sp, cpu->r[8]);
    sp -= 4; sh4_write32(cpu, sp, cpu->r[9]);
    sp -= 4; sh4_write32(cpu, sp, cpu->r[10]);
    sp -= 4; sh4_write32(cpu, sp, cpu->r[11]);
    sp -= 4; sh4_write32(cpu, sp, cpu->pr);
    cpu->r[15] = sp;

    cpu->r[11] = cpu->r[4]; /* array cursor */
    cpu->r[9] = cpu->r[5];  /* element count */
    cpu->r[10] = cpu->r[6]; /* callback */
    cpu->r[4] = cpu->r[7];  /* accumulator */
    cpu->r[8] = 0;          /* index */

    do {
        /* acc = fn(acc, *cursor++) */
        cpu->pr = 0x8C010340u;
        uint32_t fn = cpu->r[10];
        uint32_t cursor = cpu->r[11];
        cpu->r[5] = sh4_read32(cpu, cursor);
        cpu->r[11] = cursor + 4;
        sh4_call(cpu, fn);
        sh4_check_return(cpu, 0x8C010340u);

        cpu->r[8] += 1;
        cpu->sr_t = (cpu->r[9] == cpu->r[8]);
        cpu->r[4] = cpu->r[0];
    } while (!cpu->sr_t);

    /* Epilogue: restore pr and r11-r8. Result stays in r0. */
    sp = cpu->r[15];
    cpu->pr = sh4_read32(cpu, sp); sp += 4;
    cpu->r[11] = sh4_read32(cpu, sp); sp += 4;
    cpu->r[10] = sh4_read32(cpu, sp); sp += 4;
    cpu->r[9] = sh4_read32(cpu, sp); sp += 4;
    uint32_t ret = cpu->pr;
    cpu->r[8] = sh4_read32(cpu, sp); sp += 4;
    cpu->r[15] = sp;
    cpu->pc = ret;
}
