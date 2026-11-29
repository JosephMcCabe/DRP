/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0102D6 fntest_original
/* sh4_fn_8C0102D6 - _list_store - 0x8C0102D6..0x8C0102F4 (15 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0102D6(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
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
    uint32_t b2_t17;
    uint32_t b2_t18;
    uint8_t b2_t19;
    uint8_t b2_t20;
    uint8_t b2_t21;
    uint32_t b2_t22;
    uint32_t b2_t23;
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
    uint8_t b3_t13;
    uint8_t b3_t14;
    uint8_t b3_t15;
    uint32_t b3_t16;
    uint32_t b3_t17;

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C0102F0 */
    b0_t4 = cpu->sr_t;
    /* Lifted MOV R6,R0 */
    b0_t5 = cpu->r[6];
    cpu->r[0] = b0_t5;
    if (b0_t4) goto L_8C0102F0;
    goto L_8C0102DC;
L_8C0102F0: fntest_mark(0x8C0102F0u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
L_8C0102DC: fntest_mark(0x8C0102DCu);
    /* Lifted MOV R6,R1 */
    b2_t0 = cpu->r[6];
    cpu->r[1] = b2_t0;
    /* Lifted SHLL2 R1 */
    b2_t1 = cpu->r[1];
    b2_t2 = (uint32_t)(b2_t1 << 2u);
    cpu->r[1] = b2_t2;
    /* Lifted ADD */
    b2_t3 = cpu->r[5];
    b2_t4 = cpu->r[1];
    b2_t5 = b2_t3 + b2_t4;
    cpu->r[5] = b2_t5;
    /* Lifted ADD #1,R0 */
    b2_t6 = cpu->r[0];
    b2_t7 = b2_t6 + 0x00000001u;
    cpu->r[0] = b2_t7;
    /* Lifted MOV.W @R4,R1 */
    b2_t8 = cpu->r[4];
    b2_t9 = sh4_read16(cpu, b2_t8);
    b2_t10 = ((b2_t9 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b2_t10;
    /* Lifted MOV.L R1,@R5 */
    b2_t11 = cpu->r[5];
    b2_t12 = cpu->r[1];
    sh4_write32(cpu, b2_t11, b2_t12);
    /* Lifted MOV.L @(4,R4),R4 */
    b2_t13 = cpu->r[4];
    b2_t14 = b2_t13 + 0x00000004u;
    b2_t15 = sh4_read32(cpu, b2_t14);
    cpu->r[4] = b2_t15;
    /* Lifted TST R4,R4 */
    b2_t16 = cpu->r[4];
    b2_t17 = cpu->r[4];
    b2_t18 = b2_t16 & b2_t17;
    b2_t19 = (b2_t18 == 0x00000000u);
    cpu->sr_t = b2_t19;
    /* Lifted BF/S 0x8C0102E2 */
    b2_t20 = cpu->sr_t;
    b2_t21 = !(b2_t20);
    /* Lifted ADD #4,R5 */
    b2_t22 = cpu->r[5];
    b2_t23 = b2_t22 + 0x00000004u;
    cpu->r[5] = b2_t23;
    if (b2_t21) goto L_8C0102E2;
    goto L_8C0102F0;
L_8C0102E2: fntest_mark(0x8C0102E2u);
    /* Lifted ADD #1,R0 */
    b3_t0 = cpu->r[0];
    b3_t1 = b3_t0 + 0x00000001u;
    cpu->r[0] = b3_t1;
    /* Lifted MOV.W @R4,R1 */
    b3_t2 = cpu->r[4];
    b3_t3 = sh4_read16(cpu, b3_t2);
    b3_t4 = ((b3_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b3_t4;
    /* Lifted MOV.L R1,@R5 */
    b3_t5 = cpu->r[5];
    b3_t6 = cpu->r[1];
    sh4_write32(cpu, b3_t5, b3_t6);
    /* Lifted MOV.L @(4,R4),R4 */
    b3_t7 = cpu->r[4];
    b3_t8 = b3_t7 + 0x00000004u;
    b3_t9 = sh4_read32(cpu, b3_t8);
    cpu->r[4] = b3_t9;
    /* Lifted TST R4,R4 */
    b3_t10 = cpu->r[4];
    b3_t11 = cpu->r[4];
    b3_t12 = b3_t10 & b3_t11;
    b3_t13 = (b3_t12 == 0x00000000u);
    cpu->sr_t = b3_t13;
    /* Lifted BF/S 0x8C0102E2 */
    b3_t14 = cpu->sr_t;
    b3_t15 = !(b3_t14);
    /* Lifted ADD #4,R5 */
    b3_t16 = cpu->r[5];
    b3_t17 = b3_t16 + 0x00000004u;
    cpu->r[5] = b3_t17;
    if (b3_t15) goto L_8C0102E2;
    goto L_8C0102F0;
}
