#include "program.h"

/* fold(array, count, combine, initial): acc = initial; for each of the count
 * words of array, acc = combine(acc, word); returns acc.
 * Kept at register level: the callback is called through sh4_call with the
 * original's exact register state (R6/R7 passed through untouched). */
void sh4_fn_8C010324(CPUState* cpu) {
    if (cpu->r[5] == 0) {
        /* Empty array: return the initial value. */
        cpu->sr_t = 1;
        cpu->r[0] = cpu->r[7];
        cpu->pc = cpu->pr;
        return;
    }
    cpu->sr_t = 0;

    /* Prologue: save R8-R11 and PR. */
    uint32_t sp = cpu->r[15];
    sh4_write32(cpu, sp - 4u, cpu->r[8]);
    sh4_write32(cpu, sp - 8u, cpu->r[9]);
    sh4_write32(cpu, sp - 12u, cpu->r[10]);
    sh4_write32(cpu, sp - 16u, cpu->r[11]);
    sh4_write32(cpu, sp - 20u, cpu->pr);
    cpu->r[15] = sp - 20u;

    cpu->r[11] = cpu->r[4];   /* array cursor */
    cpu->r[9] = cpu->r[5];    /* count */
    cpu->r[10] = cpu->r[6];   /* combine callback */
    cpu->r[4] = cpu->r[7];    /* accumulator = initial */
    cpu->r[8] = 0;            /* index */

    bool done;
    do {
        cpu->pr = 0x8C010340u;
        uint32_t callback = cpu->r[10];
        uint32_t cursor = cpu->r[11];
        cpu->r[5] = sh4_read32(cpu, cursor);   /* element */
        cpu->r[11] = cursor + 4u;
        sh4_call(cpu, callback);
        sh4_check_return(cpu, 0x8C010340u);

        cpu->r[8] += 1u;
        done = (cpu->r[9] == cpu->r[8]);
        cpu->sr_t = done;
        cpu->r[4] = cpu->r[0];               /* accumulator = result */
    } while (!done);

    /* Epilogue: restore PR and R11-R8; result stays in R0. */
    sp = cpu->r[15];
    cpu->pr = sh4_read32(cpu, sp);
    cpu->r[11] = sh4_read32(cpu, sp + 4u);
    cpu->r[10] = sh4_read32(cpu, sp + 8u);
    cpu->r[9] = sh4_read32(cpu, sp + 12u);
    cpu->r[8] = sh4_read32(cpu, sp + 16u);
    cpu->r[15] = sp + 20u;
    cpu->pc = cpu->pr;
}
