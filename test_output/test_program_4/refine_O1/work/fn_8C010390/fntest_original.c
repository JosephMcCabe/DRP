/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010390 fntest_original
/* sh4_fn_8C010390 - _lcg64 - 0x8C010390..0x8C0103BA (21 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010390(CPUState* cpu) {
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
    uint8_t b0_t31;
    uint32_t b0_t32;
    uint32_t b0_t33;
    uint8_t b0_t34;
    uint32_t b0_t35;
    uint8_t b0_t36;
    uint8_t b0_t37;
    uint32_t b0_t38;
    uint32_t b0_t39;
    uint8_t b0_t40;
    uint32_t b0_t41;
    uint32_t b0_t42;
    uint8_t b0_t43;
    uint32_t b0_t44;
    uint8_t b0_t45;
    uint8_t b0_t46;
    uint32_t b0_t47;
    uint32_t b0_t48;
    uint32_t b0_t49;
    uint32_t b0_t50;
    uint32_t b0_t51;
    uint32_t b0_t52;

    /* Lifted MOV.L @(4,R4),R2 */
    b0_t0 = cpu->r[4];
    b0_t1 = b0_t0 + 0x00000004u;
    b0_t2 = sh4_read32(cpu, b0_t1);
    cpu->r[2] = b0_t2;
    /* Lifted MOV.L @(40,PC),R1  ! 0x8C0103BC */
    b0_t3 = sh4_read32(cpu, 0x8C0103BCu);
    cpu->r[1] = b0_t3;
    /* Lifted MUL.L R1,R2 */
    b0_t4 = cpu->r[2];
    b0_t5 = cpu->r[1];
    b0_t6 = (uint32_t)((uint64_t)b0_t4 * b0_t5);
    cpu->macl = b0_t6;
    /* Lifted STS MACL,R2 */
    b0_t7 = cpu->macl;
    cpu->r[2] = b0_t7;
    /* Lifted MOV.L @R4,R3 */
    b0_t8 = cpu->r[4];
    b0_t9 = sh4_read32(cpu, b0_t8);
    cpu->r[3] = b0_t9;
    /* Lifted MOV.L @(36,PC),R7  ! 0x8C0103C0 */
    b0_t10 = sh4_read32(cpu, 0x8C0103C0u);
    cpu->r[7] = b0_t10;
    /* Lifted MUL.L R7,R3 */
    b0_t11 = cpu->r[3];
    b0_t12 = cpu->r[7];
    b0_t13 = (uint32_t)((uint64_t)b0_t11 * b0_t12);
    cpu->macl = b0_t13;
    /* Lifted STS MACL,R7 */
    b0_t14 = cpu->macl;
    cpu->r[7] = b0_t14;
    /* Lifted ADD */
    b0_t15 = cpu->r[2];
    b0_t16 = cpu->r[7];
    b0_t17 = b0_t15 + b0_t16;
    cpu->r[2] = b0_t17;
    /* Lifted DMULU.L R1,R3 */
    b0_t18 = cpu->r[3];
    b0_t19 = cpu->r[1];
    b0_t20 = (uint32_t)(((uint64_t)b0_t18 * b0_t19) >> 32);
    b0_t21 = (uint32_t)((uint64_t)b0_t18 * b0_t19);
    cpu->mach = b0_t20;
    cpu->macl = b0_t21;
    /* Lifted STS MACL,R0 */
    b0_t22 = cpu->macl;
    cpu->r[0] = b0_t22;
    /* Lifted STS MACH,R1 */
    b0_t23 = cpu->mach;
    cpu->r[1] = b0_t23;
    /* Lifted ADD */
    b0_t24 = cpu->r[1];
    b0_t25 = cpu->r[2];
    b0_t26 = b0_t24 + b0_t25;
    cpu->r[1] = b0_t26;
    /* Lifted MOV.L @(24,PC),R3  ! 0x8C0103C4 */
    b0_t27 = sh4_read32(cpu, 0x8C0103C4u);
    cpu->r[3] = b0_t27;
    /* Lifted MOV.L @(24,PC),R2  ! 0x8C0103C8 */
    b0_t28 = sh4_read32(cpu, 0x8C0103C8u);
    cpu->r[2] = b0_t28;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted ADDC R3,R0 */
    b0_t29 = cpu->r[0];
    b0_t30 = cpu->r[3];
    b0_t31 = cpu->sr_t;
    b0_t32 = (uint32_t)(b0_t31 & 1u);
    b0_t33 = b0_t29 + b0_t30;
    b0_t34 = (b0_t29 > b0_t33);
    b0_t35 = b0_t33 + b0_t32;
    b0_t36 = (b0_t33 > b0_t35);
    cpu->r[0] = b0_t35;
    b0_t37 = (uint8_t)(b0_t34 | b0_t36);
    cpu->sr_t = b0_t37;
    /* Lifted ADDC R2,R1 */
    b0_t38 = cpu->r[1];
    b0_t39 = cpu->r[2];
    b0_t40 = cpu->sr_t;
    b0_t41 = (uint32_t)(b0_t40 & 1u);
    b0_t42 = b0_t38 + b0_t39;
    b0_t43 = (b0_t38 > b0_t42);
    b0_t44 = b0_t42 + b0_t41;
    b0_t45 = (b0_t42 > b0_t44);
    cpu->r[1] = b0_t44;
    b0_t46 = (uint8_t)(b0_t43 | b0_t45);
    cpu->sr_t = b0_t46;
    /* Lifted MOV.L R0,@R4 */
    b0_t47 = cpu->r[4];
    b0_t48 = cpu->r[0];
    sh4_write32(cpu, b0_t47, b0_t48);
    /* Lifted RTS */
    b0_t49 = cpu->pr;
    /* Lifted MOV.L R1,@(4,R4) */
    b0_t50 = cpu->r[4];
    b0_t51 = b0_t50 + 0x00000004u;
    b0_t52 = cpu->r[1];
    sh4_write32(cpu, b0_t51, b0_t52);
    cpu->pc = b0_t49;
    return;
}
