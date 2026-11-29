/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010170 fntest_original
/* sh4_fn_8C010170 - _hanoi - 0x8C010170..0x8C0101E4 (58 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010170(CPUState* cpu) {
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
    uint32_t b0_t23;
    uint32_t b0_t24;
    uint32_t b0_t25;
    uint32_t b0_t26;
    uint32_t b0_t27;
    uint32_t b0_t28;
    uint32_t b0_t29;
    uint32_t b0_t30;
    uint32_t b0_t31;
    uint32_t b0_t32;
    uint32_t b0_t33;
    uint32_t b0_t34;
    uint8_t b0_t35;
    uint8_t b0_t36;
    uint8_t b0_t37;
    uint32_t b0_t38;
    uint32_t b0_t39;
    uint32_t b0_t40;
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
    uint32_t b2_t23;
    uint32_t b2_t24;
    uint32_t b2_t25;
    uint32_t b2_t26;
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
    uint32_t b3_t20;
    uint32_t b3_t21;
    uint32_t b3_t22;
    uint32_t b3_t23;
    uint32_t b3_t24;
    uint32_t b3_t25;
    uint32_t b3_t26;
    uint32_t b3_t27;
    uint32_t b3_t28;
    uint32_t b3_t29;
    uint32_t b3_t30;
    uint32_t b3_t31;
    uint32_t b3_t32;
    uint32_t b3_t33;
    uint32_t b3_t34;
    uint32_t b3_t35;
    uint32_t b3_t36;
    uint32_t b3_t37;
    uint32_t b3_t38;
    uint32_t b3_t39;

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
    /* Lifted MOV.L R13,@-R15 */
    b0_t15 = cpu->r[15];
    b0_t16 = b0_t15 - 0x00000004u;
    b0_t17 = cpu->r[13];
    sh4_write32(cpu, b0_t16, b0_t17);
    cpu->r[15] = b0_t16;
    /* Lifted MOV.L R14,@-R15 */
    b0_t18 = cpu->r[15];
    b0_t19 = b0_t18 - 0x00000004u;
    b0_t20 = cpu->r[14];
    sh4_write32(cpu, b0_t19, b0_t20);
    cpu->r[15] = b0_t19;
    /* Lifted STS.L PR,@-R15 */
    b0_t21 = cpu->r[15];
    b0_t22 = b0_t21 - 0x00000004u;
    b0_t23 = cpu->pr;
    sh4_write32(cpu, b0_t22, b0_t23);
    cpu->r[15] = b0_t22;
    /* Lifted ADD #-8,R15 */
    b0_t24 = cpu->r[15];
    b0_t25 = b0_t24 + 0xFFFFFFF8u;
    cpu->r[15] = b0_t25;
    /* Lifted MOV R5,R9 */
    b0_t26 = cpu->r[5];
    cpu->r[9] = b0_t26;
    /* Lifted MOV R6,R10 */
    b0_t27 = cpu->r[6];
    cpu->r[10] = b0_t27;
    /* Lifted MOV R7,R11 */
    b0_t28 = cpu->r[7];
    cpu->r[11] = b0_t28;
    /* Lifted MOV.L @(40,R15),R12 */
    b0_t29 = cpu->r[15];
    b0_t30 = b0_t29 + 0x00000028u;
    b0_t31 = sh4_read32(cpu, b0_t30);
    cpu->r[12] = b0_t31;
    /* Lifted TST R4,R4 */
    b0_t32 = cpu->r[4];
    b0_t33 = cpu->r[4];
    b0_t34 = b0_t32 & b0_t33;
    b0_t35 = (b0_t34 == 0x00000000u);
    cpu->sr_t = b0_t35;
    /* Lifted BF/S 0x8C0101A4 */
    b0_t36 = cpu->sr_t;
    b0_t37 = !(b0_t36);
    /* Lifted MOV.L @(44,R15),R13 */
    b0_t38 = cpu->r[15];
    b0_t39 = b0_t38 + 0x0000002Cu;
    b0_t40 = sh4_read32(cpu, b0_t39);
    cpu->r[13] = b0_t40;
    if (b0_t37) goto L_8C0101A4;
    goto L_8C010190;
L_8C0101A4: fntest_mark(0x8C0101A4u);
    /* Lifted MOV R4,R8 */
    b1_t0 = cpu->r[4];
    cpu->r[8] = b1_t0;
    /* Lifted ADD #-1,R8 */
    b1_t1 = cpu->r[8];
    b1_t2 = b1_t1 + 0xFFFFFFFFu;
    cpu->r[8] = b1_t2;
    /* Lifted MOV.L R13,@(4,R15) */
    b1_t3 = cpu->r[15];
    b1_t4 = b1_t3 + 0x00000004u;
    b1_t5 = cpu->r[13];
    sh4_write32(cpu, b1_t4, b1_t5);
    /* Lifted MOV.L R12,@R15 */
    b1_t6 = cpu->r[15];
    b1_t7 = cpu->r[12];
    sh4_write32(cpu, b1_t6, b1_t7);
    /* Lifted MOV.L @(52,PC),R14  ! 0x8C0101E4 */
    b1_t8 = sh4_read32(cpu, 0x8C0101E4u);
    cpu->r[14] = b1_t8;
    /* Lifted MOV R6,R7 */
    b1_t9 = cpu->r[6];
    cpu->r[7] = b1_t9;
    /* Lifted MOV R11,R6 */
    b1_t10 = cpu->r[11];
    cpu->r[6] = b1_t10;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C0101B6u;
    b1_t11 = cpu->r[14];
    /* Lifted MOV R8,R4 */
    b1_t12 = cpu->r[8];
    cpu->r[4] = b1_t12;
    sh4_call(cpu, b1_t11);
    sh4_check_return(cpu, 0x8C0101B6u);
    goto L_8C0101B6;
L_8C010190: fntest_mark(0x8C010190u);
    /* Lifted ADD #8,R15 */
    b2_t0 = cpu->r[15];
    b2_t1 = b2_t0 + 0x00000008u;
    cpu->r[15] = b2_t1;
    /* Lifted LDS.L @R15+,PR */
    b2_t2 = cpu->r[15];
    b2_t3 = sh4_read32(cpu, b2_t2);
    cpu->pr = b2_t3;
    b2_t4 = b2_t2 + 0x00000004u;
    cpu->r[15] = b2_t4;
    /* Lifted MOV.L @R15+,R14 */
    b2_t5 = cpu->r[15];
    b2_t6 = sh4_read32(cpu, b2_t5);
    cpu->r[14] = b2_t6;
    b2_t7 = b2_t5 + 0x00000004u;
    cpu->r[15] = b2_t7;
    /* Lifted MOV.L @R15+,R13 */
    b2_t8 = cpu->r[15];
    b2_t9 = sh4_read32(cpu, b2_t8);
    cpu->r[13] = b2_t9;
    b2_t10 = b2_t8 + 0x00000004u;
    cpu->r[15] = b2_t10;
    /* Lifted MOV.L @R15+,R12 */
    b2_t11 = cpu->r[15];
    b2_t12 = sh4_read32(cpu, b2_t11);
    cpu->r[12] = b2_t12;
    b2_t13 = b2_t11 + 0x00000004u;
    cpu->r[15] = b2_t13;
    /* Lifted MOV.L @R15+,R11 */
    b2_t14 = cpu->r[15];
    b2_t15 = sh4_read32(cpu, b2_t14);
    cpu->r[11] = b2_t15;
    b2_t16 = b2_t14 + 0x00000004u;
    cpu->r[15] = b2_t16;
    /* Lifted MOV.L @R15+,R10 */
    b2_t17 = cpu->r[15];
    b2_t18 = sh4_read32(cpu, b2_t17);
    cpu->r[10] = b2_t18;
    b2_t19 = b2_t17 + 0x00000004u;
    cpu->r[15] = b2_t19;
    /* Lifted MOV.L @R15+,R9 */
    b2_t20 = cpu->r[15];
    b2_t21 = sh4_read32(cpu, b2_t20);
    cpu->r[9] = b2_t21;
    b2_t22 = b2_t20 + 0x00000004u;
    cpu->r[15] = b2_t22;
    /* Lifted RTS */
    b2_t23 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b2_t24 = cpu->r[15];
    b2_t25 = sh4_read32(cpu, b2_t24);
    cpu->r[8] = b2_t25;
    b2_t26 = b2_t24 + 0x00000004u;
    cpu->r[15] = b2_t26;
    cpu->pc = b2_t23;
    return;
L_8C0101B6: fntest_mark(0x8C0101B6u);
    /* Lifted MOV.L @R12,R1 */
    b3_t0 = cpu->r[12];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->r[1] = b3_t1;
    /* Lifted ADD #1,R1 */
    b3_t2 = cpu->r[1];
    b3_t3 = b3_t2 + 0x00000001u;
    cpu->r[1] = b3_t3;
    /* Lifted MOV.L R1,@R12 */
    b3_t4 = cpu->r[12];
    b3_t5 = cpu->r[1];
    sh4_write32(cpu, b3_t4, b3_t5);
    /* Lifted MOV.L @R13,R2 */
    b3_t6 = cpu->r[13];
    b3_t7 = sh4_read32(cpu, b3_t6);
    cpu->r[2] = b3_t7;
    /* Lifted MOV R2,R1 */
    b3_t8 = cpu->r[2];
    cpu->r[1] = b3_t8;
    /* Lifted MOV #5,R3 */
    cpu->r[3] = 0x00000005u;
    /* Lifted SHLD R3,R1 */
    b3_t9 = cpu->r[1];
    b3_t10 = cpu->r[3];
    b3_t11 = sh4_shld(cpu, b3_t9, b3_t10);
    cpu->r[1] = b3_t11;
    /* Lifted SUB */
    b3_t12 = cpu->r[1];
    b3_t13 = cpu->r[2];
    b3_t14 = b3_t12 - b3_t13;
    cpu->r[1] = b3_t14;
    /* Lifted ADD */
    b3_t15 = cpu->r[1];
    b3_t16 = cpu->r[10];
    b3_t17 = b3_t15 + b3_t16;
    cpu->r[1] = b3_t17;
    /* Lifted MOV R9,R2 */
    b3_t18 = cpu->r[9];
    cpu->r[2] = b3_t18;
    /* Lifted ADD */
    b3_t19 = cpu->r[2];
    b3_t20 = cpu->r[2];
    b3_t21 = b3_t19 + b3_t20;
    cpu->r[2] = b3_t21;
    /* Lifted ADD */
    b3_t22 = cpu->r[2];
    b3_t23 = cpu->r[9];
    b3_t24 = b3_t22 + b3_t23;
    cpu->r[2] = b3_t24;
    /* Lifted ADD */
    b3_t25 = cpu->r[1];
    b3_t26 = cpu->r[2];
    b3_t27 = b3_t25 + b3_t26;
    cpu->r[1] = b3_t27;
    /* Lifted MOV.L R1,@R13 */
    b3_t28 = cpu->r[13];
    b3_t29 = cpu->r[1];
    sh4_write32(cpu, b3_t28, b3_t29);
    /* Lifted MOV.L R13,@(4,R15) */
    b3_t30 = cpu->r[15];
    b3_t31 = b3_t30 + 0x00000004u;
    b3_t32 = cpu->r[13];
    sh4_write32(cpu, b3_t31, b3_t32);
    /* Lifted MOV.L R12,@R15 */
    b3_t33 = cpu->r[15];
    b3_t34 = cpu->r[12];
    sh4_write32(cpu, b3_t33, b3_t34);
    /* Lifted MOV R9,R7 */
    b3_t35 = cpu->r[9];
    cpu->r[7] = b3_t35;
    /* Lifted MOV R10,R6 */
    b3_t36 = cpu->r[10];
    cpu->r[6] = b3_t36;
    /* Lifted MOV R11,R5 */
    b3_t37 = cpu->r[11];
    cpu->r[5] = b3_t37;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C0101E0u;
    b3_t38 = cpu->r[14];
    /* Lifted MOV R8,R4 */
    b3_t39 = cpu->r[8];
    cpu->r[4] = b3_t39;
    sh4_call(cpu, b3_t38);
    sh4_check_return(cpu, 0x8C0101E0u);
    goto L_8C0101E0;
L_8C0101E0: fntest_mark(0x8C0101E0u);
    /* Lifted BRA 0x8C010190 */
    /* Lifted NOP */
    ;
    goto L_8C010190;
}
