/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0102B4 fntest_original
/* sh4_fn_8C0102B4 - _rt_reverse16 - 0x8C0102B4..0x8C0102EC (28 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0102B4(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint8_t b0_t6;
    uint8_t b0_t7;
    uint8_t b0_t8;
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
    uint8_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint32_t b2_t13;
    uint8_t b2_t14;
    uint8_t b2_t15;
    uint32_t b2_t16;
    uint32_t b2_t17;
    uint32_t b2_t18;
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

    /* Lifted MOV R5,R1 */
    b0_t0 = cpu->r[5];
    cpu->r[1] = b0_t0;
    /* Lifted SHLR R1 */
    b0_t1 = cpu->r[1];
    b0_t2 = (uint8_t)(b0_t1 & 1u);
    b0_t3 = b0_t1 >> 1u;
    cpu->r[1] = b0_t3;
    cpu->sr_t = b0_t2;
    /* Lifted MOV #1,R2 */
    cpu->r[2] = 0x00000001u;
    /* Lifted CMP/HI */
    b0_t4 = cpu->r[5];
    b0_t5 = cpu->r[2];
    b0_t6 = (b0_t4 > b0_t5);
    cpu->sr_t = b0_t6;
    /* Lifted BF */
    b0_t7 = cpu->sr_t;
    b0_t8 = !(b0_t7);
    if (b0_t8) goto L_8C0102E4;
    goto L_8C0102BE;
L_8C0102E4: fntest_mark(0x8C0102E4u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
L_8C0102BE: fntest_mark(0x8C0102BEu);
    /* Lifted MOV R4,R2 */
    b2_t0 = cpu->r[4];
    cpu->r[2] = b2_t0;
    /* Lifted MOV R5,R3 */
    b2_t1 = cpu->r[5];
    cpu->r[3] = b2_t1;
    /* Lifted ADD */
    b2_t2 = cpu->r[3];
    b2_t3 = cpu->r[3];
    b2_t4 = b2_t2 + b2_t3;
    cpu->r[3] = b2_t4;
    /* Lifted ADD */
    b2_t5 = cpu->r[4];
    b2_t6 = cpu->r[3];
    b2_t7 = b2_t5 + b2_t6;
    cpu->r[4] = b2_t7;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted SHLR R5 */
    b2_t8 = cpu->r[5];
    b2_t9 = (uint8_t)(b2_t8 & 1u);
    b2_t10 = b2_t8 >> 1u;
    cpu->r[5] = b2_t10;
    cpu->sr_t = b2_t9;
    /* Lifted TST R5,R5 */
    b2_t11 = cpu->r[5];
    b2_t12 = cpu->r[5];
    b2_t13 = b2_t11 & b2_t12;
    b2_t14 = (b2_t13 == 0x00000000u);
    cpu->sr_t = b2_t14;
    /* Lifted BT/S 0x8C0102E8 */
    b2_t15 = cpu->sr_t;
    /* Lifted SUB */
    b2_t16 = cpu->r[1];
    b2_t17 = cpu->r[3];
    b2_t18 = b2_t16 - b2_t17;
    cpu->r[1] = b2_t18;
    if (b2_t15) goto L_8C0102E8;
    goto L_8C0102D0;
L_8C0102E8: fntest_mark(0x8C0102E8u);
    /* Lifted BRA 0x8C0102D0 */
    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    goto L_8C0102D0;
L_8C0102D0: fntest_mark(0x8C0102D0u);
    /* Lifted MOV.W @R2+,R7 */
    b4_t0 = cpu->r[2];
    b4_t1 = sh4_read16(cpu, b4_t0);
    b4_t2 = ((b4_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[7] = b4_t2;
    b4_t3 = b4_t0 + 0x00000002u;
    cpu->r[2] = b4_t3;
    /* Lifted ADD #-2,R4 */
    b4_t4 = cpu->r[4];
    b4_t5 = b4_t4 + 0xFFFFFFFEu;
    cpu->r[4] = b4_t5;
    /* Lifted MOV.W @R4,R0 */
    b4_t6 = cpu->r[4];
    b4_t7 = sh4_read16(cpu, b4_t6);
    b4_t8 = ((b4_t7 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b4_t8;
    /* Lifted MOV R2,R6 */
    b4_t9 = cpu->r[2];
    cpu->r[6] = b4_t9;
    /* Lifted ADD #-32,R6 */
    b4_t10 = cpu->r[6];
    b4_t11 = b4_t10 + 0xFFFFFFE0u;
    cpu->r[6] = b4_t11;
    /* Lifted MOV.W R0,@(30,R6) */
    b4_t12 = cpu->r[6];
    b4_t13 = b4_t12 + 0x0000001Eu;
    b4_t14 = cpu->r[0];
    sh4_write16(cpu, b4_t13, b4_t14);
    /* Lifted MOV.W R7,@R4 */
    b4_t15 = cpu->r[4];
    b4_t16 = cpu->r[7];
    sh4_write16(cpu, b4_t15, b4_t16);
    /* Lifted DT R1 */
    b4_t17 = cpu->r[1];
    b4_t18 = b4_t17 - 0x00000001u;
    cpu->r[1] = b4_t18;
    b4_t19 = (b4_t18 == 0x00000000u);
    cpu->sr_t = b4_t19;
    /* Lifted BF/S 0x8C0102D0 */
    b4_t20 = cpu->sr_t;
    b4_t21 = !(b4_t20);
    /* Lifted ADD #1,R3 */
    b4_t22 = cpu->r[3];
    b4_t23 = b4_t22 + 0x00000001u;
    cpu->r[3] = b4_t23;
    if (b4_t21) goto L_8C0102D0;
    goto L_8C0102E4;
}
