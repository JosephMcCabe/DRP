/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0105D0 fntest_original
/* sh4_fn_8C0105D0 - _cordic - 0x8C0105D0..0x8C01061E (39 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0105D0(CPUState* cpu) {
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
    uint32_t b1_t0;
    uint8_t b1_t1;
    uint8_t b1_t2;
    uint8_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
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
    uint8_t b2_t23;
    uint8_t b2_t24;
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
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint8_t b5_t4;
    uint8_t b5_t5;
    uint32_t b5_t6;
    uint32_t b5_t7;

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
    /* Lifted MOV.L @(72,PC),R0  ! 0x8C010620 */
    b0_t9 = sh4_read32(cpu, 0x8C010620u);
    cpu->r[0] = b0_t9;
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted MOV.L @(68,PC),R1  ! 0x8C010624 */
    b0_t10 = sh4_read32(cpu, 0x8C010624u);
    cpu->r[1] = b0_t10;
    /* Lifted BRA 0x8C0105FA */
    /* Lifted MOV #16,R3 */
    cpu->r[3] = 0x00000010u;
    goto L_8C0105FA;
L_8C0105FA: fntest_mark(0x8C0105FAu);
    /* Lifted CMP/PZ */
    b1_t0 = cpu->r[4];
    b1_t1 = ((int32_t)b1_t0 >= 0);
    cpu->sr_t = b1_t1;
    /* Lifted BF/S 0x8C0105E2 */
    b1_t2 = cpu->sr_t;
    b1_t3 = !(b1_t2);
    /* Lifted NEG R7,R8 */
    b1_t4 = cpu->r[7];
    b1_t5 = 0x00000000u - b1_t4;
    cpu->r[8] = b1_t5;
    if (b1_t3) goto L_8C0105E2;
    goto L_8C010600;
L_8C0105E2: fntest_mark(0x8C0105E2u);
    /* Lifted MOV R2,R9 */
    b2_t0 = cpu->r[2];
    cpu->r[9] = b2_t0;
    /* Lifted SHAD R8,R9 */
    b2_t1 = cpu->r[9];
    b2_t2 = cpu->r[8];
    b2_t3 = sh4_shad(cpu, b2_t1, b2_t2);
    cpu->r[9] = b2_t3;
    /* Lifted MOV R1,R10 */
    b2_t4 = cpu->r[1];
    cpu->r[10] = b2_t4;
    /* Lifted SHAD R8,R10 */
    b2_t5 = cpu->r[10];
    b2_t6 = cpu->r[8];
    b2_t7 = sh4_shad(cpu, b2_t5, b2_t6);
    cpu->r[10] = b2_t7;
    /* Lifted SUB */
    b2_t8 = cpu->r[2];
    b2_t9 = cpu->r[10];
    b2_t10 = b2_t8 - b2_t9;
    cpu->r[2] = b2_t10;
    /* Lifted MOV.L @R0,R8 */
    b2_t11 = cpu->r[0];
    b2_t12 = sh4_read32(cpu, b2_t11);
    cpu->r[8] = b2_t12;
    /* Lifted ADD */
    b2_t13 = cpu->r[4];
    b2_t14 = cpu->r[8];
    b2_t15 = b2_t13 + b2_t14;
    cpu->r[4] = b2_t15;
    /* Lifted ADD */
    b2_t16 = cpu->r[1];
    b2_t17 = cpu->r[9];
    b2_t18 = b2_t16 + b2_t17;
    cpu->r[1] = b2_t18;
    /* Lifted ADD #1,R7 */
    b2_t19 = cpu->r[7];
    b2_t20 = b2_t19 + 0x00000001u;
    cpu->r[7] = b2_t20;
    /* Lifted DT R3 */
    b2_t21 = cpu->r[3];
    b2_t22 = b2_t21 - 0x00000001u;
    cpu->r[3] = b2_t22;
    b2_t23 = (b2_t22 == 0x00000000u);
    cpu->sr_t = b2_t23;
    /* Lifted BT/S 0x8C010612 */
    b2_t24 = cpu->sr_t;
    /* Lifted ADD #4,R0 */
    b2_t25 = cpu->r[0];
    b2_t26 = b2_t25 + 0x00000004u;
    cpu->r[0] = b2_t26;
    if (b2_t24) goto L_8C010612;
    goto L_8C0105FA;
L_8C010600: fntest_mark(0x8C010600u);
    /* Lifted MOV R2,R9 */
    b3_t0 = cpu->r[2];
    cpu->r[9] = b3_t0;
    /* Lifted SHAD R8,R9 */
    b3_t1 = cpu->r[9];
    b3_t2 = cpu->r[8];
    b3_t3 = sh4_shad(cpu, b3_t1, b3_t2);
    cpu->r[9] = b3_t3;
    /* Lifted MOV R1,R10 */
    b3_t4 = cpu->r[1];
    cpu->r[10] = b3_t4;
    /* Lifted SHAD R8,R10 */
    b3_t5 = cpu->r[10];
    b3_t6 = cpu->r[8];
    b3_t7 = sh4_shad(cpu, b3_t5, b3_t6);
    cpu->r[10] = b3_t7;
    /* Lifted ADD */
    b3_t8 = cpu->r[2];
    b3_t9 = cpu->r[10];
    b3_t10 = b3_t8 + b3_t9;
    cpu->r[2] = b3_t10;
    /* Lifted MOV.L @R0,R8 */
    b3_t11 = cpu->r[0];
    b3_t12 = sh4_read32(cpu, b3_t11);
    cpu->r[8] = b3_t12;
    /* Lifted SUB */
    b3_t13 = cpu->r[4];
    b3_t14 = cpu->r[8];
    b3_t15 = b3_t13 - b3_t14;
    cpu->r[4] = b3_t15;
    /* Lifted BRA 0x8C0105F2 */
    /* Lifted SUB */
    b3_t16 = cpu->r[1];
    b3_t17 = cpu->r[9];
    b3_t18 = b3_t16 - b3_t17;
    cpu->r[1] = b3_t18;
    goto L_8C0105F2;
L_8C010612: fntest_mark(0x8C010612u);
    /* Lifted MOV.L R2,@R5 */
    b4_t0 = cpu->r[5];
    b4_t1 = cpu->r[2];
    sh4_write32(cpu, b4_t0, b4_t1);
    /* Lifted MOV.L R1,@R6 */
    b4_t2 = cpu->r[6];
    b4_t3 = cpu->r[1];
    sh4_write32(cpu, b4_t2, b4_t3);
    /* Lifted MOV.L @R15+,R10 */
    b4_t4 = cpu->r[15];
    b4_t5 = sh4_read32(cpu, b4_t4);
    cpu->r[10] = b4_t5;
    b4_t6 = b4_t4 + 0x00000004u;
    cpu->r[15] = b4_t6;
    /* Lifted MOV.L @R15+,R9 */
    b4_t7 = cpu->r[15];
    b4_t8 = sh4_read32(cpu, b4_t7);
    cpu->r[9] = b4_t8;
    b4_t9 = b4_t7 + 0x00000004u;
    cpu->r[15] = b4_t9;
    /* Lifted RTS */
    b4_t10 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b4_t11 = cpu->r[15];
    b4_t12 = sh4_read32(cpu, b4_t11);
    cpu->r[8] = b4_t12;
    b4_t13 = b4_t11 + 0x00000004u;
    cpu->r[15] = b4_t13;
    cpu->pc = b4_t10;
    return;
L_8C0105F2: fntest_mark(0x8C0105F2u);
    /* Lifted ADD #1,R7 */
    b5_t0 = cpu->r[7];
    b5_t1 = b5_t0 + 0x00000001u;
    cpu->r[7] = b5_t1;
    /* Lifted DT R3 */
    b5_t2 = cpu->r[3];
    b5_t3 = b5_t2 - 0x00000001u;
    cpu->r[3] = b5_t3;
    b5_t4 = (b5_t3 == 0x00000000u);
    cpu->sr_t = b5_t4;
    /* Lifted BT/S 0x8C010612 */
    b5_t5 = cpu->sr_t;
    /* Lifted ADD #4,R0 */
    b5_t6 = cpu->r[0];
    b5_t7 = b5_t6 + 0x00000004u;
    cpu->r[0] = b5_t7;
    if (b5_t5) goto L_8C010612;
    goto L_8C0105FA;
}
