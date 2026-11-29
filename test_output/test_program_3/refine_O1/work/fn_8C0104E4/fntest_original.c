/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0104E4 fntest_original
/* sh4_fn_8C0104E4 - _text_append - 0x8C0104E4..0x8C010508 (18 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0104E4(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint8_t b0_t6;
    uint8_t b0_t7;
    uint32_t b1_t0;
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
    uint8_t b2_t15;
    uint8_t b2_t16;
    uint8_t b2_t17;
    uint32_t b2_t18;
    uint32_t b2_t19;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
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
    uint8_t b4_t10;
    uint8_t b4_t11;
    uint8_t b4_t12;
    uint32_t b4_t13;
    uint32_t b4_t14;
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

    /* Lifted MOV.B @R6,R1 */
    b0_t0 = cpu->r[6];
    b0_t1 = sh4_read8(cpu, b0_t0);
    b0_t2 = ((b0_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b0_t2;
    /* Lifted TST R1,R1 */
    b0_t3 = cpu->r[1];
    b0_t4 = cpu->r[1];
    b0_t5 = b0_t3 & b0_t4;
    b0_t6 = (b0_t5 == 0x00000000u);
    cpu->sr_t = b0_t6;
    /* Lifted BT */
    b0_t7 = cpu->sr_t;
    if (b0_t7) goto L_8C010504;
    goto L_8C0104EA;
L_8C010504: fntest_mark(0x8C010504u);
    /* Lifted BRA 0x8C0104FE */
    /* Lifted MOV R5,R0 */
    b1_t0 = cpu->r[5];
    cpu->r[0] = b1_t0;
    goto L_8C0104FE;
L_8C0104EA: fntest_mark(0x8C0104EAu);
    /* Lifted ADD */
    b2_t0 = cpu->r[5];
    b2_t1 = cpu->r[4];
    b2_t2 = b2_t0 + b2_t1;
    cpu->r[5] = b2_t2;
    /* Lifted ADD #1,R6 */
    b2_t3 = cpu->r[6];
    b2_t4 = b2_t3 + 0x00000001u;
    cpu->r[6] = b2_t4;
    /* Lifted MOV.B R1,@R5 */
    b2_t5 = cpu->r[5];
    b2_t6 = cpu->r[1];
    sh4_write8(cpu, b2_t5, b2_t6);
    /* Lifted MOV R5,R0 */
    b2_t7 = cpu->r[5];
    cpu->r[0] = b2_t7;
    /* Lifted MOV.B @R6+,R1 */
    b2_t8 = cpu->r[6];
    b2_t9 = sh4_read8(cpu, b2_t8);
    b2_t10 = ((b2_t9 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b2_t10;
    b2_t11 = b2_t8 + 0x00000001u;
    cpu->r[6] = b2_t11;
    /* Lifted TST R1,R1 */
    b2_t12 = cpu->r[1];
    b2_t13 = cpu->r[1];
    b2_t14 = b2_t12 & b2_t13;
    b2_t15 = (b2_t14 == 0x00000000u);
    cpu->sr_t = b2_t15;
    /* Lifted BF/S 0x8C0104EE */
    b2_t16 = cpu->sr_t;
    b2_t17 = !(b2_t16);
    /* Lifted ADD #1,R5 */
    b2_t18 = cpu->r[5];
    b2_t19 = b2_t18 + 0x00000001u;
    cpu->r[5] = b2_t19;
    if (b2_t17) goto L_8C0104EE;
    goto L_8C0104FA;
L_8C0104FE: fntest_mark(0x8C0104FEu);
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted RTS */
    b3_t0 = cpu->pr;
    /* Lifted MOV.B R1,@(R0,R4) */
    b3_t1 = cpu->r[4];
    b3_t2 = cpu->r[0];
    b3_t3 = b3_t2 + b3_t1;
    b3_t4 = cpu->r[1];
    sh4_write8(cpu, b3_t3, b3_t4);
    cpu->pc = b3_t0;
    return;
L_8C0104EE: fntest_mark(0x8C0104EEu);
    /* Lifted MOV.B R1,@R5 */
    b4_t0 = cpu->r[5];
    b4_t1 = cpu->r[1];
    sh4_write8(cpu, b4_t0, b4_t1);
    /* Lifted MOV R5,R0 */
    b4_t2 = cpu->r[5];
    cpu->r[0] = b4_t2;
    /* Lifted MOV.B @R6+,R1 */
    b4_t3 = cpu->r[6];
    b4_t4 = sh4_read8(cpu, b4_t3);
    b4_t5 = ((b4_t4 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b4_t5;
    b4_t6 = b4_t3 + 0x00000001u;
    cpu->r[6] = b4_t6;
    /* Lifted TST R1,R1 */
    b4_t7 = cpu->r[1];
    b4_t8 = cpu->r[1];
    b4_t9 = b4_t7 & b4_t8;
    b4_t10 = (b4_t9 == 0x00000000u);
    cpu->sr_t = b4_t10;
    /* Lifted BF/S 0x8C0104EE */
    b4_t11 = cpu->sr_t;
    b4_t12 = !(b4_t11);
    /* Lifted ADD #1,R5 */
    b4_t13 = cpu->r[5];
    b4_t14 = b4_t13 + 0x00000001u;
    cpu->r[5] = b4_t14;
    if (b4_t12) goto L_8C0104EE;
    goto L_8C0104FA;
L_8C0104FA: fntest_mark(0x8C0104FAu);
    /* Lifted SUB */
    b5_t0 = cpu->r[0];
    b5_t1 = cpu->r[4];
    b5_t2 = b5_t0 - b5_t1;
    cpu->r[0] = b5_t2;
    /* Lifted ADD #1,R0 */
    b5_t3 = cpu->r[0];
    b5_t4 = b5_t3 + 0x00000001u;
    cpu->r[0] = b5_t4;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted RTS */
    b5_t5 = cpu->pr;
    /* Lifted MOV.B R1,@(R0,R4) */
    b5_t6 = cpu->r[4];
    b5_t7 = cpu->r[0];
    b5_t8 = b5_t7 + b5_t6;
    b5_t9 = cpu->r[1];
    sh4_write8(cpu, b5_t8, b5_t9);
    cpu->pc = b5_t5;
    return;
}
