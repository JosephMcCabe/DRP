/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01018C fntest_original
/* sh4_fn_8C01018C - _crc32_table - 0x8C01018C..0x8C0101AC (16 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01018C(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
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
    uint8_t b2_t19;
    uint8_t b2_t20;
    uint8_t b2_t21;
    uint32_t b2_t22;
    uint32_t b2_t23;
    uint32_t b2_t24;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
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
    uint8_t b4_t19;
    uint8_t b4_t20;
    uint8_t b4_t21;
    uint32_t b4_t22;
    uint32_t b4_t23;
    uint32_t b4_t24;

    /* Lifted TST R6,R6 */
    b0_t0 = cpu->r[6];
    b0_t1 = cpu->r[6];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C0101A8;
    goto L_8C010190;
L_8C0101A8: fntest_mark(0x8C0101A8u);
    /* Lifted BRA 0x8C0101A4 */
    /* Lifted MOV #-1,R1 */
    cpu->r[1] = 0xFFFFFFFFu;
    goto L_8C0101A4;
L_8C010190: fntest_mark(0x8C010190u);
    /* Lifted MOV #-1,R1 */
    cpu->r[1] = 0xFFFFFFFFu;
    /* Lifted MOV.B @R5+,R0 */
    b2_t0 = cpu->r[5];
    b2_t1 = sh4_read8(cpu, b2_t0);
    b2_t2 = ((b2_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b2_t2;
    b2_t3 = b2_t0 + 0x00000001u;
    cpu->r[5] = b2_t3;
    /* Lifted XOR R1,R0 */
    b2_t4 = cpu->r[0];
    b2_t5 = cpu->r[1];
    b2_t6 = b2_t4 ^ b2_t5;
    cpu->r[0] = b2_t6;
    /* Lifted EXTU.B R0,R0 */
    b2_t7 = cpu->r[0];
    b2_t8 = b2_t7 & 0x000000FFu;
    cpu->r[0] = b2_t8;
    /* Lifted SHLL2 R0 */
    b2_t9 = cpu->r[0];
    b2_t10 = (uint32_t)(b2_t9 << 2u);
    cpu->r[0] = b2_t10;
    /* Lifted MOV.L @(R0,R4),R2 */
    b2_t11 = cpu->r[4];
    b2_t12 = cpu->r[0];
    b2_t13 = b2_t12 + b2_t11;
    b2_t14 = sh4_read32(cpu, b2_t13);
    cpu->r[2] = b2_t14;
    /* Lifted SHLR8 R1 */
    b2_t15 = cpu->r[1];
    b2_t16 = b2_t15 >> 8u;
    cpu->r[1] = b2_t16;
    /* Lifted DT R6 */
    b2_t17 = cpu->r[6];
    b2_t18 = b2_t17 - 0x00000001u;
    cpu->r[6] = b2_t18;
    b2_t19 = (b2_t18 == 0x00000000u);
    cpu->sr_t = b2_t19;
    /* Lifted BF/S 0x8C010192 */
    b2_t20 = cpu->sr_t;
    b2_t21 = !(b2_t20);
    /* Lifted XOR R2,R1 */
    b2_t22 = cpu->r[1];
    b2_t23 = cpu->r[2];
    b2_t24 = b2_t22 ^ b2_t23;
    cpu->r[1] = b2_t24;
    if (b2_t21) goto L_8C010192;
    goto L_8C0101A4;
L_8C0101A4: fntest_mark(0x8C0101A4u);
    /* Lifted RTS */
    b3_t0 = cpu->pr;
    /* Lifted NOT R1,R0 */
    b3_t1 = cpu->r[1];
    b3_t2 = b3_t1 ^ 0xFFFFFFFFu;
    cpu->r[0] = b3_t2;
    cpu->pc = b3_t0;
    return;
L_8C010192: fntest_mark(0x8C010192u);
    /* Lifted MOV.B @R5+,R0 */
    b4_t0 = cpu->r[5];
    b4_t1 = sh4_read8(cpu, b4_t0);
    b4_t2 = ((b4_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b4_t2;
    b4_t3 = b4_t0 + 0x00000001u;
    cpu->r[5] = b4_t3;
    /* Lifted XOR R1,R0 */
    b4_t4 = cpu->r[0];
    b4_t5 = cpu->r[1];
    b4_t6 = b4_t4 ^ b4_t5;
    cpu->r[0] = b4_t6;
    /* Lifted EXTU.B R0,R0 */
    b4_t7 = cpu->r[0];
    b4_t8 = b4_t7 & 0x000000FFu;
    cpu->r[0] = b4_t8;
    /* Lifted SHLL2 R0 */
    b4_t9 = cpu->r[0];
    b4_t10 = (uint32_t)(b4_t9 << 2u);
    cpu->r[0] = b4_t10;
    /* Lifted MOV.L @(R0,R4),R2 */
    b4_t11 = cpu->r[4];
    b4_t12 = cpu->r[0];
    b4_t13 = b4_t12 + b4_t11;
    b4_t14 = sh4_read32(cpu, b4_t13);
    cpu->r[2] = b4_t14;
    /* Lifted SHLR8 R1 */
    b4_t15 = cpu->r[1];
    b4_t16 = b4_t15 >> 8u;
    cpu->r[1] = b4_t16;
    /* Lifted DT R6 */
    b4_t17 = cpu->r[6];
    b4_t18 = b4_t17 - 0x00000001u;
    cpu->r[6] = b4_t18;
    b4_t19 = (b4_t18 == 0x00000000u);
    cpu->sr_t = b4_t19;
    /* Lifted BF/S 0x8C010192 */
    b4_t20 = cpu->sr_t;
    b4_t21 = !(b4_t20);
    /* Lifted XOR R2,R1 */
    b4_t22 = cpu->r[1];
    b4_t23 = cpu->r[2];
    b4_t24 = b4_t22 ^ b4_t23;
    cpu->r[1] = b4_t24;
    if (b4_t21) goto L_8C010192;
    goto L_8C0101A4;
}
