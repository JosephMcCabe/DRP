/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0102F8 fntest_original
/* sh4_fn_8C0102F8 - _triangle_signed - 0x8C0102F8..0x8C01032E (27 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0102F8(CPUState* cpu) {
    uint32_t b0_t0;
    uint8_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
    uint32_t b0_t4;
    uint8_t b0_t5;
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
    uint8_t b1_t11;
    uint8_t b1_t12;
    uint8_t b1_t13;
    uint32_t b1_t14;
    uint32_t b1_t15;
    uint8_t b2_t0;
    uint8_t b2_t1;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint8_t b3_t5;
    uint8_t b3_t6;
    uint8_t b3_t7;
    uint32_t b3_t8;
    uint32_t b3_t9;
    uint32_t b4_t0;
    uint32_t b5_t0;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint32_t b6_t5;
    uint32_t b6_t6;
    uint32_t b6_t7;
    uint32_t b6_t8;
    uint32_t b6_t9;
    uint8_t b6_t10;
    uint8_t b6_t11;
    uint8_t b6_t12;
    uint32_t b6_t13;
    uint32_t b6_t14;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint8_t b7_t5;
    uint8_t b7_t6;
    uint8_t b7_t7;
    uint32_t b7_t8;
    uint32_t b7_t9;
    uint32_t b8_t0;

    /* Lifted CMP/PZ */
    b0_t0 = cpu->r[4];
    b0_t1 = ((int32_t)b0_t0 >= 0);
    cpu->sr_t = b0_t1;
    /* Lifted BF/S 0x8C010314 */
    b0_t2 = cpu->sr_t;
    b0_t3 = !(b0_t2);
    /* Lifted CMP/PL */
    b0_t4 = cpu->r[4];
    b0_t5 = ((int32_t)b0_t4 > 0);
    cpu->sr_t = b0_t5;
    if (b0_t3) goto L_8C010314;
    goto L_8C0102FE;
L_8C010314: fntest_mark(0x8C010314u);
    /* Lifted MOV #-1,R2 */
    cpu->r[2] = 0xFFFFFFFFu;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted MOV R2,R1 */
    b1_t0 = cpu->r[2];
    cpu->r[1] = b1_t0;
    /* Lifted SUB */
    b1_t1 = cpu->r[1];
    b1_t2 = cpu->r[4];
    b1_t3 = b1_t1 - b1_t2;
    cpu->r[1] = b1_t3;
    /* Lifted ADD #1,R1 */
    b1_t4 = cpu->r[1];
    b1_t5 = b1_t4 + 0x00000001u;
    cpu->r[1] = b1_t5;
    /* Lifted ADD */
    b1_t6 = cpu->r[0];
    b1_t7 = cpu->r[2];
    b1_t8 = b1_t6 + b1_t7;
    cpu->r[0] = b1_t8;
    /* Lifted DT R1 */
    b1_t9 = cpu->r[1];
    b1_t10 = b1_t9 - 0x00000001u;
    cpu->r[1] = b1_t10;
    b1_t11 = (b1_t10 == 0x00000000u);
    cpu->sr_t = b1_t11;
    /* Lifted BF/S 0x8C01031E */
    b1_t12 = cpu->sr_t;
    b1_t13 = !(b1_t12);
    /* Lifted ADD #-1,R2 */
    b1_t14 = cpu->r[2];
    b1_t15 = b1_t14 + 0xFFFFFFFFu;
    cpu->r[2] = b1_t15;
    if (b1_t13) goto L_8C01031E;
    goto L_8C010326;
L_8C0102FE: fntest_mark(0x8C0102FEu);
    /* Lifted BF/S 0x8C01032A */
    b2_t0 = cpu->sr_t;
    b2_t1 = !(b2_t0);
    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    if (b2_t1) goto L_8C01032A;
    goto L_8C010302;
L_8C01031E: fntest_mark(0x8C01031Eu);
    /* Lifted ADD */
    b3_t0 = cpu->r[0];
    b3_t1 = cpu->r[2];
    b3_t2 = b3_t0 + b3_t1;
    cpu->r[0] = b3_t2;
    /* Lifted DT R1 */
    b3_t3 = cpu->r[1];
    b3_t4 = b3_t3 - 0x00000001u;
    cpu->r[1] = b3_t4;
    b3_t5 = (b3_t4 == 0x00000000u);
    cpu->sr_t = b3_t5;
    /* Lifted BF/S 0x8C01031E */
    b3_t6 = cpu->sr_t;
    b3_t7 = !(b3_t6);
    /* Lifted ADD #-1,R2 */
    b3_t8 = cpu->r[2];
    b3_t9 = b3_t8 + 0xFFFFFFFFu;
    cpu->r[2] = b3_t9;
    if (b3_t7) goto L_8C01031E;
    goto L_8C010326;
L_8C010326: fntest_mark(0x8C010326u);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
L_8C01032A: fntest_mark(0x8C01032Au);
    /* Lifted RTS */
    b5_t0 = cpu->pr;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    cpu->pc = b5_t0;
    return;
L_8C010302: fntest_mark(0x8C010302u);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted SUB */
    b6_t0 = cpu->r[4];
    b6_t1 = cpu->r[1];
    b6_t2 = b6_t0 - b6_t1;
    cpu->r[4] = b6_t2;
    /* Lifted ADD #1,R4 */
    b6_t3 = cpu->r[4];
    b6_t4 = b6_t3 + 0x00000001u;
    cpu->r[4] = b6_t4;
    /* Lifted ADD */
    b6_t5 = cpu->r[0];
    b6_t6 = cpu->r[1];
    b6_t7 = b6_t5 + b6_t6;
    cpu->r[0] = b6_t7;
    /* Lifted DT R4 */
    b6_t8 = cpu->r[4];
    b6_t9 = b6_t8 - 0x00000001u;
    cpu->r[4] = b6_t9;
    b6_t10 = (b6_t9 == 0x00000000u);
    cpu->sr_t = b6_t10;
    /* Lifted BF/S 0x8C010308 */
    b6_t11 = cpu->sr_t;
    b6_t12 = !(b6_t11);
    /* Lifted ADD #1,R1 */
    b6_t13 = cpu->r[1];
    b6_t14 = b6_t13 + 0x00000001u;
    cpu->r[1] = b6_t14;
    if (b6_t12) goto L_8C010308;
    goto L_8C010310;
L_8C010308: fntest_mark(0x8C010308u);
    /* Lifted ADD */
    b7_t0 = cpu->r[0];
    b7_t1 = cpu->r[1];
    b7_t2 = b7_t0 + b7_t1;
    cpu->r[0] = b7_t2;
    /* Lifted DT R4 */
    b7_t3 = cpu->r[4];
    b7_t4 = b7_t3 - 0x00000001u;
    cpu->r[4] = b7_t4;
    b7_t5 = (b7_t4 == 0x00000000u);
    cpu->sr_t = b7_t5;
    /* Lifted BF/S 0x8C010308 */
    b7_t6 = cpu->sr_t;
    b7_t7 = !(b7_t6);
    /* Lifted ADD #1,R1 */
    b7_t8 = cpu->r[1];
    b7_t9 = b7_t8 + 0x00000001u;
    cpu->r[1] = b7_t9;
    if (b7_t7) goto L_8C010308;
    goto L_8C010310;
L_8C010310: fntest_mark(0x8C010310u);
    /* Lifted RTS */
    b8_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b8_t0;
    return;
}
