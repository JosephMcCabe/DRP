/* sh4_fn_8C010000 - 0x8C010000..0x8C010014 (10 instructions)
 * Recompiled from calls_split by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;

    /* Lifted STS.L PR,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->pr;
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted BSR 0x8C010014 */
    cpu->pr = 0x8C010006u;
    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    sh4_fn_8C010014(cpu);
    sh4_check_return(cpu, 0x8C010006u);
    goto L_8C010006;
L_8C010006:
    /* Lifted MOV.L @(40,PC),R1  ! 0x8C010030 */
    b1_t0 = sh4_read32(cpu, 0x8C010030u);
    cpu->r[1] = b1_t0;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01000Cu;
    b1_t1 = cpu->r[1];
    /* Lifted MOV #2,R2 */
    cpu->r[2] = 0x00000002u;
    sh4_call(cpu, b1_t1);
    sh4_check_return(cpu, 0x8C01000Cu);
    goto L_8C01000C;
L_8C01000C:
    /* Lifted MOV.L @(36,PC),R3  ! 0x8C010034 */
    b2_t0 = sh4_read32(cpu, 0x8C010034u);
    cpu->r[3] = b2_t0;
    /* Lifted LDS.L @R15+,PR */
    b2_t1 = cpu->r[15];
    b2_t2 = sh4_read32(cpu, b2_t1);
    cpu->pr = b2_t2;
    b2_t3 = b2_t1 + 0x00000004u;
    cpu->r[15] = b2_t3;
    /* Lifted JMP @R3 */
    b2_t4 = cpu->r[3];
    /* Lifted MOV #4,R4 */
    cpu->r[4] = 0x00000004u;
    sh4_jump(cpu, b2_t4);
    return;
}
