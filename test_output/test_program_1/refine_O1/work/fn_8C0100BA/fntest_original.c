/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0100BA fntest_original
/* sh4_fn_8C0100BA - _rt_signed_compare - 0x8C0100BA..0x8C0100CC (9 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0100BA(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;
    uint8_t b0_t10;
    uint8_t b0_t11;
    uint32_t b0_t12;
    uint32_t b0_t13;
    uint32_t b0_t14;
    uint32_t b0_t15;
    uint8_t b0_t16;
    uint32_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint8_t b0_t20;
    uint32_t b0_t21;
    uint32_t b0_t22;
    uint8_t b0_t23;
    uint32_t b0_t24;
    uint8_t b0_t25;
    uint8_t b0_t26;

    /* Lifted CMP/EQ */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[5];
    b0_t2 = (b0_t0 == b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted MOVT R0 */
    b0_t3 = cpu->sr_t;
    b0_t4 = (uint32_t)(b0_t3 & 1u);
    cpu->r[0] = b0_t4;
    /* Lifted ADD */
    b0_t5 = cpu->r[0];
    b0_t6 = cpu->r[0];
    b0_t7 = b0_t5 + b0_t6;
    cpu->r[0] = b0_t7;
    /* Lifted CMP/GT */
    b0_t8 = cpu->r[5];
    b0_t9 = cpu->r[4];
    b0_t10 = ((int32_t)b0_t8 > (int32_t)b0_t9);
    cpu->sr_t = b0_t10;
    /* Lifted MOVT R1 */
    b0_t11 = cpu->sr_t;
    b0_t12 = (uint32_t)(b0_t11 & 1u);
    cpu->r[1] = b0_t12;
    /* Lifted SHLL2 R1 */
    b0_t13 = cpu->r[1];
    b0_t14 = (uint32_t)(b0_t13 << 2u);
    cpu->r[1] = b0_t14;
    /* Lifted CMP/PL */
    b0_t15 = cpu->r[4];
    b0_t16 = ((int32_t)b0_t15 > 0);
    cpu->sr_t = b0_t16;
    /* Lifted RTS */
    b0_t17 = cpu->pr;
    /* Lifted ADDC R1,R0 */
    b0_t18 = cpu->r[0];
    b0_t19 = cpu->r[1];
    b0_t20 = cpu->sr_t;
    b0_t21 = (uint32_t)(b0_t20 & 1u);
    b0_t22 = b0_t18 + b0_t19;
    b0_t23 = (b0_t18 > b0_t22);
    b0_t24 = b0_t22 + b0_t21;
    b0_t25 = (b0_t22 > b0_t24);
    cpu->r[0] = b0_t24;
    b0_t26 = (uint8_t)(b0_t23 | b0_t25);
    cpu->sr_t = b0_t26;
    cpu->pc = b0_t17;
    return;
}
