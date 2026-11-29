/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01012E fntest_original
/* sh4_fn_8C01012E - _rt_shr64 - 0x8C01012E..0x8C01015C (23 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01012E(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint8_t b0_t7;
    uint8_t b0_t8;
    uint8_t b0_t9;
    uint32_t b0_t10;
    uint32_t b0_t11;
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
    uint32_t b1_t11;
    uint32_t b1_t12;
    uint32_t b1_t13;
    uint32_t b1_t14;
    uint32_t b1_t15;
    uint32_t b1_t16;
    uint32_t b1_t17;
    uint32_t b1_t18;
    uint32_t b1_t19;
    uint32_t b1_t20;
    uint32_t b1_t21;
    uint32_t b1_t22;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;

    /* Lifted MOV R6,R0 */
    b0_t0 = cpu->r[6];
    cpu->r[0] = b0_t0;
    /* Lifted AND #63,R0 */
    b0_t1 = cpu->r[0];
    b0_t2 = b0_t1 & 0x0000003Fu;
    cpu->r[0] = b0_t2;
    /* Lifted MOV R0,R1 */
    b0_t3 = cpu->r[0];
    cpu->r[1] = b0_t3;
    /* Lifted ADD #-32,R1 */
    b0_t4 = cpu->r[1];
    b0_t5 = b0_t4 + 0xFFFFFFE0u;
    cpu->r[1] = b0_t5;
    /* Lifted CMP/PZ */
    b0_t6 = cpu->r[1];
    b0_t7 = ((int32_t)b0_t6 >= 0);
    cpu->sr_t = b0_t7;
    /* Lifted BF/S 0x8C010146 */
    b0_t8 = cpu->sr_t;
    b0_t9 = !(b0_t8);
    /* Lifted NEG R0,R2 */
    b0_t10 = cpu->r[0];
    b0_t11 = 0x00000000u - b0_t10;
    cpu->r[2] = b0_t11;
    if (b0_t9) goto L_8C010146;
    goto L_8C01013C;
L_8C010146: fntest_mark(0x8C010146u);
    /* Lifted MOV R5,R1 */
    b1_t0 = cpu->r[5];
    cpu->r[1] = b1_t0;
    /* Lifted ADD */
    b1_t1 = cpu->r[1];
    b1_t2 = cpu->r[1];
    b1_t3 = b1_t1 + b1_t2;
    cpu->r[1] = b1_t3;
    /* Lifted ADD #31,R2 */
    b1_t4 = cpu->r[2];
    b1_t5 = b1_t4 + 0x0000001Fu;
    cpu->r[2] = b1_t5;
    /* Lifted SHLD R2,R1 */
    b1_t6 = cpu->r[1];
    b1_t7 = cpu->r[2];
    b1_t8 = sh4_shld(cpu, b1_t6, b1_t7);
    cpu->r[1] = b1_t8;
    /* Lifted NEG R0,R6 */
    b1_t9 = cpu->r[0];
    b1_t10 = 0x00000000u - b1_t9;
    cpu->r[6] = b1_t10;
    /* Lifted MOV R4,R0 */
    b1_t11 = cpu->r[4];
    cpu->r[0] = b1_t11;
    /* Lifted SHLD R6,R0 */
    b1_t12 = cpu->r[0];
    b1_t13 = cpu->r[6];
    b1_t14 = sh4_shld(cpu, b1_t12, b1_t13);
    cpu->r[0] = b1_t14;
    /* Lifted OR R1,R0 */
    b1_t15 = cpu->r[0];
    b1_t16 = cpu->r[1];
    b1_t17 = b1_t15 | b1_t16;
    cpu->r[0] = b1_t17;
    /* Lifted MOV R5,R1 */
    b1_t18 = cpu->r[5];
    cpu->r[1] = b1_t18;
    /* Lifted RTS */
    b1_t19 = cpu->pr;
    /* Lifted SHLD R6,R1 */
    b1_t20 = cpu->r[1];
    b1_t21 = cpu->r[6];
    b1_t22 = sh4_shld(cpu, b1_t20, b1_t21);
    cpu->r[1] = b1_t22;
    cpu->pc = b1_t19;
    return;
L_8C01013C: fntest_mark(0x8C01013Cu);
    /* Lifted NEG R1,R1 */
    b2_t0 = cpu->r[1];
    b2_t1 = 0x00000000u - b2_t0;
    cpu->r[1] = b2_t1;
    /* Lifted MOV R5,R0 */
    b2_t2 = cpu->r[5];
    cpu->r[0] = b2_t2;
    /* Lifted SHLD R1,R0 */
    b2_t3 = cpu->r[0];
    b2_t4 = cpu->r[1];
    b2_t5 = sh4_shld(cpu, b2_t3, b2_t4);
    cpu->r[0] = b2_t5;
    /* Lifted RTS */
    b2_t6 = cpu->pr;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    cpu->pc = b2_t6;
    return;
}
