/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010224 fntest_original
/* sh4_fn_8C010224 - _rt_dot_int - 0x8C010224..0x8C01024A (19 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010224(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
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
    uint32_t b2_t19;
    uint8_t b2_t20;
    uint8_t b2_t21;
    uint8_t b2_t22;
    uint32_t b2_t23;
    uint32_t b2_t24;
    uint32_t b2_t25;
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
    uint8_t b3_t12;
    uint8_t b3_t13;
    uint8_t b3_t14;
    uint32_t b3_t15;
    uint32_t b3_t16;
    uint32_t b3_t17;
    uint32_t b4_t0;

    /* Lifted TST R6,R6 */
    b0_t0 = cpu->r[6];
    b0_t1 = cpu->r[6];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C010246 */
    b0_t4 = cpu->sr_t;
    /* Lifted MOV R6,R1 */
    b0_t5 = cpu->r[6];
    cpu->r[1] = b0_t5;
    if (b0_t4) goto L_8C010246;
    goto L_8C01022A;
L_8C010246: fntest_mark(0x8C010246u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV R6,R0 */
    b1_t1 = cpu->r[6];
    cpu->r[0] = b1_t1;
    cpu->pc = b1_t0;
    return;
L_8C01022A: fntest_mark(0x8C01022Au);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted SHLL2 R1 */
    b2_t0 = cpu->r[1];
    b2_t1 = (uint32_t)(b2_t0 << 2u);
    cpu->r[1] = b2_t1;
    /* Lifted ADD #-4,R1 */
    b2_t2 = cpu->r[1];
    b2_t3 = b2_t2 + 0xFFFFFFFCu;
    cpu->r[1] = b2_t3;
    /* Lifted SHLR2 R1 */
    b2_t4 = cpu->r[1];
    b2_t5 = b2_t4 >> 2u;
    cpu->r[1] = b2_t5;
    /* Lifted ADD #1,R1 */
    b2_t6 = cpu->r[1];
    b2_t7 = b2_t6 + 0x00000001u;
    cpu->r[1] = b2_t7;
    /* Lifted MOV.L @R4+,R3 */
    b2_t8 = cpu->r[4];
    b2_t9 = sh4_read32(cpu, b2_t8);
    cpu->r[3] = b2_t9;
    b2_t10 = b2_t8 + 0x00000004u;
    cpu->r[4] = b2_t10;
    /* Lifted MOV.L @R5+,R2 */
    b2_t11 = cpu->r[5];
    b2_t12 = sh4_read32(cpu, b2_t11);
    cpu->r[2] = b2_t12;
    b2_t13 = b2_t11 + 0x00000004u;
    cpu->r[5] = b2_t13;
    /* Lifted MUL.L R2,R3 */
    b2_t14 = cpu->r[3];
    b2_t15 = cpu->r[2];
    b2_t16 = (uint32_t)((uint64_t)b2_t14 * b2_t15);
    cpu->macl = b2_t16;
    /* Lifted STS MACL,R2 */
    b2_t17 = cpu->macl;
    cpu->r[2] = b2_t17;
    /* Lifted DT R1 */
    b2_t18 = cpu->r[1];
    b2_t19 = b2_t18 - 0x00000001u;
    cpu->r[1] = b2_t19;
    b2_t20 = (b2_t19 == 0x00000000u);
    cpu->sr_t = b2_t20;
    /* Lifted BF/S 0x8C010234 */
    b2_t21 = cpu->sr_t;
    b2_t22 = !(b2_t21);
    /* Lifted ADD */
    b2_t23 = cpu->r[0];
    b2_t24 = cpu->r[2];
    b2_t25 = b2_t23 + b2_t24;
    cpu->r[0] = b2_t25;
    if (b2_t22) goto L_8C010234;
    goto L_8C010242;
L_8C010234: fntest_mark(0x8C010234u);
    /* Lifted MOV.L @R4+,R3 */
    b3_t0 = cpu->r[4];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->r[3] = b3_t1;
    b3_t2 = b3_t0 + 0x00000004u;
    cpu->r[4] = b3_t2;
    /* Lifted MOV.L @R5+,R2 */
    b3_t3 = cpu->r[5];
    b3_t4 = sh4_read32(cpu, b3_t3);
    cpu->r[2] = b3_t4;
    b3_t5 = b3_t3 + 0x00000004u;
    cpu->r[5] = b3_t5;
    /* Lifted MUL.L R2,R3 */
    b3_t6 = cpu->r[3];
    b3_t7 = cpu->r[2];
    b3_t8 = (uint32_t)((uint64_t)b3_t6 * b3_t7);
    cpu->macl = b3_t8;
    /* Lifted STS MACL,R2 */
    b3_t9 = cpu->macl;
    cpu->r[2] = b3_t9;
    /* Lifted DT R1 */
    b3_t10 = cpu->r[1];
    b3_t11 = b3_t10 - 0x00000001u;
    cpu->r[1] = b3_t11;
    b3_t12 = (b3_t11 == 0x00000000u);
    cpu->sr_t = b3_t12;
    /* Lifted BF/S 0x8C010234 */
    b3_t13 = cpu->sr_t;
    b3_t14 = !(b3_t13);
    /* Lifted ADD */
    b3_t15 = cpu->r[0];
    b3_t16 = cpu->r[2];
    b3_t17 = b3_t15 + b3_t16;
    cpu->r[0] = b3_t17;
    if (b3_t14) goto L_8C010234;
    goto L_8C010242;
L_8C010242: fntest_mark(0x8C010242u);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
