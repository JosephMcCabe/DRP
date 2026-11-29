/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01020E fntest_original
/* sh4_fn_8C01020E - _power_mod - 0x8C01020E..0x8C01027C (55 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01020E(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;
    uint32_t b0_t10;
    uint32_t b0_t11;
    uint32_t b0_t12;
    uint32_t b0_t13;
    uint32_t b0_t14;
    uint32_t b0_t15;
    uint32_t b0_t16;
    uint32_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint32_t b0_t20;
    uint32_t b0_t21;
    uint32_t b0_t22;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint32_t b1_t6;
    uint32_t b1_t7;
    uint32_t b1_t8;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint8_t b2_t7;
    uint8_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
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
    uint32_t b3_t11;
    uint32_t b3_t12;
    uint32_t b3_t13;
    uint32_t b3_t14;
    uint32_t b3_t15;
    uint32_t b3_t16;
    uint32_t b3_t17;
    uint32_t b3_t18;
    uint32_t b3_t19;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint8_t b5_t3;
    uint8_t b5_t4;
    uint32_t b5_t5;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint32_t b6_t5;
    uint32_t b6_t6;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint32_t b7_t5;
    uint32_t b7_t6;
    uint32_t b8_t0;
    uint8_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint8_t b8_t6;
    uint8_t b8_t7;
    uint32_t b8_t8;
    uint32_t b9_t0;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint32_t b10_t3;
    uint32_t b10_t4;
    uint32_t b10_t5;
    uint32_t b10_t6;
    uint32_t b10_t7;

    /* Lifted MOV.L R8,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->r[8];
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted MOV.L R9,@-R15 */
    b0_t3 = cpu->r[15];
    b0_t4 = b0_t3 - 0x00000004u;
    b0_t5 = cpu->r[9];
    sh4_write32(cpu, b0_t4, b0_t5);
    cpu->r[15] = b0_t4;
    /* Lifted MOV.L R10,@-R15 */
    b0_t6 = cpu->r[15];
    b0_t7 = b0_t6 - 0x00000004u;
    b0_t8 = cpu->r[10];
    sh4_write32(cpu, b0_t7, b0_t8);
    cpu->r[15] = b0_t7;
    /* Lifted MOV.L R11,@-R15 */
    b0_t9 = cpu->r[15];
    b0_t10 = b0_t9 - 0x00000004u;
    b0_t11 = cpu->r[11];
    sh4_write32(cpu, b0_t10, b0_t11);
    cpu->r[15] = b0_t10;
    /* Lifted MOV.L R12,@-R15 */
    b0_t12 = cpu->r[15];
    b0_t13 = b0_t12 - 0x00000004u;
    b0_t14 = cpu->r[12];
    sh4_write32(cpu, b0_t13, b0_t14);
    cpu->r[15] = b0_t13;
    /* Lifted STS.L PR,@-R15 */
    b0_t15 = cpu->r[15];
    b0_t16 = b0_t15 - 0x00000004u;
    b0_t17 = cpu->pr;
    sh4_write32(cpu, b0_t16, b0_t17);
    cpu->r[15] = b0_t16;
    /* Lifted MOV R4,R8 */
    b0_t18 = cpu->r[4];
    cpu->r[8] = b0_t18;
    /* Lifted MOV R5,R9 */
    b0_t19 = cpu->r[5];
    cpu->r[9] = b0_t19;
    /* Lifted MOV.L @(92,PC),R2  ! 0x8C01027C */
    b0_t20 = sh4_read32(cpu, 0x8C01027Cu);
    cpu->r[2] = b0_t20;
    /* Lifted MOV #1,R4 */
    cpu->r[4] = 0x00000001u;
    /* Lifted JSR @R2 */
    cpu->pr = 0x8C010226u;
    b0_t21 = cpu->r[2];
    /* Lifted MOV R6,R5 */
    b0_t22 = cpu->r[6];
    cpu->r[5] = b0_t22;
    sh4_call(cpu, b0_t21);
    sh4_check_return(cpu, 0x8C010226u);
    goto L_8C010226;
L_8C010226: fntest_mark(0x8C010226u);
    /* Lifted MUL.L R6,R0 */
    b1_t0 = cpu->r[0];
    b1_t1 = cpu->r[6];
    b1_t2 = (uint32_t)((uint64_t)b1_t0 * b1_t1);
    cpu->macl = b1_t2;
    /* Lifted STS MACL,R1 */
    b1_t3 = cpu->macl;
    cpu->r[1] = b1_t3;
    /* Lifted MOV #1,R10 */
    cpu->r[10] = 0x00000001u;
    /* Lifted SUB */
    b1_t4 = cpu->r[10];
    b1_t5 = cpu->r[1];
    b1_t6 = b1_t4 - b1_t5;
    cpu->r[10] = b1_t6;
    /* Lifted JSR @R2 */
    cpu->pr = 0x8C010232u;
    b1_t7 = cpu->r[2];
    /* Lifted MOV R8,R4 */
    b1_t8 = cpu->r[8];
    cpu->r[4] = b1_t8;
    sh4_call(cpu, b1_t7);
    sh4_check_return(cpu, 0x8C010232u);
    goto L_8C010232;
L_8C010232: fntest_mark(0x8C010232u);
    /* Lifted MUL.L R6,R0 */
    b2_t0 = cpu->r[0];
    b2_t1 = cpu->r[6];
    b2_t2 = (uint32_t)((uint64_t)b2_t0 * b2_t1);
    cpu->macl = b2_t2;
    /* Lifted STS MACL,R1 */
    b2_t3 = cpu->macl;
    cpu->r[1] = b2_t3;
    /* Lifted TST R9,R9 */
    b2_t4 = cpu->r[9];
    b2_t5 = cpu->r[9];
    b2_t6 = b2_t4 & b2_t5;
    b2_t7 = (b2_t6 == 0x00000000u);
    cpu->sr_t = b2_t7;
    /* Lifted BT/S 0x8C01026C */
    b2_t8 = cpu->sr_t;
    /* Lifted SUB */
    b2_t9 = cpu->r[8];
    b2_t10 = cpu->r[1];
    b2_t11 = b2_t9 - b2_t10;
    cpu->r[8] = b2_t11;
    if (b2_t8) goto L_8C01026C;
    goto L_8C01023C;
L_8C01026C: fntest_mark(0x8C01026Cu);
    /* Lifted MOV R10,R0 */
    b3_t0 = cpu->r[10];
    cpu->r[0] = b3_t0;
    /* Lifted LDS.L @R15+,PR */
    b3_t1 = cpu->r[15];
    b3_t2 = sh4_read32(cpu, b3_t1);
    cpu->pr = b3_t2;
    b3_t3 = b3_t1 + 0x00000004u;
    cpu->r[15] = b3_t3;
    /* Lifted MOV.L @R15+,R12 */
    b3_t4 = cpu->r[15];
    b3_t5 = sh4_read32(cpu, b3_t4);
    cpu->r[12] = b3_t5;
    b3_t6 = b3_t4 + 0x00000004u;
    cpu->r[15] = b3_t6;
    /* Lifted MOV.L @R15+,R11 */
    b3_t7 = cpu->r[15];
    b3_t8 = sh4_read32(cpu, b3_t7);
    cpu->r[11] = b3_t8;
    b3_t9 = b3_t7 + 0x00000004u;
    cpu->r[15] = b3_t9;
    /* Lifted MOV.L @R15+,R10 */
    b3_t10 = cpu->r[15];
    b3_t11 = sh4_read32(cpu, b3_t10);
    cpu->r[10] = b3_t11;
    b3_t12 = b3_t10 + 0x00000004u;
    cpu->r[15] = b3_t12;
    /* Lifted MOV.L @R15+,R9 */
    b3_t13 = cpu->r[15];
    b3_t14 = sh4_read32(cpu, b3_t13);
    cpu->r[9] = b3_t14;
    b3_t15 = b3_t13 + 0x00000004u;
    cpu->r[15] = b3_t15;
    /* Lifted RTS */
    b3_t16 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b3_t17 = cpu->r[15];
    b3_t18 = sh4_read32(cpu, b3_t17);
    cpu->r[8] = b3_t18;
    b3_t19 = b3_t17 + 0x00000004u;
    cpu->r[15] = b3_t19;
    cpu->pc = b3_t16;
    return;
L_8C01023C: fntest_mark(0x8C01023Cu);
    /* Lifted MOV.L @(64,PC),R12  ! 0x8C010280 */
    b4_t0 = sh4_read32(cpu, 0x8C010280u);
    cpu->r[12] = b4_t0;
    /* Lifted BRA 0x8C010256 */
    /* Lifted MOV R6,R11 */
    b4_t1 = cpu->r[6];
    cpu->r[11] = b4_t1;
    goto L_8C010256;
L_8C010256: fntest_mark(0x8C010256u);
    /* Lifted MOV R9,R0 */
    b5_t0 = cpu->r[9];
    cpu->r[0] = b5_t0;
    /* Lifted TST #1,R0 */
    b5_t1 = cpu->r[0];
    b5_t2 = b5_t1 & 0x00000001u;
    b5_t3 = (b5_t2 == 0x00000000u);
    cpu->sr_t = b5_t3;
    /* Lifted BT/S 0x8C010244 */
    b5_t4 = cpu->sr_t;
    /* Lifted MOV R11,R6 */
    b5_t5 = cpu->r[11];
    cpu->r[6] = b5_t5;
    if (b5_t4) goto L_8C010244;
    goto L_8C01025E;
L_8C010244: fntest_mark(0x8C010244u);
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    /* Lifted DMULU.L R8,R8 */
    b6_t0 = cpu->r[8];
    b6_t1 = cpu->r[8];
    b6_t2 = (uint32_t)(((uint64_t)b6_t0 * b6_t1) >> 32);
    b6_t3 = (uint32_t)((uint64_t)b6_t0 * b6_t1);
    cpu->mach = b6_t2;
    cpu->macl = b6_t3;
    /* Lifted STS MACL,R4 */
    b6_t4 = cpu->macl;
    cpu->r[4] = b6_t4;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C01024Eu;
    b6_t5 = cpu->r[12];
    /* Lifted STS MACH,R5 */
    b6_t6 = cpu->mach;
    cpu->r[5] = b6_t6;
    sh4_call(cpu, b6_t5);
    sh4_check_return(cpu, 0x8C01024Eu);
    goto L_8C01024E;
L_8C01025E: fntest_mark(0x8C01025Eu);
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    /* Lifted DMULU.L R8,R10 */
    b7_t0 = cpu->r[10];
    b7_t1 = cpu->r[8];
    b7_t2 = (uint32_t)(((uint64_t)b7_t0 * b7_t1) >> 32);
    b7_t3 = (uint32_t)((uint64_t)b7_t0 * b7_t1);
    cpu->mach = b7_t2;
    cpu->macl = b7_t3;
    /* Lifted STS MACL,R4 */
    b7_t4 = cpu->macl;
    cpu->r[4] = b7_t4;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010268u;
    b7_t5 = cpu->r[12];
    /* Lifted STS MACH,R5 */
    b7_t6 = cpu->mach;
    cpu->r[5] = b7_t6;
    sh4_call(cpu, b7_t5);
    sh4_check_return(cpu, 0x8C010268u);
    goto L_8C010268;
L_8C01024E: fntest_mark(0x8C01024Eu);
    /* Lifted SHLR R9 */
    b8_t0 = cpu->r[9];
    b8_t1 = (uint8_t)(b8_t0 & 1u);
    b8_t2 = b8_t0 >> 1u;
    cpu->r[9] = b8_t2;
    cpu->sr_t = b8_t1;
    /* Lifted TST R9,R9 */
    b8_t3 = cpu->r[9];
    b8_t4 = cpu->r[9];
    b8_t5 = b8_t3 & b8_t4;
    b8_t6 = (b8_t5 == 0x00000000u);
    cpu->sr_t = b8_t6;
    /* Lifted BT/S 0x8C01026C */
    b8_t7 = cpu->sr_t;
    /* Lifted MOV R0,R8 */
    b8_t8 = cpu->r[0];
    cpu->r[8] = b8_t8;
    if (b8_t7) goto L_8C01026C;
    goto L_8C010256;
L_8C010268: fntest_mark(0x8C010268u);
    /* Lifted BRA 0x8C010242 */
    /* Lifted MOV R0,R10 */
    b9_t0 = cpu->r[0];
    cpu->r[10] = b9_t0;
    goto L_8C010242;
L_8C010242: fntest_mark(0x8C010242u);
    /* Lifted MOV R11,R6 */
    b10_t0 = cpu->r[11];
    cpu->r[6] = b10_t0;
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    /* Lifted DMULU.L R8,R8 */
    b10_t1 = cpu->r[8];
    b10_t2 = cpu->r[8];
    b10_t3 = (uint32_t)(((uint64_t)b10_t1 * b10_t2) >> 32);
    b10_t4 = (uint32_t)((uint64_t)b10_t1 * b10_t2);
    cpu->mach = b10_t3;
    cpu->macl = b10_t4;
    /* Lifted STS MACL,R4 */
    b10_t5 = cpu->macl;
    cpu->r[4] = b10_t5;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C01024Eu;
    b10_t6 = cpu->r[12];
    /* Lifted STS MACH,R5 */
    b10_t7 = cpu->mach;
    cpu->r[5] = b10_t7;
    sh4_call(cpu, b10_t6);
    sh4_check_return(cpu, 0x8C01024Eu);
    goto L_8C01024E;
}
