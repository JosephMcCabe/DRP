/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010100 fntest_original
/* sh4_fn_8C010100 - _gcd - 0x8C010100..0x8C01012E (23 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010100(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b3_t7;
    uint32_t b3_t8;
    uint32_t b3_t9;
    uint32_t b3_t10;
    uint8_t b3_t11;
    uint8_t b3_t12;
    uint8_t b3_t13;
    uint32_t b3_t14;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;

    /* Lifted TST R5,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = cpu->r[5];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C01012A */
    b0_t4 = cpu->sr_t;
    /* Lifted MOV R4,R3 */
    b0_t5 = cpu->r[4];
    cpu->r[3] = b0_t5;
    if (b0_t4) goto L_8C01012A;
    goto L_8C010106;
L_8C01012A: fntest_mark(0x8C01012Au);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV R4,R0 */
    b1_t1 = cpu->r[4];
    cpu->r[0] = b1_t1;
    cpu->pc = b1_t0;
    return;
L_8C010106: fntest_mark(0x8C010106u);
    /* Lifted STS.L PR,@-R15 */
    b2_t0 = cpu->r[15];
    b2_t1 = b2_t0 - 0x00000004u;
    b2_t2 = cpu->pr;
    sh4_write32(cpu, b2_t1, b2_t2);
    cpu->r[15] = b2_t1;
    /* Lifted MOV R5,R2 */
    b2_t3 = cpu->r[5];
    cpu->r[2] = b2_t3;
    /* Lifted MOV.L @(36,PC),R6  ! 0x8C010130 */
    b2_t4 = sh4_read32(cpu, 0x8C010130u);
    cpu->r[6] = b2_t4;
    /* Lifted MOV R2,R7 */
    b2_t5 = cpu->r[2];
    cpu->r[7] = b2_t5;
    /* Lifted MOV R3,R4 */
    b2_t6 = cpu->r[3];
    cpu->r[4] = b2_t6;
    /* Lifted JSR @R6 */
    cpu->pr = 0x8C010114u;
    b2_t7 = cpu->r[6];
    /* Lifted MOV R2,R5 */
    b2_t8 = cpu->r[2];
    cpu->r[5] = b2_t8;
    sh4_call(cpu, b2_t7);
    sh4_check_return(cpu, 0x8C010114u);
    goto L_8C010114;
L_8C010114: fntest_mark(0x8C010114u);
    /* Lifted MUL.L R2,R0 */
    b3_t0 = cpu->r[0];
    b3_t1 = cpu->r[2];
    b3_t2 = (uint32_t)((uint64_t)b3_t0 * b3_t1);
    cpu->macl = b3_t2;
    /* Lifted STS MACL,R1 */
    b3_t3 = cpu->macl;
    cpu->r[1] = b3_t3;
    /* Lifted MOV R3,R2 */
    b3_t4 = cpu->r[3];
    cpu->r[2] = b3_t4;
    /* Lifted SUB */
    b3_t5 = cpu->r[2];
    b3_t6 = cpu->r[1];
    b3_t7 = b3_t5 - b3_t6;
    cpu->r[2] = b3_t7;
    /* Lifted TST R2,R2 */
    b3_t8 = cpu->r[2];
    b3_t9 = cpu->r[2];
    b3_t10 = b3_t8 & b3_t9;
    b3_t11 = (b3_t10 == 0x00000000u);
    cpu->sr_t = b3_t11;
    /* Lifted BF/S 0x8C01010C */
    b3_t12 = cpu->sr_t;
    b3_t13 = !(b3_t12);
    /* Lifted MOV R7,R3 */
    b3_t14 = cpu->r[7];
    cpu->r[3] = b3_t14;
    if (b3_t13) goto L_8C01010C;
    goto L_8C010122;
L_8C01010C: fntest_mark(0x8C01010Cu);
    /* Lifted MOV R2,R7 */
    b4_t0 = cpu->r[2];
    cpu->r[7] = b4_t0;
    /* Lifted MOV R3,R4 */
    b4_t1 = cpu->r[3];
    cpu->r[4] = b4_t1;
    /* Lifted JSR @R6 */
    cpu->pr = 0x8C010114u;
    b4_t2 = cpu->r[6];
    /* Lifted MOV R2,R5 */
    b4_t3 = cpu->r[2];
    cpu->r[5] = b4_t3;
    sh4_call(cpu, b4_t2);
    sh4_check_return(cpu, 0x8C010114u);
    goto L_8C010114;
L_8C010122: fntest_mark(0x8C010122u);
    /* Lifted MOV R7,R0 */
    b5_t0 = cpu->r[7];
    cpu->r[0] = b5_t0;
    /* Lifted LDS.L @R15+,PR */
    b5_t1 = cpu->r[15];
    b5_t2 = sh4_read32(cpu, b5_t1);
    cpu->pr = b5_t2;
    b5_t3 = b5_t1 + 0x00000004u;
    cpu->r[15] = b5_t3;
    /* Lifted RTS */
    b5_t4 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b5_t4;
    return;
}
