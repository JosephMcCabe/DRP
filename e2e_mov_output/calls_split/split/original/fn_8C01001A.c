/* sh4_fn_8C01001A - 0x8C01001A..0x8C010028 (7 instructions)
 * Recompiled from calls_split by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C01001A(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;

    /* Lifted STS.L PR,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->pr;
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted MOV #-14,R0 */
    cpu->r[0] = 0xFFFFFFF2u;
    /* Lifted BSRF R0 */
    cpu->pr = 0x8C010022u;
    b0_t3 = cpu->r[0];
    b0_t4 = b0_t3 + 0x8C010022u;
    /* Lifted MOV #11,R6 */
    cpu->r[6] = 0x0000000Bu;
    sh4_call(cpu, b0_t4);
    sh4_check_return(cpu, 0x8C010022u);
    goto L_8C010022;
L_8C010022:
    /* Lifted LDS.L @R15+,PR */
    b1_t0 = cpu->r[15];
    b1_t1 = sh4_read32(cpu, b1_t0);
    cpu->pr = b1_t1;
    b1_t2 = b1_t0 + 0x00000004u;
    cpu->r[15] = b1_t2;
    /* Lifted RTS */
    b1_t3 = cpu->pr;
    /* Lifted MOV #12,R9 */
    cpu->r[9] = 0x0000000Cu;
    cpu->pc = b1_t3;
    return;
}
