/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010104 fntest_original
/* sh4_fn_8C010104 - _rt_shl64 - 0x8C010104..0x8C01012E (21 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010104(CPUState* cpu) {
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
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint8_t b1_t2;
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
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b3_t0;
    uint32_t b3_t1;

    /* Lifted MOV R6,R0 */
    b0_t0 = cpu->r[6];
    cpu->r[0] = b0_t0;
    /* Lifted AND #63,R0 */
    b0_t1 = cpu->r[0];
    b0_t2 = b0_t1 & 0x0000003Fu;
    cpu->r[0] = b0_t2;
    /* Lifted MOV R0,R2 */
    b0_t3 = cpu->r[0];
    cpu->r[2] = b0_t3;
    /* Lifted ADD #-32,R2 */
    b0_t4 = cpu->r[2];
    b0_t5 = b0_t4 + 0xFFFFFFE0u;
    cpu->r[2] = b0_t5;
    /* Lifted CMP/PZ */
    b0_t6 = cpu->r[2];
    b0_t7 = ((int32_t)b0_t6 >= 0);
    cpu->sr_t = b0_t7;
    /* Lifted BF */
    b0_t8 = cpu->sr_t;
    b0_t9 = !(b0_t8);
    if (b0_t9) goto L_8C01011A;
    goto L_8C010110;
L_8C01011A: fntest_mark(0x8C01011Au);
    /* Lifted MOV R4,R2 */
    b1_t0 = cpu->r[4];
    cpu->r[2] = b1_t0;
    /* Lifted SHLR R2 */
    b1_t1 = cpu->r[2];
    b1_t2 = (uint8_t)(b1_t1 & 1u);
    b1_t3 = b1_t1 >> 1u;
    cpu->r[2] = b1_t3;
    cpu->sr_t = b1_t2;
    /* Lifted MOV R0,R1 */
    b1_t4 = cpu->r[0];
    cpu->r[1] = b1_t4;
    /* Lifted ADD #-31,R1 */
    b1_t5 = cpu->r[1];
    b1_t6 = b1_t5 + 0xFFFFFFE1u;
    cpu->r[1] = b1_t6;
    /* Lifted SHLD R1,R2 */
    b1_t7 = cpu->r[2];
    b1_t8 = cpu->r[1];
    b1_t9 = sh4_shld(cpu, b1_t7, b1_t8);
    cpu->r[2] = b1_t9;
    /* Lifted MOV R5,R1 */
    b1_t10 = cpu->r[5];
    cpu->r[1] = b1_t10;
    /* Lifted SHLD R0,R1 */
    b1_t11 = cpu->r[1];
    b1_t12 = cpu->r[0];
    b1_t13 = sh4_shld(cpu, b1_t11, b1_t12);
    cpu->r[1] = b1_t13;
    /* Lifted OR R2,R1 */
    b1_t14 = cpu->r[1];
    b1_t15 = cpu->r[2];
    b1_t16 = b1_t14 | b1_t15;
    cpu->r[1] = b1_t16;
    /* Lifted BRA 0x8C010116 */
    /* Lifted SHLD R0,R4 */
    b1_t17 = cpu->r[4];
    b1_t18 = cpu->r[0];
    b1_t19 = sh4_shld(cpu, b1_t17, b1_t18);
    cpu->r[4] = b1_t19;
    goto L_8C010116;
L_8C010110: fntest_mark(0x8C010110u);
    /* Lifted MOV R4,R1 */
    b2_t0 = cpu->r[4];
    cpu->r[1] = b2_t0;
    /* Lifted SHLD R2,R1 */
    b2_t1 = cpu->r[1];
    b2_t2 = cpu->r[2];
    b2_t3 = sh4_shld(cpu, b2_t1, b2_t2);
    cpu->r[1] = b2_t3;
    /* Lifted MOV #0,R4 */
    cpu->r[4] = 0x00000000u;
    /* Lifted RTS */
    b2_t4 = cpu->pr;
    /* Lifted MOV R4,R0 */
    b2_t5 = cpu->r[4];
    cpu->r[0] = b2_t5;
    cpu->pc = b2_t4;
    return;
L_8C010116: fntest_mark(0x8C010116u);
    /* Lifted RTS */
    b3_t0 = cpu->pr;
    /* Lifted MOV R4,R0 */
    b3_t1 = cpu->r[4];
    cpu->r[0] = b3_t1;
    cpu->pc = b3_t0;
    return;
}
