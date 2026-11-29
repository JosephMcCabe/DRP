/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010258 fntest_original
/* sh4_fn_8C010258 - _list_push - 0x8C010258..0x8C010270 (12 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010258(CPUState* cpu) {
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
    uint32_t b0_t11;
    uint32_t b0_t12;
    uint32_t b0_t13;
    uint32_t b0_t14;
    uint32_t b0_t15;
    uint32_t b0_t16;
    uint32_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint32_t b0_t20;
    uint32_t b0_t21;
    uint32_t b0_t22;

    /* Lifted MOV.L @(20,PC),R2  ! 0x8C010270 */
    b0_t0 = sh4_read32(cpu, 0x8C010270u);
    cpu->r[2] = b0_t0;
    /* Lifted MOV.L @R2,R1 */
    b0_t1 = cpu->r[2];
    b0_t2 = sh4_read32(cpu, b0_t1);
    cpu->r[1] = b0_t2;
    /* Lifted MOV R1,R3 */
    b0_t3 = cpu->r[1];
    cpu->r[3] = b0_t3;
    /* Lifted ADD #1,R3 */
    b0_t4 = cpu->r[3];
    b0_t5 = b0_t4 + 0x00000001u;
    cpu->r[3] = b0_t5;
    /* Lifted MOV.L R3,@R2 */
    b0_t6 = cpu->r[2];
    b0_t7 = cpu->r[3];
    sh4_write32(cpu, b0_t6, b0_t7);
    /* Lifted SHLL2 R1 */
    b0_t8 = cpu->r[1];
    b0_t9 = (uint32_t)(b0_t8 << 2u);
    cpu->r[1] = b0_t9;
    /* Lifted ADD */
    b0_t10 = cpu->r[1];
    b0_t11 = cpu->r[1];
    b0_t12 = b0_t10 + b0_t11;
    cpu->r[1] = b0_t12;
    /* Lifted MOV.L @(12,PC),R0  ! 0x8C010274 */
    b0_t13 = sh4_read32(cpu, 0x8C010274u);
    cpu->r[0] = b0_t13;
    /* Lifted ADD */
    b0_t14 = cpu->r[0];
    b0_t15 = cpu->r[1];
    b0_t16 = b0_t14 + b0_t15;
    cpu->r[0] = b0_t16;
    /* Lifted MOV.W R5,@R0 */
    b0_t17 = cpu->r[0];
    b0_t18 = cpu->r[5];
    sh4_write16(cpu, b0_t17, b0_t18);
    /* Lifted RTS */
    b0_t19 = cpu->pr;
    /* Lifted MOV.L R4,@(4,R0) */
    b0_t20 = cpu->r[0];
    b0_t21 = b0_t20 + 0x00000004u;
    b0_t22 = cpu->r[4];
    sh4_write32(cpu, b0_t21, b0_t22);
    cpu->pc = b0_t19;
    return;
}
