/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010000 fntest_original
/* sh4_fn_8C010000 - _rt_popcount - 0x8C010000..0x8C01001C (14 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint8_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint8_t b2_t9;
    uint32_t b2_t10;
    uint8_t b2_t11;
    uint8_t b2_t12;
    uint32_t b2_t13;
    uint8_t b2_t14;
    uint32_t b2_t15;
    uint32_t b2_t16;
    uint32_t b2_t17;
    uint32_t b2_t18;
    uint8_t b2_t19;
    uint8_t b2_t20;
    uint8_t b2_t21;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint8_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint8_t b3_t6;
    uint32_t b3_t7;
    uint32_t b3_t8;
    uint8_t b3_t9;
    uint32_t b3_t10;
    uint8_t b3_t11;
    uint8_t b3_t12;
    uint32_t b3_t13;
    uint8_t b3_t14;
    uint32_t b3_t15;
    uint32_t b3_t16;
    uint32_t b3_t17;
    uint32_t b3_t18;
    uint8_t b3_t19;
    uint8_t b3_t20;
    uint8_t b3_t21;
    uint32_t b4_t0;

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C010018;
    goto L_8C010004;
L_8C010018: fntest_mark(0x8C010018u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV R4,R0 */
    b1_t1 = cpu->r[4];
    cpu->r[0] = b1_t1;
    cpu->pc = b1_t0;
    return;
L_8C010004: fntest_mark(0x8C010004u);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted MOV R4,R1 */
    b2_t0 = cpu->r[4];
    cpu->r[1] = b2_t0;
    /* Lifted SHLR R1 */
    b2_t1 = cpu->r[1];
    b2_t2 = (uint8_t)(b2_t1 & 1u);
    b2_t3 = b2_t1 >> 1u;
    cpu->r[1] = b2_t3;
    cpu->sr_t = b2_t2;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted ADDC R1,R0 */
    b2_t4 = cpu->r[0];
    b2_t5 = cpu->r[1];
    b2_t6 = cpu->sr_t;
    b2_t7 = (uint32_t)(b2_t6 & 1u);
    b2_t8 = b2_t4 + b2_t5;
    b2_t9 = (b2_t4 > b2_t8);
    b2_t10 = b2_t8 + b2_t7;
    b2_t11 = (b2_t8 > b2_t10);
    cpu->r[0] = b2_t10;
    b2_t12 = (uint8_t)(b2_t9 | b2_t11);
    cpu->sr_t = b2_t12;
    /* Lifted SHLR R4 */
    b2_t13 = cpu->r[4];
    b2_t14 = (uint8_t)(b2_t13 & 1u);
    b2_t15 = b2_t13 >> 1u;
    cpu->r[4] = b2_t15;
    cpu->sr_t = b2_t14;
    /* Lifted TST R4,R4 */
    b2_t16 = cpu->r[4];
    b2_t17 = cpu->r[4];
    b2_t18 = b2_t16 & b2_t17;
    b2_t19 = (b2_t18 == 0x00000000u);
    cpu->sr_t = b2_t19;
    /* Lifted BF */
    b2_t20 = cpu->sr_t;
    b2_t21 = !(b2_t20);
    if (b2_t21) goto L_8C010006;
    goto L_8C010014;
L_8C010006: fntest_mark(0x8C010006u);
    /* Lifted MOV R4,R1 */
    b3_t0 = cpu->r[4];
    cpu->r[1] = b3_t0;
    /* Lifted SHLR R1 */
    b3_t1 = cpu->r[1];
    b3_t2 = (uint8_t)(b3_t1 & 1u);
    b3_t3 = b3_t1 >> 1u;
    cpu->r[1] = b3_t3;
    cpu->sr_t = b3_t2;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted ADDC R1,R0 */
    b3_t4 = cpu->r[0];
    b3_t5 = cpu->r[1];
    b3_t6 = cpu->sr_t;
    b3_t7 = (uint32_t)(b3_t6 & 1u);
    b3_t8 = b3_t4 + b3_t5;
    b3_t9 = (b3_t4 > b3_t8);
    b3_t10 = b3_t8 + b3_t7;
    b3_t11 = (b3_t8 > b3_t10);
    cpu->r[0] = b3_t10;
    b3_t12 = (uint8_t)(b3_t9 | b3_t11);
    cpu->sr_t = b3_t12;
    /* Lifted SHLR R4 */
    b3_t13 = cpu->r[4];
    b3_t14 = (uint8_t)(b3_t13 & 1u);
    b3_t15 = b3_t13 >> 1u;
    cpu->r[4] = b3_t15;
    cpu->sr_t = b3_t14;
    /* Lifted TST R4,R4 */
    b3_t16 = cpu->r[4];
    b3_t17 = cpu->r[4];
    b3_t18 = b3_t16 & b3_t17;
    b3_t19 = (b3_t18 == 0x00000000u);
    cpu->sr_t = b3_t19;
    /* Lifted BF */
    b3_t20 = cpu->sr_t;
    b3_t21 = !(b3_t20);
    if (b3_t21) goto L_8C010006;
    goto L_8C010014;
L_8C010014: fntest_mark(0x8C010014u);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
