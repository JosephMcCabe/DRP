/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010284 fntest_original
/* sh4_fn_8C010284 - _digit_sum - 0x8C010284..0x8C0102B4 (24 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010284(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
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
    uint8_t b2_t9;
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
    uint8_t b2_t30;
    uint8_t b2_t31;
    uint32_t b2_t32;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b3_t7;
    uint8_t b3_t8;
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
    uint32_t b3_t19;
    uint32_t b3_t20;
    uint32_t b3_t21;
    uint32_t b3_t22;
    uint32_t b3_t23;
    uint32_t b3_t24;
    uint32_t b3_t25;
    uint32_t b3_t26;
    uint32_t b3_t27;
    uint32_t b3_t28;
    uint8_t b3_t29;
    uint8_t b3_t30;
    uint32_t b3_t31;
    uint32_t b4_t0;

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C0102B0 */
    b0_t4 = cpu->sr_t;
    /* Lifted MOV #9,R7 */
    cpu->r[7] = 0x00000009u;
    if (b0_t4) goto L_8C0102B0;
    goto L_8C01028A;
L_8C0102B0: fntest_mark(0x8C0102B0u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV R4,R0 */
    b1_t1 = cpu->r[4];
    cpu->r[0] = b1_t1;
    cpu->pc = b1_t0;
    return;
L_8C01028A: fntest_mark(0x8C01028Au);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted MOV.L @(36,PC),R6  ! 0x8C0102B4 */
    b2_t0 = sh4_read32(cpu, 0x8C0102B4u);
    cpu->r[6] = b2_t0;
    /* Lifted DMULU.L R6,R4 */
    b2_t1 = cpu->r[4];
    b2_t2 = cpu->r[6];
    b2_t3 = (uint32_t)(((uint64_t)b2_t1 * b2_t2) >> 32);
    b2_t4 = (uint32_t)((uint64_t)b2_t1 * b2_t2);
    cpu->mach = b2_t3;
    cpu->macl = b2_t4;
    /* Lifted STS MACH,R1 */
    b2_t5 = cpu->mach;
    cpu->r[1] = b2_t5;
    /* Lifted SHLR2 R1 */
    b2_t6 = cpu->r[1];
    b2_t7 = b2_t6 >> 2u;
    cpu->r[1] = b2_t7;
    /* Lifted SHLR R1 */
    b2_t8 = cpu->r[1];
    b2_t9 = (uint8_t)(b2_t8 & 1u);
    b2_t10 = b2_t8 >> 1u;
    cpu->r[1] = b2_t10;
    cpu->sr_t = b2_t9;
    /* Lifted MOV R1,R2 */
    b2_t11 = cpu->r[1];
    cpu->r[2] = b2_t11;
    /* Lifted SHLL2 R2 */
    b2_t12 = cpu->r[2];
    b2_t13 = (uint32_t)(b2_t12 << 2u);
    cpu->r[2] = b2_t13;
    /* Lifted ADD */
    b2_t14 = cpu->r[2];
    b2_t15 = cpu->r[1];
    b2_t16 = b2_t14 + b2_t15;
    cpu->r[2] = b2_t16;
    /* Lifted ADD */
    b2_t17 = cpu->r[2];
    b2_t18 = cpu->r[2];
    b2_t19 = b2_t17 + b2_t18;
    cpu->r[2] = b2_t19;
    /* Lifted MOV R4,R3 */
    b2_t20 = cpu->r[4];
    cpu->r[3] = b2_t20;
    /* Lifted SUB */
    b2_t21 = cpu->r[3];
    b2_t22 = cpu->r[2];
    b2_t23 = b2_t21 - b2_t22;
    cpu->r[3] = b2_t23;
    /* Lifted ADD */
    b2_t24 = cpu->r[0];
    b2_t25 = cpu->r[3];
    b2_t26 = b2_t24 + b2_t25;
    cpu->r[0] = b2_t26;
    /* Lifted MOV R4,R2 */
    b2_t27 = cpu->r[4];
    cpu->r[2] = b2_t27;
    /* Lifted CMP/HI */
    b2_t28 = cpu->r[2];
    b2_t29 = cpu->r[7];
    b2_t30 = (b2_t28 > b2_t29);
    cpu->sr_t = b2_t30;
    /* Lifted BT/S 0x8C01028E */
    b2_t31 = cpu->sr_t;
    /* Lifted MOV R1,R4 */
    b2_t32 = cpu->r[1];
    cpu->r[4] = b2_t32;
    if (b2_t31) goto L_8C01028E;
    goto L_8C0102AC;
L_8C01028E: fntest_mark(0x8C01028Eu);
    /* Lifted DMULU.L R6,R4 */
    b3_t0 = cpu->r[4];
    b3_t1 = cpu->r[6];
    b3_t2 = (uint32_t)(((uint64_t)b3_t0 * b3_t1) >> 32);
    b3_t3 = (uint32_t)((uint64_t)b3_t0 * b3_t1);
    cpu->mach = b3_t2;
    cpu->macl = b3_t3;
    /* Lifted STS MACH,R1 */
    b3_t4 = cpu->mach;
    cpu->r[1] = b3_t4;
    /* Lifted SHLR2 R1 */
    b3_t5 = cpu->r[1];
    b3_t6 = b3_t5 >> 2u;
    cpu->r[1] = b3_t6;
    /* Lifted SHLR R1 */
    b3_t7 = cpu->r[1];
    b3_t8 = (uint8_t)(b3_t7 & 1u);
    b3_t9 = b3_t7 >> 1u;
    cpu->r[1] = b3_t9;
    cpu->sr_t = b3_t8;
    /* Lifted MOV R1,R2 */
    b3_t10 = cpu->r[1];
    cpu->r[2] = b3_t10;
    /* Lifted SHLL2 R2 */
    b3_t11 = cpu->r[2];
    b3_t12 = (uint32_t)(b3_t11 << 2u);
    cpu->r[2] = b3_t12;
    /* Lifted ADD */
    b3_t13 = cpu->r[2];
    b3_t14 = cpu->r[1];
    b3_t15 = b3_t13 + b3_t14;
    cpu->r[2] = b3_t15;
    /* Lifted ADD */
    b3_t16 = cpu->r[2];
    b3_t17 = cpu->r[2];
    b3_t18 = b3_t16 + b3_t17;
    cpu->r[2] = b3_t18;
    /* Lifted MOV R4,R3 */
    b3_t19 = cpu->r[4];
    cpu->r[3] = b3_t19;
    /* Lifted SUB */
    b3_t20 = cpu->r[3];
    b3_t21 = cpu->r[2];
    b3_t22 = b3_t20 - b3_t21;
    cpu->r[3] = b3_t22;
    /* Lifted ADD */
    b3_t23 = cpu->r[0];
    b3_t24 = cpu->r[3];
    b3_t25 = b3_t23 + b3_t24;
    cpu->r[0] = b3_t25;
    /* Lifted MOV R4,R2 */
    b3_t26 = cpu->r[4];
    cpu->r[2] = b3_t26;
    /* Lifted CMP/HI */
    b3_t27 = cpu->r[2];
    b3_t28 = cpu->r[7];
    b3_t29 = (b3_t27 > b3_t28);
    cpu->sr_t = b3_t29;
    /* Lifted BT/S 0x8C01028E */
    b3_t30 = cpu->sr_t;
    /* Lifted MOV R1,R4 */
    b3_t31 = cpu->r[1];
    cpu->r[4] = b3_t31;
    if (b3_t30) goto L_8C01028E;
    goto L_8C0102AC;
L_8C0102AC: fntest_mark(0x8C0102ACu);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
