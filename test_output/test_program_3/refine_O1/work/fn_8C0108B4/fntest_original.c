/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0108B4 fntest_original
/* sh4_fn_8C0108B4 - _ring_run - 0x8C0108B4..0x8C01094C (76 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0108B4(CPUState* cpu) {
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
    uint8_t b0_t15;
    uint8_t b0_t16;
    uint32_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint32_t b1_t6;
    uint32_t b1_t7;
    uint32_t b1_t8;
    uint32_t b1_t9;
    uint32_t b1_t10;
    uint32_t b1_t11;
    uint32_t b1_t12;
    uint32_t b1_t13;
    uint32_t b1_t14;
    uint32_t b1_t15;
    uint32_t b1_t16;
    uint32_t b1_t17;
    uint32_t b1_t18;
    uint32_t b1_t19;
    uint32_t b1_t20;
    uint32_t b1_t21;
    uint32_t b1_t22;
    uint32_t b1_t23;
    uint32_t b1_t24;
    uint32_t b1_t25;
    uint32_t b1_t26;
    uint32_t b1_t27;
    uint32_t b1_t28;
    uint32_t b1_t29;
    uint32_t b1_t30;
    uint32_t b1_t31;
    uint32_t b1_t32;
    uint32_t b1_t33;
    uint32_t b1_t34;
    uint32_t b1_t35;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint8_t b3_t6;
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
    uint8_t b3_t20;
    uint8_t b3_t21;
    uint32_t b3_t22;
    uint32_t b3_t23;
    uint8_t b3_t24;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint8_t b4_t3;
    uint8_t b4_t4;
    uint32_t b4_t5;
    uint8_t b5_t0;
    uint32_t b5_t1;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint8_t b6_t5;
    uint8_t b6_t6;
    uint32_t b6_t7;
    uint32_t b6_t8;
    uint32_t b6_t9;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint32_t b7_t5;
    uint32_t b7_t6;
    uint32_t b7_t7;
    uint32_t b7_t8;
    uint32_t b7_t9;
    uint32_t b7_t10;
    uint32_t b7_t11;
    uint32_t b7_t12;
    uint32_t b7_t13;
    uint32_t b7_t14;
    uint32_t b7_t15;
    uint32_t b7_t16;
    uint32_t b7_t17;
    uint32_t b7_t18;
    uint32_t b7_t19;
    uint32_t b7_t20;
    uint32_t b7_t21;
    uint32_t b7_t22;
    uint32_t b7_t23;
    uint32_t b7_t24;
    uint32_t b7_t25;
    uint32_t b7_t26;
    uint32_t b7_t27;
    uint32_t b7_t28;
    uint32_t b7_t29;
    uint32_t b7_t30;
    uint8_t b7_t31;
    uint8_t b7_t32;
    uint32_t b7_t33;
    uint32_t b7_t34;
    uint32_t b7_t35;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint32_t b8_t6;
    uint32_t b8_t7;
    uint32_t b8_t8;
    uint32_t b8_t9;
    uint32_t b8_t10;
    uint32_t b8_t11;
    uint32_t b8_t12;
    uint32_t b8_t13;
    uint32_t b8_t14;
    uint32_t b8_t15;
    uint32_t b8_t16;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint32_t b9_t3;
    uint32_t b9_t4;
    uint32_t b9_t5;
    uint32_t b9_t6;
    uint32_t b9_t7;
    uint32_t b9_t8;
    uint32_t b9_t9;
    uint32_t b9_t10;
    uint32_t b9_t11;
    uint32_t b9_t12;
    uint32_t b9_t13;
    uint32_t b9_t14;
    uint32_t b9_t15;
    uint32_t b9_t16;
    uint32_t b9_t17;
    uint32_t b9_t18;
    uint32_t b9_t19;
    uint32_t b9_t20;
    uint32_t b9_t21;
    uint32_t b9_t22;
    uint32_t b9_t23;
    uint32_t b9_t24;
    uint32_t b9_t25;
    uint32_t b9_t26;
    uint32_t b9_t27;
    uint32_t b9_t28;
    uint32_t b9_t29;
    uint32_t b9_t30;
    uint32_t b9_t31;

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
    /* Lifted TST R4,R4 */
    b0_t12 = cpu->r[4];
    b0_t13 = cpu->r[4];
    b0_t14 = b0_t12 & b0_t13;
    b0_t15 = (b0_t14 == 0x00000000u);
    cpu->sr_t = b0_t15;
    /* Lifted BT/S 0x8C01092A */
    b0_t16 = cpu->sr_t;
    /* Lifted MOV.L R12,@-R15 */
    b0_t17 = cpu->r[15];
    b0_t18 = b0_t17 - 0x00000004u;
    b0_t19 = cpu->r[12];
    sh4_write32(cpu, b0_t18, b0_t19);
    cpu->r[15] = b0_t18;
    if (b0_t16) goto L_8C01092A;
    goto L_8C0108C2;
L_8C01092A: fntest_mark(0x8C01092Au);
    /* Lifted MOV R4,R6 */
    b1_t0 = cpu->r[4];
    cpu->r[6] = b1_t0;
    /* Lifted MOV R4,R3 */
    b1_t1 = cpu->r[4];
    cpu->r[3] = b1_t1;
    /* Lifted MOV R4,R8 */
    b1_t2 = cpu->r[4];
    cpu->r[8] = b1_t2;
    /* Lifted MOV R4,R9 */
    b1_t3 = cpu->r[4];
    cpu->r[9] = b1_t3;
    /* Lifted SHLL16 R3 */
    b1_t4 = cpu->r[3];
    b1_t5 = (uint32_t)(b1_t4 << 16u);
    cpu->r[3] = b1_t5;
    /* Lifted SHLL8 R3 */
    b1_t6 = cpu->r[3];
    b1_t7 = (uint32_t)(b1_t6 << 8u);
    cpu->r[3] = b1_t7;
    /* Lifted XOR R8,R6 */
    b1_t8 = cpu->r[6];
    b1_t9 = cpu->r[8];
    b1_t10 = b1_t8 ^ b1_t9;
    cpu->r[6] = b1_t10;
    /* Lifted XOR R6,R3 */
    b1_t11 = cpu->r[3];
    b1_t12 = cpu->r[6];
    b1_t13 = b1_t11 ^ b1_t12;
    cpu->r[3] = b1_t13;
    /* Lifted SHLL8 R9 */
    b1_t14 = cpu->r[9];
    b1_t15 = (uint32_t)(b1_t14 << 8u);
    cpu->r[9] = b1_t15;
    /* Lifted MOV R3,R0 */
    b1_t16 = cpu->r[3];
    cpu->r[0] = b1_t16;
    /* Lifted XOR R9,R0 */
    b1_t17 = cpu->r[0];
    b1_t18 = cpu->r[9];
    b1_t19 = b1_t17 ^ b1_t18;
    cpu->r[0] = b1_t19;
    /* Lifted MOV.L @R15+,R12 */
    b1_t20 = cpu->r[15];
    b1_t21 = sh4_read32(cpu, b1_t20);
    cpu->r[12] = b1_t21;
    b1_t22 = b1_t20 + 0x00000004u;
    cpu->r[15] = b1_t22;
    /* Lifted MOV.L @R15+,R11 */
    b1_t23 = cpu->r[15];
    b1_t24 = sh4_read32(cpu, b1_t23);
    cpu->r[11] = b1_t24;
    b1_t25 = b1_t23 + 0x00000004u;
    cpu->r[15] = b1_t25;
    /* Lifted MOV.L @R15+,R10 */
    b1_t26 = cpu->r[15];
    b1_t27 = sh4_read32(cpu, b1_t26);
    cpu->r[10] = b1_t27;
    b1_t28 = b1_t26 + 0x00000004u;
    cpu->r[15] = b1_t28;
    /* Lifted MOV.L @R15+,R9 */
    b1_t29 = cpu->r[15];
    b1_t30 = sh4_read32(cpu, b1_t29);
    cpu->r[9] = b1_t30;
    b1_t31 = b1_t29 + 0x00000004u;
    cpu->r[15] = b1_t31;
    /* Lifted RTS */
    b1_t32 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b1_t33 = cpu->r[15];
    b1_t34 = sh4_read32(cpu, b1_t33);
    cpu->r[8] = b1_t34;
    b1_t35 = b1_t33 + 0x00000004u;
    cpu->r[15] = b1_t35;
    cpu->pc = b1_t32;
    return;
L_8C0108C2: fntest_mark(0x8C0108C2u);
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted MOV #0,R6 */
    cpu->r[6] = 0x00000000u;
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    /* Lifted MOV #0,R9 */
    cpu->r[9] = 0x00000000u;
    /* Lifted MOV.L @(124,PC),R10  ! 0x8C01094C */
    b2_t0 = sh4_read32(cpu, 0x8C01094Cu);
    cpu->r[10] = b2_t0;
    /* Lifted MOV.L @(124,PC),R11  ! 0x8C010950 */
    b2_t1 = sh4_read32(cpu, 0x8C010950u);
    cpu->r[11] = b2_t1;
    /* Lifted MOV #7,R12 */
    cpu->r[12] = 0x00000007u;
    /* Lifted BRA 0x8C0108FE */
    /* Lifted SUB */
    b2_t2 = cpu->r[4];
    b2_t3 = cpu->r[2];
    b2_t4 = b2_t2 - b2_t3;
    cpu->r[4] = b2_t4;
    goto L_8C0108FE;
L_8C0108FE: fntest_mark(0x8C0108FEu);
    /* Lifted DMULU.L R10,R2 */
    b3_t0 = cpu->r[2];
    b3_t1 = cpu->r[10];
    b3_t2 = (uint32_t)(((uint64_t)b3_t0 * b3_t1) >> 32);
    b3_t3 = (uint32_t)((uint64_t)b3_t0 * b3_t1);
    cpu->mach = b3_t2;
    cpu->macl = b3_t3;
    /* Lifted STS MACH,R1 */
    b3_t4 = cpu->mach;
    cpu->r[1] = b3_t4;
    /* Lifted SHLR R1 */
    b3_t5 = cpu->r[1];
    b3_t6 = (uint8_t)(b3_t5 & 1u);
    b3_t7 = b3_t5 >> 1u;
    cpu->r[1] = b3_t7;
    cpu->sr_t = b3_t6;
    /* Lifted MOV R1,R7 */
    b3_t8 = cpu->r[1];
    cpu->r[7] = b3_t8;
    /* Lifted ADD */
    b3_t9 = cpu->r[7];
    b3_t10 = cpu->r[7];
    b3_t11 = b3_t9 + b3_t10;
    cpu->r[7] = b3_t11;
    /* Lifted ADD */
    b3_t12 = cpu->r[1];
    b3_t13 = cpu->r[7];
    b3_t14 = b3_t12 + b3_t13;
    cpu->r[1] = b3_t14;
    /* Lifted MOV R2,R0 */
    b3_t15 = cpu->r[2];
    cpu->r[0] = b3_t15;
    /* Lifted SUB */
    b3_t16 = cpu->r[0];
    b3_t17 = cpu->r[1];
    b3_t18 = b3_t16 - b3_t17;
    cpu->r[0] = b3_t18;
    /* Lifted CMP/EQ #imm */
    b3_t19 = cpu->r[0];
    b3_t20 = (b3_t19 == 0x00000002u);
    cpu->sr_t = b3_t20;
    /* Lifted BT/S 0x8C0108D8 */
    b3_t21 = cpu->sr_t;
    /* Lifted CMP/HI */
    b3_t22 = cpu->r[3];
    b3_t23 = cpu->r[12];
    b3_t24 = (b3_t22 > b3_t23);
    cpu->sr_t = b3_t24;
    if (b3_t21) goto L_8C0108D8;
    goto L_8C010914;
L_8C0108D8: fntest_mark(0x8C0108D8u);
    /* Lifted TST R3,R3 */
    b4_t0 = cpu->r[3];
    b4_t1 = cpu->r[3];
    b4_t2 = b4_t0 & b4_t1;
    b4_t3 = (b4_t2 == 0x00000000u);
    cpu->sr_t = b4_t3;
    /* Lifted BT/S 0x8C0108F4 */
    b4_t4 = cpu->sr_t;
    /* Lifted MOV R6,R1 */
    b4_t5 = cpu->r[6];
    cpu->r[1] = b4_t5;
    if (b4_t4) goto L_8C0108F4;
    goto L_8C0108DE;
L_8C010914: fntest_mark(0x8C010914u);
    /* Lifted BT/S 0x8C0108DE */
    b5_t0 = cpu->sr_t;
    /* Lifted MOV R6,R1 */
    b5_t1 = cpu->r[6];
    cpu->r[1] = b5_t1;
    if (b5_t0) goto L_8C0108DE;
    goto L_8C010918;
L_8C0108F4: fntest_mark(0x8C0108F4u);
    /* Lifted ADD #1,R2 */
    b6_t0 = cpu->r[2];
    b6_t1 = b6_t0 + 0x00000001u;
    cpu->r[2] = b6_t1;
    /* Lifted MOV.L @(92,PC),R1  ! 0x8C010954 */
    b6_t2 = sh4_read32(cpu, 0x8C010954u);
    cpu->r[1] = b6_t2;
    /* Lifted DT R4 */
    b6_t3 = cpu->r[4];
    b6_t4 = b6_t3 - 0x00000001u;
    cpu->r[4] = b6_t4;
    b6_t5 = (b6_t4 == 0x00000000u);
    cpu->sr_t = b6_t5;
    /* Lifted BT/S 0x8C010932 */
    b6_t6 = cpu->sr_t;
    /* Lifted ADD */
    b6_t7 = cpu->r[5];
    b6_t8 = cpu->r[1];
    b6_t9 = b6_t7 + b6_t8;
    cpu->r[5] = b6_t9;
    if (b6_t6) goto L_8C010932;
    goto L_8C0108FE;
L_8C0108DE: fntest_mark(0x8C0108DEu);
    /* Lifted MOV #5,R7 */
    cpu->r[7] = 0x00000005u;
    /* Lifted SHLD R7,R1 */
    b7_t0 = cpu->r[1];
    b7_t1 = cpu->r[7];
    b7_t2 = sh4_shld(cpu, b7_t0, b7_t1);
    cpu->r[1] = b7_t2;
    /* Lifted SUB */
    b7_t3 = cpu->r[1];
    b7_t4 = cpu->r[6];
    b7_t5 = b7_t3 - b7_t4;
    cpu->r[1] = b7_t5;
    /* Lifted MOV R8,R0 */
    b7_t6 = cpu->r[8];
    cpu->r[0] = b7_t6;
    /* Lifted AND #7,R0 */
    b7_t7 = cpu->r[0];
    b7_t8 = b7_t7 & 0x00000007u;
    cpu->r[0] = b7_t8;
    /* Lifted ADD */
    b7_t9 = cpu->r[0];
    b7_t10 = cpu->r[0];
    b7_t11 = b7_t9 + b7_t10;
    cpu->r[0] = b7_t11;
    /* Lifted MOV.W @(R0,R11),R6 */
    b7_t12 = cpu->r[11];
    b7_t13 = cpu->r[0];
    b7_t14 = b7_t13 + b7_t12;
    b7_t15 = sh4_read16(cpu, b7_t14);
    b7_t16 = ((b7_t15 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[6] = b7_t16;
    /* Lifted EXTU.W R6,R6 */
    b7_t17 = cpu->r[6];
    b7_t18 = b7_t17 & 0x0000FFFFu;
    cpu->r[6] = b7_t18;
    /* Lifted ADD */
    b7_t19 = cpu->r[6];
    b7_t20 = cpu->r[1];
    b7_t21 = b7_t19 + b7_t20;
    cpu->r[6] = b7_t21;
    /* Lifted ADD #1,R8 */
    b7_t22 = cpu->r[8];
    b7_t23 = b7_t22 + 0x00000001u;
    cpu->r[8] = b7_t23;
    /* Lifted ADD #-1,R3 */
    b7_t24 = cpu->r[3];
    b7_t25 = b7_t24 + 0xFFFFFFFFu;
    cpu->r[3] = b7_t25;
    /* Lifted ADD #1,R2 */
    b7_t26 = cpu->r[2];
    b7_t27 = b7_t26 + 0x00000001u;
    cpu->r[2] = b7_t27;
    /* Lifted MOV.L @(92,PC),R1  ! 0x8C010954 */
    b7_t28 = sh4_read32(cpu, 0x8C010954u);
    cpu->r[1] = b7_t28;
    /* Lifted DT R4 */
    b7_t29 = cpu->r[4];
    b7_t30 = b7_t29 - 0x00000001u;
    cpu->r[4] = b7_t30;
    b7_t31 = (b7_t30 == 0x00000000u);
    cpu->sr_t = b7_t31;
    /* Lifted BT/S 0x8C010932 */
    b7_t32 = cpu->sr_t;
    /* Lifted ADD */
    b7_t33 = cpu->r[5];
    b7_t34 = cpu->r[1];
    b7_t35 = b7_t33 + b7_t34;
    cpu->r[5] = b7_t35;
    if (b7_t32) goto L_8C010932;
    goto L_8C0108FE;
L_8C010918: fntest_mark(0x8C010918u);
    /* Lifted MOV R9,R0 */
    b8_t0 = cpu->r[9];
    cpu->r[0] = b8_t0;
    /* Lifted AND #7,R0 */
    b8_t1 = cpu->r[0];
    b8_t2 = b8_t1 & 0x00000007u;
    cpu->r[0] = b8_t2;
    /* Lifted ADD */
    b8_t3 = cpu->r[0];
    b8_t4 = cpu->r[0];
    b8_t5 = b8_t3 + b8_t4;
    cpu->r[0] = b8_t5;
    /* Lifted MOV R5,R1 */
    b8_t6 = cpu->r[5];
    cpu->r[1] = b8_t6;
    /* Lifted SHLR16 R1 */
    b8_t7 = cpu->r[1];
    b8_t8 = b8_t7 >> 16u;
    cpu->r[1] = b8_t8;
    /* Lifted MOV.W R1,@(R0,R11) */
    b8_t9 = cpu->r[11];
    b8_t10 = cpu->r[0];
    b8_t11 = b8_t10 + b8_t9;
    b8_t12 = cpu->r[1];
    sh4_write16(cpu, b8_t11, b8_t12);
    /* Lifted ADD #1,R9 */
    b8_t13 = cpu->r[9];
    b8_t14 = b8_t13 + 0x00000001u;
    cpu->r[9] = b8_t14;
    /* Lifted BRA 0x8C0108F4 */
    /* Lifted ADD #1,R3 */
    b8_t15 = cpu->r[3];
    b8_t16 = b8_t15 + 0x00000001u;
    cpu->r[3] = b8_t16;
    goto L_8C0108F4;
L_8C010932: fntest_mark(0x8C010932u);
    /* Lifted SHLL16 R3 */
    b9_t0 = cpu->r[3];
    b9_t1 = (uint32_t)(b9_t0 << 16u);
    cpu->r[3] = b9_t1;
    /* Lifted SHLL8 R3 */
    b9_t2 = cpu->r[3];
    b9_t3 = (uint32_t)(b9_t2 << 8u);
    cpu->r[3] = b9_t3;
    /* Lifted XOR R8,R6 */
    b9_t4 = cpu->r[6];
    b9_t5 = cpu->r[8];
    b9_t6 = b9_t4 ^ b9_t5;
    cpu->r[6] = b9_t6;
    /* Lifted XOR R6,R3 */
    b9_t7 = cpu->r[3];
    b9_t8 = cpu->r[6];
    b9_t9 = b9_t7 ^ b9_t8;
    cpu->r[3] = b9_t9;
    /* Lifted SHLL8 R9 */
    b9_t10 = cpu->r[9];
    b9_t11 = (uint32_t)(b9_t10 << 8u);
    cpu->r[9] = b9_t11;
    /* Lifted MOV R3,R0 */
    b9_t12 = cpu->r[3];
    cpu->r[0] = b9_t12;
    /* Lifted XOR R9,R0 */
    b9_t13 = cpu->r[0];
    b9_t14 = cpu->r[9];
    b9_t15 = b9_t13 ^ b9_t14;
    cpu->r[0] = b9_t15;
    /* Lifted MOV.L @R15+,R12 */
    b9_t16 = cpu->r[15];
    b9_t17 = sh4_read32(cpu, b9_t16);
    cpu->r[12] = b9_t17;
    b9_t18 = b9_t16 + 0x00000004u;
    cpu->r[15] = b9_t18;
    /* Lifted MOV.L @R15+,R11 */
    b9_t19 = cpu->r[15];
    b9_t20 = sh4_read32(cpu, b9_t19);
    cpu->r[11] = b9_t20;
    b9_t21 = b9_t19 + 0x00000004u;
    cpu->r[15] = b9_t21;
    /* Lifted MOV.L @R15+,R10 */
    b9_t22 = cpu->r[15];
    b9_t23 = sh4_read32(cpu, b9_t22);
    cpu->r[10] = b9_t23;
    b9_t24 = b9_t22 + 0x00000004u;
    cpu->r[15] = b9_t24;
    /* Lifted MOV.L @R15+,R9 */
    b9_t25 = cpu->r[15];
    b9_t26 = sh4_read32(cpu, b9_t25);
    cpu->r[9] = b9_t26;
    b9_t27 = b9_t25 + 0x00000004u;
    cpu->r[15] = b9_t27;
    /* Lifted RTS */
    b9_t28 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b9_t29 = cpu->r[15];
    b9_t30 = sh4_read32(cpu, b9_t29);
    cpu->r[8] = b9_t30;
    b9_t31 = b9_t29 + 0x00000004u;
    cpu->r[15] = b9_t31;
    cpu->pc = b9_t28;
    return;
}
