/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01001C fntest_original
/* sh4_fn_8C01001C - _rt_bswap - 0x8C01001C..0x8C01003E (17 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01001C(CPUState* cpu) {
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
    uint32_t b0_t23;
    uint32_t b0_t24;
    uint32_t b0_t25;
    uint32_t b0_t26;
    uint32_t b0_t27;
    uint32_t b0_t28;
    uint32_t b0_t29;
    uint32_t b0_t30;
    uint32_t b0_t31;
    uint32_t b0_t32;

    /* Lifted MOV R4,R0 */
    b0_t0 = cpu->r[4];
    cpu->r[0] = b0_t0;
    /* Lifted SHLR16 R0 */
    b0_t1 = cpu->r[0];
    b0_t2 = b0_t1 >> 16u;
    cpu->r[0] = b0_t2;
    /* Lifted SHLR8 R0 */
    b0_t3 = cpu->r[0];
    b0_t4 = b0_t3 >> 8u;
    cpu->r[0] = b0_t4;
    /* Lifted MOV R4,R1 */
    b0_t5 = cpu->r[4];
    cpu->r[1] = b0_t5;
    /* Lifted SHLL16 R1 */
    b0_t6 = cpu->r[1];
    b0_t7 = (uint32_t)(b0_t6 << 16u);
    cpu->r[1] = b0_t7;
    /* Lifted SHLL8 R1 */
    b0_t8 = cpu->r[1];
    b0_t9 = (uint32_t)(b0_t8 << 8u);
    cpu->r[1] = b0_t9;
    /* Lifted OR R1,R0 */
    b0_t10 = cpu->r[0];
    b0_t11 = cpu->r[1];
    b0_t12 = b0_t10 | b0_t11;
    cpu->r[0] = b0_t12;
    /* Lifted MOV R4,R1 */
    b0_t13 = cpu->r[4];
    cpu->r[1] = b0_t13;
    /* Lifted SHLR8 R1 */
    b0_t14 = cpu->r[1];
    b0_t15 = b0_t14 >> 8u;
    cpu->r[1] = b0_t15;
    /* Lifted MOV.L @(16,PC),R2  ! 0x8C010040 */
    b0_t16 = sh4_read32(cpu, 0x8C010040u);
    cpu->r[2] = b0_t16;
    /* Lifted AND */
    b0_t17 = cpu->r[1];
    b0_t18 = cpu->r[2];
    b0_t19 = b0_t17 & b0_t18;
    cpu->r[1] = b0_t19;
    /* Lifted OR R1,R0 */
    b0_t20 = cpu->r[0];
    b0_t21 = cpu->r[1];
    b0_t22 = b0_t20 | b0_t21;
    cpu->r[0] = b0_t22;
    /* Lifted SHLR8 R4 */
    b0_t23 = cpu->r[4];
    b0_t24 = b0_t23 >> 8u;
    cpu->r[4] = b0_t24;
    /* Lifted EXTU.B R4,R4 */
    b0_t25 = cpu->r[4];
    b0_t26 = b0_t25 & 0x000000FFu;
    cpu->r[4] = b0_t26;
    /* Lifted SHLL16 R4 */
    b0_t27 = cpu->r[4];
    b0_t28 = (uint32_t)(b0_t27 << 16u);
    cpu->r[4] = b0_t28;
    /* Lifted RTS */
    b0_t29 = cpu->pr;
    /* Lifted OR R4,R0 */
    b0_t30 = cpu->r[0];
    b0_t31 = cpu->r[4];
    b0_t32 = b0_t30 | b0_t31;
    cpu->r[0] = b0_t32;
    cpu->pc = b0_t29;
    return;
}
