/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010398 fntest_original
/* sh4_fn_8C010398 - _by_score - 0x8C010398..0x8C0103AA (9 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010398(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;
    uint32_t b0_t10;
    uint8_t b0_t11;
    uint8_t b0_t12;
    uint32_t b0_t13;
    uint32_t b0_t14;
    uint32_t b0_t15;
    uint8_t b0_t16;
    uint8_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint32_t b0_t20;
    uint32_t b0_t21;
    uint32_t b0_t22;

    /* Lifted MOV.W @(8,R4),R0 */
    b0_t0 = cpu->r[4];
    b0_t1 = b0_t0 + 0x00000008u;
    b0_t2 = sh4_read16(cpu, b0_t1);
    b0_t3 = ((b0_t2 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b0_t3;
    /* Lifted MOV R0,R4 */
    b0_t4 = cpu->r[0];
    cpu->r[4] = b0_t4;
    /* Lifted MOV.W @(8,R5),R0 */
    b0_t5 = cpu->r[5];
    b0_t6 = b0_t5 + 0x00000008u;
    b0_t7 = sh4_read16(cpu, b0_t6);
    b0_t8 = ((b0_t7 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b0_t8;
    /* Lifted CMP/GT */
    b0_t9 = cpu->r[4];
    b0_t10 = cpu->r[0];
    b0_t11 = ((int32_t)b0_t9 > (int32_t)b0_t10);
    cpu->sr_t = b0_t11;
    /* Lifted MOVT R1 */
    b0_t12 = cpu->sr_t;
    b0_t13 = (uint32_t)(b0_t12 & 1u);
    cpu->r[1] = b0_t13;
    /* Lifted CMP/GT */
    b0_t14 = cpu->r[0];
    b0_t15 = cpu->r[4];
    b0_t16 = ((int32_t)b0_t14 > (int32_t)b0_t15);
    cpu->sr_t = b0_t16;
    /* Lifted MOVT R0 */
    b0_t17 = cpu->sr_t;
    b0_t18 = (uint32_t)(b0_t17 & 1u);
    cpu->r[0] = b0_t18;
    /* Lifted RTS */
    b0_t19 = cpu->pr;
    /* Lifted SUB */
    b0_t20 = cpu->r[0];
    b0_t21 = cpu->r[1];
    b0_t22 = b0_t20 - b0_t21;
    cpu->r[0] = b0_t22;
    cpu->pc = b0_t19;
    return;
}
