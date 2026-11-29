/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0102EC fntest_original
/* sh4_fn_8C0102EC - _rt_load_mix - 0x8C0102EC..0x8C01030C (16 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0102EC(CPUState* cpu) {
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
    uint32_t b0_t33;
    uint32_t b0_t34;
    uint32_t b0_t35;
    uint32_t b0_t36;
    uint32_t b0_t37;
    uint32_t b0_t38;
    uint32_t b0_t39;
    uint32_t b0_t40;
    uint32_t b0_t41;

    /* Lifted MOV.B @(1,R4),R0 */
    b0_t0 = cpu->r[4];
    b0_t1 = b0_t0 + 0x00000001u;
    b0_t2 = sh4_read8(cpu, b0_t1);
    b0_t3 = ((b0_t2 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b0_t3;
    /* Lifted MOV R0,R1 */
    b0_t4 = cpu->r[0];
    cpu->r[1] = b0_t4;
    /* Lifted ADD */
    b0_t5 = cpu->r[1];
    b0_t6 = cpu->r[1];
    b0_t7 = b0_t5 + b0_t6;
    cpu->r[1] = b0_t7;
    /* Lifted ADD */
    b0_t8 = cpu->r[1];
    b0_t9 = cpu->r[0];
    b0_t10 = b0_t8 + b0_t9;
    cpu->r[1] = b0_t10;
    /* Lifted MOV.B @(2,R4),R0 */
    b0_t11 = cpu->r[4];
    b0_t12 = b0_t11 + 0x00000002u;
    b0_t13 = sh4_read8(cpu, b0_t12);
    b0_t14 = ((b0_t13 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b0_t14;
    /* Lifted EXTU.B R0,R0 */
    b0_t15 = cpu->r[0];
    b0_t16 = b0_t15 & 0x000000FFu;
    cpu->r[0] = b0_t16;
    /* Lifted ADD */
    b0_t17 = cpu->r[1];
    b0_t18 = cpu->r[0];
    b0_t19 = b0_t17 + b0_t18;
    cpu->r[1] = b0_t19;
    /* Lifted MOV.B @(5,R4),R0 */
    b0_t20 = cpu->r[4];
    b0_t21 = b0_t20 + 0x00000005u;
    b0_t22 = sh4_read8(cpu, b0_t21);
    b0_t23 = ((b0_t22 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b0_t23;
    /* Lifted EXTU.B R0,R0 */
    b0_t24 = cpu->r[0];
    b0_t25 = b0_t24 & 0x000000FFu;
    cpu->r[0] = b0_t25;
    /* Lifted SHLL8 R0 */
    b0_t26 = cpu->r[0];
    b0_t27 = (uint32_t)(b0_t26 << 8u);
    cpu->r[0] = b0_t27;
    /* Lifted ADD */
    b0_t28 = cpu->r[1];
    b0_t29 = cpu->r[0];
    b0_t30 = b0_t28 + b0_t29;
    cpu->r[1] = b0_t30;
    /* Lifted MOV.B @(7,R4),R0 */
    b0_t31 = cpu->r[4];
    b0_t32 = b0_t31 + 0x00000007u;
    b0_t33 = sh4_read8(cpu, b0_t32);
    b0_t34 = ((b0_t33 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b0_t34;
    /* Lifted EXTU.B R0,R4 */
    b0_t35 = cpu->r[0];
    b0_t36 = b0_t35 & 0x000000FFu;
    cpu->r[4] = b0_t36;
    /* Lifted MOV R1,R0 */
    b0_t37 = cpu->r[1];
    cpu->r[0] = b0_t37;
    /* Lifted RTS */
    b0_t38 = cpu->pr;
    /* Lifted SUB */
    b0_t39 = cpu->r[0];
    b0_t40 = cpu->r[4];
    b0_t41 = b0_t39 - b0_t40;
    cpu->r[0] = b0_t41;
    cpu->pc = b0_t38;
    return;
}
