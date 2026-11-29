/* sh4_fn_8C0103FE - _sort_records - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C0103FE.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 66632ffbe5c796e8...
 *
 * Insertion sort over an array of 12-byte records using a caller-supplied
 * comparator (r6); records are moved through a copy routine and a key copy
 * kept in the stack frame.
 * Assumes: The copy routine's address is loaded from the literal at 0x8C010480
 * in main RAM and called indirectly, as in the original.
 * Assumes: Registers are kept in cpu-> fields throughout because Tier 1
 * requires exact register state at each call.
 */
#include "program.h"

/* JSR @Rn: set PR, call through the register value, verify the return. */
static void call_through(CPUState* cpu, uint32_t target, uint32_t ret)
{
    cpu->pr = ret;
    sh4_call(cpu, target);
    sh4_check_return(cpu, ret);
}

/* Insertion sort of 12-byte records.
 * r4 = array base, r5 = record count, r6 = comparator (called as cmp(&key, &elem)).
 * Records are moved with the copy routine whose address sits in the literal pool. */
void sh4_fn_8C0103FE(CPUState* cpu)
{
    /* Prologue: save r8-r14 and PR, then reserve a 16-byte frame. */
    uint32_t sp = cpu->r[15];
    sp -= 4; sh4_write32(cpu, sp, cpu->r[8]);
    sp -= 4; sh4_write32(cpu, sp, cpu->r[9]);
    sp -= 4; sh4_write32(cpu, sp, cpu->r[10]);
    sp -= 4; sh4_write32(cpu, sp, cpu->r[11]);
    sp -= 4; sh4_write32(cpu, sp, cpu->r[12]);
    sp -= 4; sh4_write32(cpu, sp, cpu->r[13]);
    sp -= 4; sh4_write32(cpu, sp, cpu->r[14]);
    sp -= 4; sh4_write32(cpu, sp, cpu->pr);
    sp -= 16;
    cpu->r[15] = sp;
    sh4_write32(cpu, sp, cpu->r[4]);   /* frame[0] = array base; frame[4..15] = key record */

    cpu->r[14] = cpu->r[5];            /* count */
    cpu->r[1] = 1;
    cpu->sr_t = (cpu->r[5] > 1u);
    cpu->r[11] = cpu->r[6];            /* comparator */

    if (cpu->sr_t) {
        cpu->r[13] = cpu->r[4] + 12u;  /* &records[i], i starts at 1 */
        cpu->r[10] = sh4_read32(cpu, 0x8C010480u); /* copy_record */
        cpu->r[12] = 1;                /* i */

        for (;;) {
            /* key = records[i] */
            cpu->r[5] = cpu->r[13];
            cpu->r[4] = cpu->r[15] + 4u;
            call_through(cpu, cpu->r[10], 0x8C010448u);

            cpu->r[8] = cpu->r[13] - 12u; /* &records[j - 1] */
            cpu->r[9] = cpu->r[12];       /* j = i */

            for (;;) {
                cpu->r[5] = cpu->r[8];
                cpu->r[4] = cpu->r[15] + 4u;
                call_through(cpu, cpu->r[11], 0x8C010456u);
                cpu->sr_t = ((int32_t)cpu->r[0] >= 0);
                cpu->r[5] = cpu->r[8];
                if (cpu->sr_t)
                    break;            /* key >= records[j-1]: insert here */

                /* records[j] = records[j - 1] */
                cpu->r[4] = cpu->r[8] + 12u;
                call_through(cpu, cpu->r[10], 0x8C010462u);

                cpu->r[9] -= 1u;
                cpu->sr_t = (cpu->r[9] == 0u);
                cpu->r[8] -= 12u;
                if (cpu->sr_t)
                    break;            /* reached the front */
            }

            /* records[j] = key */
            cpu->r[4] = cpu->r[9] * 12u;
            cpu->r[5] = cpu->r[15] + 4u;
            cpu->r[1] = sh4_read32(cpu, cpu->r[15]);
            cpu->r[4] += cpu->r[1];
            call_through(cpu, cpu->r[10], 0x8C010438u);

            cpu->r[12] += 1u;
            cpu->sr_t = (cpu->r[14] == cpu->r[12]);
            cpu->r[13] += 12u;
            if (cpu->sr_t)
                break;
        }
    }

    /* Epilogue */
    sp = cpu->r[15] + 16u;
    cpu->pr = sh4_read32(cpu, sp); sp += 4;
    cpu->r[14] = sh4_read32(cpu, sp); sp += 4;
    cpu->r[13] = sh4_read32(cpu, sp); sp += 4;
    cpu->r[12] = sh4_read32(cpu, sp); sp += 4;
    cpu->r[11] = sh4_read32(cpu, sp); sp += 4;
    cpu->r[10] = sh4_read32(cpu, sp); sp += 4;
    cpu->r[9] = sh4_read32(cpu, sp); sp += 4;
    {
        uint32_t ret = cpu->pr;
        cpu->r[8] = sh4_read32(cpu, sp); sp += 4;
        cpu->r[15] = sp;
        cpu->pc = ret;
    }
}
