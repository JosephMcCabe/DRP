/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010324 fntest_original
/* sh4_fn_8C010324 - _fold - 0x8C010324..0x8C010358 (26 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010324(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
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
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint32_t b2_t13;
    uint32_t b2_t14;
    uint32_t b2_t15;
    uint32_t b2_t16;
    uint32_t b2_t17;
    uint32_t b2_t18;
    uint32_t b2_t19;
    uint32_t b2_t20;
    uint32_t b2_t21;
    uint32_t b2_t22;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint8_t b3_t4;
    uint8_t b3_t5;
    uint8_t b3_t6;
    uint32_t b3_t7;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;
    uint32_t b5_t5;
    uint32_t b5_t6;
    uint32_t b5_t7;
    uint32_t b5_t8;
    uint32_t b5_t9;
    uint32_t b5_t10;
    uint32_t b5_t11;
    uint32_t b5_t12;
    uint32_t b5_t13;
    uint32_t b5_t14;
    uint32_t b5_t15;

    /* Lifted TST R5,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = cpu->r[5];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C010354;
    goto L_8C010328;
L_8C010354: fntest_mark(0x8C010354u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV R7,R0 */
    b1_t1 = cpu->r[7];
    cpu->r[0] = b1_t1;
    cpu->pc = b1_t0;
    return;
L_8C010328: fntest_mark(0x8C010328u);
    /* Lifted MOV.L R8,@-R15 */
    b2_t0 = cpu->r[15];
    b2_t1 = b2_t0 - 0x00000004u;
    b2_t2 = cpu->r[8];
    sh4_write32(cpu, b2_t1, b2_t2);
    cpu->r[15] = b2_t1;
    /* Lifted MOV.L R9,@-R15 */
    b2_t3 = cpu->r[15];
    b2_t4 = b2_t3 - 0x00000004u;
    b2_t5 = cpu->r[9];
    sh4_write32(cpu, b2_t4, b2_t5);
    cpu->r[15] = b2_t4;
    /* Lifted MOV.L R10,@-R15 */
    b2_t6 = cpu->r[15];
    b2_t7 = b2_t6 - 0x00000004u;
    b2_t8 = cpu->r[10];
    sh4_write32(cpu, b2_t7, b2_t8);
    cpu->r[15] = b2_t7;
    /* Lifted MOV.L R11,@-R15 */
    b2_t9 = cpu->r[15];
    b2_t10 = b2_t9 - 0x00000004u;
    b2_t11 = cpu->r[11];
    sh4_write32(cpu, b2_t10, b2_t11);
    cpu->r[15] = b2_t10;
    /* Lifted STS.L PR,@-R15 */
    b2_t12 = cpu->r[15];
    b2_t13 = b2_t12 - 0x00000004u;
    b2_t14 = cpu->pr;
    sh4_write32(cpu, b2_t13, b2_t14);
    cpu->r[15] = b2_t13;
    /* Lifted MOV R4,R11 */
    b2_t15 = cpu->r[4];
    cpu->r[11] = b2_t15;
    /* Lifted MOV R5,R9 */
    b2_t16 = cpu->r[5];
    cpu->r[9] = b2_t16;
    /* Lifted MOV R6,R10 */
    b2_t17 = cpu->r[6];
    cpu->r[10] = b2_t17;
    /* Lifted MOV R7,R4 */
    b2_t18 = cpu->r[7];
    cpu->r[4] = b2_t18;
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010340u;
    b2_t19 = cpu->r[10];
    /* Lifted MOV.L @R11+,R5 */
    b2_t20 = cpu->r[11];
    b2_t21 = sh4_read32(cpu, b2_t20);
    cpu->r[5] = b2_t21;
    b2_t22 = b2_t20 + 0x00000004u;
    cpu->r[11] = b2_t22;
    sh4_call(cpu, b2_t19);
    sh4_check_return(cpu, 0x8C010340u);
    goto L_8C010340;
L_8C010340: fntest_mark(0x8C010340u);
    /* Lifted ADD #1,R8 */
    b3_t0 = cpu->r[8];
    b3_t1 = b3_t0 + 0x00000001u;
    cpu->r[8] = b3_t1;
    /* Lifted CMP/EQ */
    b3_t2 = cpu->r[9];
    b3_t3 = cpu->r[8];
    b3_t4 = (b3_t2 == b3_t3);
    cpu->sr_t = b3_t4;
    /* Lifted BF/S 0x8C01033C */
    b3_t5 = cpu->sr_t;
    b3_t6 = !(b3_t5);
    /* Lifted MOV R0,R4 */
    b3_t7 = cpu->r[0];
    cpu->r[4] = b3_t7;
    if (b3_t6) goto L_8C01033C;
    goto L_8C010348;
L_8C01033C: fntest_mark(0x8C01033Cu);
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010340u;
    b4_t0 = cpu->r[10];
    /* Lifted MOV.L @R11+,R5 */
    b4_t1 = cpu->r[11];
    b4_t2 = sh4_read32(cpu, b4_t1);
    cpu->r[5] = b4_t2;
    b4_t3 = b4_t1 + 0x00000004u;
    cpu->r[11] = b4_t3;
    sh4_call(cpu, b4_t0);
    sh4_check_return(cpu, 0x8C010340u);
    goto L_8C010340;
L_8C010348: fntest_mark(0x8C010348u);
    /* Lifted LDS.L @R15+,PR */
    b5_t0 = cpu->r[15];
    b5_t1 = sh4_read32(cpu, b5_t0);
    cpu->pr = b5_t1;
    b5_t2 = b5_t0 + 0x00000004u;
    cpu->r[15] = b5_t2;
    /* Lifted MOV.L @R15+,R11 */
    b5_t3 = cpu->r[15];
    b5_t4 = sh4_read32(cpu, b5_t3);
    cpu->r[11] = b5_t4;
    b5_t5 = b5_t3 + 0x00000004u;
    cpu->r[15] = b5_t5;
    /* Lifted MOV.L @R15+,R10 */
    b5_t6 = cpu->r[15];
    b5_t7 = sh4_read32(cpu, b5_t6);
    cpu->r[10] = b5_t7;
    b5_t8 = b5_t6 + 0x00000004u;
    cpu->r[15] = b5_t8;
    /* Lifted MOV.L @R15+,R9 */
    b5_t9 = cpu->r[15];
    b5_t10 = sh4_read32(cpu, b5_t9);
    cpu->r[9] = b5_t10;
    b5_t11 = b5_t9 + 0x00000004u;
    cpu->r[15] = b5_t11;
    /* Lifted RTS */
    b5_t12 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b5_t13 = cpu->r[15];
    b5_t14 = sh4_read32(cpu, b5_t13);
    cpu->r[8] = b5_t14;
    b5_t15 = b5_t13 + 0x00000004u;
    cpu->r[15] = b5_t15;
    cpu->pc = b5_t12;
    return;
}
