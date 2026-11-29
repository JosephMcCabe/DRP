/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010124 fntest_original
/* sh4_fn_8C010124 - _crc32_bitwise - 0x8C010124..0x8C010152 (23 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010124(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b2_t0;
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
    uint8_t b3_t22;
    uint8_t b3_t23;
    uint8_t b3_t24;
    uint32_t b3_t25;
    uint32_t b3_t26;
    uint32_t b3_t27;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint8_t b4_t2;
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
    uint8_t b4_t13;
    uint8_t b4_t14;
    uint8_t b4_t15;
    uint32_t b4_t16;
    uint32_t b4_t17;
    uint32_t b4_t18;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint8_t b5_t2;
    uint8_t b6_t0;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;

    /* Lifted TST R5,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = cpu->r[5];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C01014C;
    goto L_8C010128;
L_8C01014C: fntest_mark(0x8C01014Cu);
    /* Lifted MOV #-1,R0 */
    cpu->r[0] = 0xFFFFFFFFu;
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOT R0,R0 */
    b1_t1 = cpu->r[0];
    b1_t2 = b1_t1 ^ 0xFFFFFFFFu;
    cpu->r[0] = b1_t2;
    cpu->pc = b1_t0;
    return;
L_8C010128: fntest_mark(0x8C010128u);
    /* Lifted MOV.L @(40,PC),R3  ! 0x8C010154 */
    b2_t0 = sh4_read32(cpu, 0x8C010154u);
    cpu->r[3] = b2_t0;
    /* Lifted BRA 0x8C010130 */
    /* Lifted MOV #-1,R0 */
    cpu->r[0] = 0xFFFFFFFFu;
    goto L_8C010130;
L_8C010130: fntest_mark(0x8C010130u);
    /* Lifted MOV.B @R4+,R1 */
    b3_t0 = cpu->r[4];
    b3_t1 = sh4_read8(cpu, b3_t0);
    b3_t2 = ((b3_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b3_t2;
    b3_t3 = b3_t0 + 0x00000001u;
    cpu->r[4] = b3_t3;
    /* Lifted EXTU.B R1,R1 */
    b3_t4 = cpu->r[1];
    b3_t5 = b3_t4 & 0x000000FFu;
    cpu->r[1] = b3_t5;
    /* Lifted XOR R1,R0 */
    b3_t6 = cpu->r[0];
    b3_t7 = cpu->r[1];
    b3_t8 = b3_t6 ^ b3_t7;
    cpu->r[0] = b3_t8;
    /* Lifted MOV #8,R1 */
    cpu->r[1] = 0x00000008u;
    /* Lifted MOV R0,R2 */
    b3_t9 = cpu->r[0];
    cpu->r[2] = b3_t9;
    /* Lifted SHLR R2 */
    b3_t10 = cpu->r[2];
    b3_t11 = (uint8_t)(b3_t10 & 1u);
    b3_t12 = b3_t10 >> 1u;
    cpu->r[2] = b3_t12;
    cpu->sr_t = b3_t11;
    /* Lifted AND #1,R0 */
    b3_t13 = cpu->r[0];
    b3_t14 = b3_t13 & 0x00000001u;
    cpu->r[0] = b3_t14;
    /* Lifted NEG R0,R0 */
    b3_t15 = cpu->r[0];
    b3_t16 = 0x00000000u - b3_t15;
    cpu->r[0] = b3_t16;
    /* Lifted AND */
    b3_t17 = cpu->r[0];
    b3_t18 = cpu->r[3];
    b3_t19 = b3_t17 & b3_t18;
    cpu->r[0] = b3_t19;
    /* Lifted DT R1 */
    b3_t20 = cpu->r[1];
    b3_t21 = b3_t20 - 0x00000001u;
    cpu->r[1] = b3_t21;
    b3_t22 = (b3_t21 == 0x00000000u);
    cpu->sr_t = b3_t22;
    /* Lifted BF/S 0x8C010138 */
    b3_t23 = cpu->sr_t;
    b3_t24 = !(b3_t23);
    /* Lifted XOR R2,R0 */
    b3_t25 = cpu->r[0];
    b3_t26 = cpu->r[2];
    b3_t27 = b3_t25 ^ b3_t26;
    cpu->r[0] = b3_t27;
    if (b3_t24) goto L_8C010138;
    goto L_8C010148;
L_8C010138: fntest_mark(0x8C010138u);
    /* Lifted MOV R0,R2 */
    b4_t0 = cpu->r[0];
    cpu->r[2] = b4_t0;
    /* Lifted SHLR R2 */
    b4_t1 = cpu->r[2];
    b4_t2 = (uint8_t)(b4_t1 & 1u);
    b4_t3 = b4_t1 >> 1u;
    cpu->r[2] = b4_t3;
    cpu->sr_t = b4_t2;
    /* Lifted AND #1,R0 */
    b4_t4 = cpu->r[0];
    b4_t5 = b4_t4 & 0x00000001u;
    cpu->r[0] = b4_t5;
    /* Lifted NEG R0,R0 */
    b4_t6 = cpu->r[0];
    b4_t7 = 0x00000000u - b4_t6;
    cpu->r[0] = b4_t7;
    /* Lifted AND */
    b4_t8 = cpu->r[0];
    b4_t9 = cpu->r[3];
    b4_t10 = b4_t8 & b4_t9;
    cpu->r[0] = b4_t10;
    /* Lifted DT R1 */
    b4_t11 = cpu->r[1];
    b4_t12 = b4_t11 - 0x00000001u;
    cpu->r[1] = b4_t12;
    b4_t13 = (b4_t12 == 0x00000000u);
    cpu->sr_t = b4_t13;
    /* Lifted BF/S 0x8C010138 */
    b4_t14 = cpu->sr_t;
    b4_t15 = !(b4_t14);
    /* Lifted XOR R2,R0 */
    b4_t16 = cpu->r[0];
    b4_t17 = cpu->r[2];
    b4_t18 = b4_t16 ^ b4_t17;
    cpu->r[0] = b4_t18;
    if (b4_t15) goto L_8C010138;
    goto L_8C010148;
L_8C010148: fntest_mark(0x8C010148u);
    /* Lifted BRA 0x8C01012E */
    /* Lifted DT R5 */
    b5_t0 = cpu->r[5];
    b5_t1 = b5_t0 - 0x00000001u;
    cpu->r[5] = b5_t1;
    b5_t2 = (b5_t1 == 0x00000000u);
    cpu->sr_t = b5_t2;
    goto L_8C01012E;
L_8C01012E: fntest_mark(0x8C01012Eu);
    /* Lifted BT */
    b6_t0 = cpu->sr_t;
    if (b6_t0) goto L_8C01014E;
    goto L_8C010130;
L_8C01014E: fntest_mark(0x8C01014Eu);
    /* Lifted RTS */
    b7_t0 = cpu->pr;
    /* Lifted NOT R0,R0 */
    b7_t1 = cpu->r[0];
    b7_t2 = b7_t1 ^ 0xFFFFFFFFu;
    cpu->r[0] = b7_t2;
    cpu->pc = b7_t0;
    return;
}
