/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01054E fntest_original
/* sh4_fn_8C01054E - _next_power_of_two - 0x8C01054E..0x8C01057E (24 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01054E(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint32_t b1_t0;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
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
    uint32_t b2_t23;
    uint32_t b2_t24;
    uint32_t b2_t25;
    uint32_t b2_t26;
    uint32_t b2_t27;
    uint32_t b2_t28;
    uint32_t b2_t29;
    uint32_t b2_t30;
    uint32_t b2_t31;
    uint32_t b2_t32;
    uint32_t b2_t33;
    uint32_t b2_t34;
    uint32_t b2_t35;

    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    /* Lifted CMP/HI */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[1];
    b0_t2 = (b0_t0 > b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted BF/S 0x8C01057A */
    b0_t3 = cpu->sr_t;
    b0_t4 = !(b0_t3);
    /* Lifted ADD #-1,R4 */
    b0_t5 = cpu->r[4];
    b0_t6 = b0_t5 + 0xFFFFFFFFu;
    cpu->r[4] = b0_t6;
    if (b0_t4) goto L_8C01057A;
    goto L_8C010556;
L_8C01057A: fntest_mark(0x8C01057Au);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    cpu->pc = b1_t0;
    return;
L_8C010556: fntest_mark(0x8C010556u);
    /* Lifted MOV R4,R2 */
    b2_t0 = cpu->r[4];
    cpu->r[2] = b2_t0;
    /* Lifted SHLR R2 */
    b2_t1 = cpu->r[2];
    b2_t2 = (uint8_t)(b2_t1 & 1u);
    b2_t3 = b2_t1 >> 1u;
    cpu->r[2] = b2_t3;
    cpu->sr_t = b2_t2;
    /* Lifted OR R4,R2 */
    b2_t4 = cpu->r[2];
    b2_t5 = cpu->r[4];
    b2_t6 = b2_t4 | b2_t5;
    cpu->r[2] = b2_t6;
    /* Lifted MOV R2,R1 */
    b2_t7 = cpu->r[2];
    cpu->r[1] = b2_t7;
    /* Lifted SHLR2 R1 */
    b2_t8 = cpu->r[1];
    b2_t9 = b2_t8 >> 2u;
    cpu->r[1] = b2_t9;
    /* Lifted OR R2,R1 */
    b2_t10 = cpu->r[1];
    b2_t11 = cpu->r[2];
    b2_t12 = b2_t10 | b2_t11;
    cpu->r[1] = b2_t12;
    /* Lifted MOV R1,R2 */
    b2_t13 = cpu->r[1];
    cpu->r[2] = b2_t13;
    /* Lifted SHLR2 R2 */
    b2_t14 = cpu->r[2];
    b2_t15 = b2_t14 >> 2u;
    cpu->r[2] = b2_t15;
    /* Lifted SHLR2 R2 */
    b2_t16 = cpu->r[2];
    b2_t17 = b2_t16 >> 2u;
    cpu->r[2] = b2_t17;
    /* Lifted OR R1,R2 */
    b2_t18 = cpu->r[2];
    b2_t19 = cpu->r[1];
    b2_t20 = b2_t18 | b2_t19;
    cpu->r[2] = b2_t20;
    /* Lifted MOV R2,R1 */
    b2_t21 = cpu->r[2];
    cpu->r[1] = b2_t21;
    /* Lifted SHLR8 R1 */
    b2_t22 = cpu->r[1];
    b2_t23 = b2_t22 >> 8u;
    cpu->r[1] = b2_t23;
    /* Lifted OR R2,R1 */
    b2_t24 = cpu->r[1];
    b2_t25 = cpu->r[2];
    b2_t26 = b2_t24 | b2_t25;
    cpu->r[1] = b2_t26;
    /* Lifted MOV R1,R0 */
    b2_t27 = cpu->r[1];
    cpu->r[0] = b2_t27;
    /* Lifted SHLR16 R0 */
    b2_t28 = cpu->r[0];
    b2_t29 = b2_t28 >> 16u;
    cpu->r[0] = b2_t29;
    /* Lifted OR R1,R0 */
    b2_t30 = cpu->r[0];
    b2_t31 = cpu->r[1];
    b2_t32 = b2_t30 | b2_t31;
    cpu->r[0] = b2_t32;
    /* Lifted RTS */
    b2_t33 = cpu->pr;
    /* Lifted ADD #1,R0 */
    b2_t34 = cpu->r[0];
    b2_t35 = b2_t34 + 0x00000001u;
    cpu->r[0] = b2_t35;
    cpu->pc = b2_t33;
    return;
}
