/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01065A fntest_original
/* sh4_fn_8C01065A - _big_div_small - 0x8C01065A..0x8C0106AA (40 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01065A(CPUState* cpu) {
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
    uint32_t b0_t35;
    uint32_t b0_t36;
    uint32_t b0_t37;
    uint32_t b0_t38;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
    uint8_t b2_t3;
    uint8_t b2_t4;
    uint32_t b2_t5;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b3_t7;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b4_t4;
    uint32_t b4_t5;
    uint32_t b4_t6;
    uint32_t b4_t7;
    uint32_t b4_t8;
    uint32_t b4_t9;
    uint32_t b4_t10;
    uint32_t b4_t11;
    uint32_t b4_t12;
    uint32_t b4_t13;
    uint32_t b4_t14;
    uint32_t b4_t15;
    uint32_t b4_t16;
    uint32_t b4_t17;
    uint32_t b4_t18;
    uint32_t b4_t19;
    uint32_t b4_t20;
    uint32_t b4_t21;
    uint32_t b4_t22;
    uint32_t b4_t23;
    uint32_t b4_t24;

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
    /* Lifted MOV R4,R10 */
    b0_t24 = cpu->r[4];
    cpu->r[10] = b0_t24;
    /* Lifted MOV R5,R9 */
    b0_t25 = cpu->r[5];
    cpu->r[9] = b0_t25;
    /* Lifted MOV R4,R8 */
    b0_t26 = cpu->r[4];
    cpu->r[8] = b0_t26;
    /* Lifted ADD #16,R8 */
    b0_t27 = cpu->r[8];
    b0_t28 = b0_t27 + 0x00000010u;
    cpu->r[8] = b0_t28;
    /* Lifted MOV #0,R13 */
    cpu->r[13] = 0x00000000u;
    /* Lifted MOV.L @(52,PC),R12  ! 0x8C0106AC */
    b0_t29 = sh4_read32(cpu, 0x8C0106ACu);
    cpu->r[12] = b0_t29;
    /* Lifted MOV.L @(56,PC),R11  ! 0x8C0106B0 */
    b0_t30 = sh4_read32(cpu, 0x8C0106B0u);
    cpu->r[11] = b0_t30;
    /* Lifted ADD #-4,R8 */
    b0_t31 = cpu->r[8];
    b0_t32 = b0_t31 + 0xFFFFFFFCu;
    cpu->r[8] = b0_t32;
    /* Lifted MOV.L @R8,R14 */
    b0_t33 = cpu->r[8];
    b0_t34 = sh4_read32(cpu, b0_t33);
    cpu->r[14] = b0_t34;
    /* Lifted MOV R9,R6 */
    b0_t35 = cpu->r[9];
    cpu->r[6] = b0_t35;
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    /* Lifted MOV R14,R4 */
    b0_t36 = cpu->r[14];
    cpu->r[4] = b0_t36;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010686u;
    b0_t37 = cpu->r[12];
    /* Lifted MOV R13,R5 */
    b0_t38 = cpu->r[13];
    cpu->r[5] = b0_t38;
    sh4_call(cpu, b0_t37);
    sh4_check_return(cpu, 0x8C010686u);
    goto L_8C010686;
L_8C010686: fntest_mark(0x8C010686u);
    /* Lifted MOV.L R0,@R8 */
    b1_t0 = cpu->r[8];
    b1_t1 = cpu->r[0];
    sh4_write32(cpu, b1_t0, b1_t1);
    /* Lifted MOV R9,R6 */
    b1_t2 = cpu->r[9];
    cpu->r[6] = b1_t2;
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    /* Lifted MOV R14,R4 */
    b1_t3 = cpu->r[14];
    cpu->r[4] = b1_t3;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010692u;
    b1_t4 = cpu->r[11];
    /* Lifted MOV R13,R5 */
    b1_t5 = cpu->r[13];
    cpu->r[5] = b1_t5;
    sh4_call(cpu, b1_t4);
    sh4_check_return(cpu, 0x8C010692u);
    goto L_8C010692;
L_8C010692: fntest_mark(0x8C010692u);
    /* Lifted CMP/EQ */
    b2_t0 = cpu->r[8];
    b2_t1 = cpu->r[10];
    b2_t2 = (b2_t0 == b2_t1);
    cpu->sr_t = b2_t2;
    /* Lifted BF/S 0x8C010678 */
    b2_t3 = cpu->sr_t;
    b2_t4 = !(b2_t3);
    /* Lifted MOV R0,R13 */
    b2_t5 = cpu->r[0];
    cpu->r[13] = b2_t5;
    if (b2_t4) goto L_8C010678;
    goto L_8C010698;
L_8C010678: fntest_mark(0x8C010678u);
    /* Lifted ADD #-4,R8 */
    b3_t0 = cpu->r[8];
    b3_t1 = b3_t0 + 0xFFFFFFFCu;
    cpu->r[8] = b3_t1;
    /* Lifted MOV.L @R8,R14 */
    b3_t2 = cpu->r[8];
    b3_t3 = sh4_read32(cpu, b3_t2);
    cpu->r[14] = b3_t3;
    /* Lifted MOV R9,R6 */
    b3_t4 = cpu->r[9];
    cpu->r[6] = b3_t4;
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    /* Lifted MOV R14,R4 */
    b3_t5 = cpu->r[14];
    cpu->r[4] = b3_t5;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010686u;
    b3_t6 = cpu->r[12];
    /* Lifted MOV R13,R5 */
    b3_t7 = cpu->r[13];
    cpu->r[5] = b3_t7;
    sh4_call(cpu, b3_t6);
    sh4_check_return(cpu, 0x8C010686u);
    goto L_8C010686;
L_8C010698: fntest_mark(0x8C010698u);
    /* Lifted LDS.L @R15+,PR */
    b4_t0 = cpu->r[15];
    b4_t1 = sh4_read32(cpu, b4_t0);
    cpu->pr = b4_t1;
    b4_t2 = b4_t0 + 0x00000004u;
    cpu->r[15] = b4_t2;
    /* Lifted MOV.L @R15+,R14 */
    b4_t3 = cpu->r[15];
    b4_t4 = sh4_read32(cpu, b4_t3);
    cpu->r[14] = b4_t4;
    b4_t5 = b4_t3 + 0x00000004u;
    cpu->r[15] = b4_t5;
    /* Lifted MOV.L @R15+,R13 */
    b4_t6 = cpu->r[15];
    b4_t7 = sh4_read32(cpu, b4_t6);
    cpu->r[13] = b4_t7;
    b4_t8 = b4_t6 + 0x00000004u;
    cpu->r[15] = b4_t8;
    /* Lifted MOV.L @R15+,R12 */
    b4_t9 = cpu->r[15];
    b4_t10 = sh4_read32(cpu, b4_t9);
    cpu->r[12] = b4_t10;
    b4_t11 = b4_t9 + 0x00000004u;
    cpu->r[15] = b4_t11;
    /* Lifted MOV.L @R15+,R11 */
    b4_t12 = cpu->r[15];
    b4_t13 = sh4_read32(cpu, b4_t12);
    cpu->r[11] = b4_t13;
    b4_t14 = b4_t12 + 0x00000004u;
    cpu->r[15] = b4_t14;
    /* Lifted MOV.L @R15+,R10 */
    b4_t15 = cpu->r[15];
    b4_t16 = sh4_read32(cpu, b4_t15);
    cpu->r[10] = b4_t16;
    b4_t17 = b4_t15 + 0x00000004u;
    cpu->r[15] = b4_t17;
    /* Lifted MOV.L @R15+,R9 */
    b4_t18 = cpu->r[15];
    b4_t19 = sh4_read32(cpu, b4_t18);
    cpu->r[9] = b4_t19;
    b4_t20 = b4_t18 + 0x00000004u;
    cpu->r[15] = b4_t20;
    /* Lifted RTS */
    b4_t21 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b4_t22 = cpu->r[15];
    b4_t23 = sh4_read32(cpu, b4_t22);
    cpu->r[8] = b4_t23;
    b4_t24 = b4_t22 + 0x00000004u;
    cpu->r[15] = b4_t24;
    cpu->pc = b4_t21;
    return;
}
