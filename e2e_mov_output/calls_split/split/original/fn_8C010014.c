/* sh4_fn_8C010014 - 0x8C010014..0x8C01001A (3 instructions)
 * Recompiled from calls_split by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C010014(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;

    /* Lifted ADD */
    b0_t0 = cpu->r[7];
    b0_t1 = cpu->r[8];
    b0_t2 = b0_t0 + b0_t1;
    cpu->r[7] = b0_t2;
    /* Lifted RTS */
    b0_t3 = cpu->pr;
    /* Lifted MOV #10,R5 */
    cpu->r[5] = 0x0000000Au;
    cpu->pc = b0_t3;
    return;
}
