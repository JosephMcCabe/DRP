/* sh4_fn_8C010028 - 0x8C010028..0x8C01002E (3 instructions)
 * Recompiled from calls_split by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C010028(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;

    /* Lifted MOV #-26,R0 */
    cpu->r[0] = 0xFFFFFFE6u;
    /* Lifted BRAF R0 */
    b0_t0 = cpu->r[0];
    b0_t1 = b0_t0 + 0x8C01002Eu;
    /* Lifted MOV #13,R10 */
    cpu->r[10] = 0x0000000Du;
    sh4_jump(cpu, b0_t1);
    return;
}
