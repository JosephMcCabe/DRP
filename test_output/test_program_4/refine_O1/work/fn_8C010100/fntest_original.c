/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010100 fntest_original
/* sh4_fn_8C010100 - _make_data - 0x8C010100..0x8C01011E (15 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010100(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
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
    uint32_t b2_t15;
    uint32_t b2_t16;
    uint8_t b2_t17;
    uint8_t b2_t18;
    uint8_t b2_t19;
    uint32_t b2_t20;
    uint32_t b2_t21;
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
    uint32_t b3_t12;
    uint32_t b3_t13;
    uint32_t b3_t14;
    uint32_t b3_t15;
    uint8_t b3_t16;
    uint8_t b3_t17;
    uint8_t b3_t18;
    uint32_t b3_t19;
    uint32_t b3_t20;

    /* Lifted TST R5,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = cpu->r[5];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C01011A;
    goto L_8C010104;
L_8C01011A: fntest_mark(0x8C01011Au);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
L_8C010104: fntest_mark(0x8C010104u);
    /* Lifted MOV.L @(24,PC),R2  ! 0x8C010120 */
    b2_t0 = sh4_read32(cpu, 0x8C010120u);
    cpu->r[2] = b2_t0;
    /* Lifted MUL.L R2,R6 */
    b2_t1 = cpu->r[6];
    b2_t2 = cpu->r[2];
    b2_t3 = (uint32_t)((uint64_t)b2_t1 * b2_t2);
    cpu->macl = b2_t3;
    /* Lifted STS MACL,R6 */
    b2_t4 = cpu->macl;
    cpu->r[6] = b2_t4;
    /* Lifted MOV.W @(16,PC),R1  ! 0x8C01011E */
    b2_t5 = sh4_read16(cpu, 0x8C01011Eu);
    b2_t6 = ((b2_t5 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b2_t6;
    /* Lifted ADD */
    b2_t7 = cpu->r[6];
    b2_t8 = cpu->r[1];
    b2_t9 = b2_t7 + b2_t8;
    cpu->r[6] = b2_t9;
    /* Lifted MOV R6,R1 */
    b2_t10 = cpu->r[6];
    cpu->r[1] = b2_t10;
    /* Lifted SHLR16 R1 */
    b2_t11 = cpu->r[1];
    b2_t12 = b2_t11 >> 16u;
    cpu->r[1] = b2_t12;
    /* Lifted MOV.B R1,@R4 */
    b2_t13 = cpu->r[4];
    b2_t14 = cpu->r[1];
    sh4_write8(cpu, b2_t13, b2_t14);
    /* Lifted DT R5 */
    b2_t15 = cpu->r[5];
    b2_t16 = b2_t15 - 0x00000001u;
    cpu->r[5] = b2_t16;
    b2_t17 = (b2_t16 == 0x00000000u);
    cpu->sr_t = b2_t17;
    /* Lifted BF/S 0x8C010106 */
    b2_t18 = cpu->sr_t;
    b2_t19 = !(b2_t18);
    /* Lifted ADD #1,R4 */
    b2_t20 = cpu->r[4];
    b2_t21 = b2_t20 + 0x00000001u;
    cpu->r[4] = b2_t21;
    if (b2_t19) goto L_8C010106;
    goto L_8C01011A;
L_8C010106: fntest_mark(0x8C010106u);
    /* Lifted MUL.L R2,R6 */
    b3_t0 = cpu->r[6];
    b3_t1 = cpu->r[2];
    b3_t2 = (uint32_t)((uint64_t)b3_t0 * b3_t1);
    cpu->macl = b3_t2;
    /* Lifted STS MACL,R6 */
    b3_t3 = cpu->macl;
    cpu->r[6] = b3_t3;
    /* Lifted MOV.W @(16,PC),R1  ! 0x8C01011E */
    b3_t4 = sh4_read16(cpu, 0x8C01011Eu);
    b3_t5 = ((b3_t4 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b3_t5;
    /* Lifted ADD */
    b3_t6 = cpu->r[6];
    b3_t7 = cpu->r[1];
    b3_t8 = b3_t6 + b3_t7;
    cpu->r[6] = b3_t8;
    /* Lifted MOV R6,R1 */
    b3_t9 = cpu->r[6];
    cpu->r[1] = b3_t9;
    /* Lifted SHLR16 R1 */
    b3_t10 = cpu->r[1];
    b3_t11 = b3_t10 >> 16u;
    cpu->r[1] = b3_t11;
    /* Lifted MOV.B R1,@R4 */
    b3_t12 = cpu->r[4];
    b3_t13 = cpu->r[1];
    sh4_write8(cpu, b3_t12, b3_t13);
    /* Lifted DT R5 */
    b3_t14 = cpu->r[5];
    b3_t15 = b3_t14 - 0x00000001u;
    cpu->r[5] = b3_t15;
    b3_t16 = (b3_t15 == 0x00000000u);
    cpu->sr_t = b3_t16;
    /* Lifted BF/S 0x8C010106 */
    b3_t17 = cpu->sr_t;
    b3_t18 = !(b3_t17);
    /* Lifted ADD #1,R4 */
    b3_t19 = cpu->r[4];
    b3_t20 = b3_t19 + 0x00000001u;
    cpu->r[4] = b3_t20;
    if (b3_t18) goto L_8C010106;
    goto L_8C01011A;
}
