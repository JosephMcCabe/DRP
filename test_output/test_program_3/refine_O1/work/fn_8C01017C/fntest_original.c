/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01017C fntest_original
/* sh4_fn_8C01017C - _tree_inorder - 0x8C01017C..0x8C0101C2 (35 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01017C(CPUState* cpu) {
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

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C0101BE;
    goto L_8C010180;
L_8C0101BE: fntest_mark(0x8C0101BEu);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV R6,R0 */
    b1_t1 = cpu->r[6];
    cpu->r[0] = b1_t1;
    cpu->pc = b1_t0;
    return;
L_8C010180: fntest_mark(0x8C010180u);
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
    /* Lifted STS.L PR,@-R15 */
    b2_t9 = cpu->r[15];
    b2_t10 = b2_t9 - 0x00000004u;
    b2_t11 = cpu->pr;
    sh4_write32(cpu, b2_t10, b2_t11);
    cpu->r[15] = b2_t10;
    /* Lifted MOV R4,R8 */
    b2_t12 = cpu->r[4];
    cpu->r[8] = b2_t12;
    /* Lifted MOV R5,R9 */
    b2_t13 = cpu->r[5];
    cpu->r[9] = b2_t13;
    /* Lifted MOV.L @(52,PC),R10  ! 0x8C0101C4 */
    b2_t14 = sh4_read32(cpu, 0x8C0101C4u);
    cpu->r[10] = b2_t14;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010192u;
    b2_t15 = cpu->r[10];
    /* Lifted MOV.L @(8,R4),R4 */
    b2_t16 = cpu->r[4];
    b2_t17 = b2_t16 + 0x00000008u;
    b2_t18 = sh4_read32(cpu, b2_t17);
    cpu->r[4] = b2_t18;
    sh4_call(cpu, b2_t15);
    sh4_check_return(cpu, 0x8C010192u);
    goto L_8C010192;
L_8C010192: fntest_mark(0x8C010192u);
    /* Lifted MOV R0,R6 */
    b3_t0 = cpu->r[0];
    cpu->r[6] = b3_t0;
    /* Lifted SHLL2 R0 */
    b3_t1 = cpu->r[0];
    b3_t2 = (uint32_t)(b3_t1 << 2u);
    cpu->r[0] = b3_t2;
    /* Lifted MOV.L @R8,R1 */
    b3_t3 = cpu->r[8];
    b3_t4 = sh4_read32(cpu, b3_t3);
    cpu->r[1] = b3_t4;
    /* Lifted MOV.L R1,@(R0,R9) */
    b3_t5 = cpu->r[9];
    b3_t6 = cpu->r[0];
    b3_t7 = b3_t6 + b3_t5;
    b3_t8 = cpu->r[1];
    sh4_write32(cpu, b3_t7, b3_t8);
    /* Lifted MOV R9,R2 */
    b3_t9 = cpu->r[9];
    cpu->r[2] = b3_t9;
    /* Lifted ADD */
    b3_t10 = cpu->r[2];
    b3_t11 = cpu->r[0];
    b3_t12 = b3_t10 + b3_t11;
    cpu->r[2] = b3_t12;
    /* Lifted MOV.B @(6,R8),R0 */
    b3_t13 = cpu->r[8];
    b3_t14 = b3_t13 + 0x00000006u;
    b3_t15 = sh4_read8(cpu, b3_t14);
    b3_t16 = ((b3_t15 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b3_t16;
    /* Lifted MOV R0,R1 */
    b3_t17 = cpu->r[0];
    cpu->r[1] = b3_t17;
    /* Lifted SHLL16 R1 */
    b3_t18 = cpu->r[1];
    b3_t19 = (uint32_t)(b3_t18 << 16u);
    cpu->r[1] = b3_t19;
    /* Lifted MOV.W @(4,R8),R0 */
    b3_t20 = cpu->r[8];
    b3_t21 = b3_t20 + 0x00000004u;
    b3_t22 = sh4_read16(cpu, b3_t21);
    b3_t23 = ((b3_t22 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b3_t23;
    /* Lifted EXTU.W R0,R0 */
    b3_t24 = cpu->r[0];
    b3_t25 = b3_t24 & 0x0000FFFFu;
    cpu->r[0] = b3_t25;
    /* Lifted OR R0,R1 */
    b3_t26 = cpu->r[1];
    b3_t27 = cpu->r[0];
    b3_t28 = b3_t26 | b3_t27;
    cpu->r[1] = b3_t28;
    /* Lifted MOV.L R1,@(4,R2) */
    b3_t29 = cpu->r[2];
    b3_t30 = b3_t29 + 0x00000004u;
    b3_t31 = cpu->r[1];
    sh4_write32(cpu, b3_t30, b3_t31);
    /* Lifted ADD #2,R6 */
    b3_t32 = cpu->r[6];
    b3_t33 = b3_t32 + 0x00000002u;
    cpu->r[6] = b3_t33;
    /* Lifted MOV R9,R5 */
    b3_t34 = cpu->r[9];
    cpu->r[5] = b3_t34;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C0101B4u;
    b3_t35 = cpu->r[10];
    /* Lifted MOV.L @(12,R8),R4 */
    b3_t36 = cpu->r[8];
    b3_t37 = b3_t36 + 0x0000000Cu;
    b3_t38 = sh4_read32(cpu, b3_t37);
    cpu->r[4] = b3_t38;
    sh4_call(cpu, b3_t35);
    sh4_check_return(cpu, 0x8C0101B4u);
    goto L_8C0101B4;
L_8C0101B4: fntest_mark(0x8C0101B4u);
    /* Lifted LDS.L @R15+,PR */
    b4_t0 = cpu->r[15];
    b4_t1 = sh4_read32(cpu, b4_t0);
    cpu->pr = b4_t1;
    b4_t2 = b4_t0 + 0x00000004u;
    cpu->r[15] = b4_t2;
    /* Lifted MOV.L @R15+,R10 */
    b4_t3 = cpu->r[15];
    b4_t4 = sh4_read32(cpu, b4_t3);
    cpu->r[10] = b4_t4;
    b4_t5 = b4_t3 + 0x00000004u;
    cpu->r[15] = b4_t5;
    /* Lifted MOV.L @R15+,R9 */
    b4_t6 = cpu->r[15];
    b4_t7 = sh4_read32(cpu, b4_t6);
    cpu->r[9] = b4_t7;
    b4_t8 = b4_t6 + 0x00000004u;
    cpu->r[15] = b4_t8;
    /* Lifted RTS */
    b4_t9 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b4_t10 = cpu->r[15];
    b4_t11 = sh4_read32(cpu, b4_t10);
    cpu->r[8] = b4_t11;
    b4_t12 = b4_t10 + 0x00000004u;
    cpu->r[15] = b4_t12;
    cpu->pc = b4_t9;
    return;
}
