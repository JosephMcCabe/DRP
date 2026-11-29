/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0105AA fntest_original
/* sh4_fn_8C0105AA - _fixed_div - 0x8C0105AA..0x8C0105CA (16 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0105AA(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint8_t b0_t6;
    uint32_t b0_t7;
    uint32_t b0_t8;
    uint8_t b0_t9;
    uint32_t b0_t10;
    uint32_t b0_t11;
    uint8_t b0_t12;
    uint32_t b0_t13;
    uint8_t b0_t14;
    uint8_t b0_t15;
    uint32_t b0_t16;
    uint32_t b0_t17;
    uint32_t b0_t18;
    uint8_t b0_t19;
    uint32_t b0_t20;
    uint32_t b0_t21;
    uint8_t b0_t22;
    uint32_t b0_t23;
    uint32_t b0_t24;
    uint8_t b0_t25;
    uint32_t b0_t26;
    uint8_t b0_t27;
    uint8_t b0_t28;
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
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;

    /* Lifted STS.L PR,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->pr;
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted MOV R4,R1 */
    b0_t3 = cpu->r[4];
    cpu->r[1] = b0_t3;
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted CMP/GT */
    b0_t4 = cpu->r[2];
    b0_t5 = cpu->r[4];
    b0_t6 = ((int32_t)b0_t4 > (int32_t)b0_t5);
    cpu->sr_t = b0_t6;
    /* Lifted SUBC R3,R3 */
    b0_t7 = cpu->r[3];
    b0_t8 = cpu->r[3];
    b0_t9 = cpu->sr_t;
    b0_t10 = (uint32_t)(b0_t9 & 1u);
    b0_t11 = b0_t7 - b0_t8;
    b0_t12 = (b0_t8 > b0_t7);
    b0_t13 = b0_t11 - b0_t10;
    b0_t14 = (b0_t10 > b0_t11);
    cpu->r[3] = b0_t13;
    b0_t15 = (uint8_t)(b0_t12 | b0_t14);
    cpu->sr_t = b0_t15;
    /* Lifted MOV R5,R6 */
    b0_t16 = cpu->r[5];
    cpu->r[6] = b0_t16;
    /* Lifted CMP/GT */
    b0_t17 = cpu->r[2];
    b0_t18 = cpu->r[5];
    b0_t19 = ((int32_t)b0_t17 > (int32_t)b0_t18);
    cpu->sr_t = b0_t19;
    /* Lifted SUBC R7,R7 */
    b0_t20 = cpu->r[7];
    b0_t21 = cpu->r[7];
    b0_t22 = cpu->sr_t;
    b0_t23 = (uint32_t)(b0_t22 & 1u);
    b0_t24 = b0_t20 - b0_t21;
    b0_t25 = (b0_t21 > b0_t20);
    b0_t26 = b0_t24 - b0_t23;
    b0_t27 = (b0_t23 > b0_t24);
    cpu->r[7] = b0_t26;
    b0_t28 = (uint8_t)(b0_t25 | b0_t27);
    cpu->sr_t = b0_t28;
    /* Lifted SHLL16 R4 */
    b0_t29 = cpu->r[4];
    b0_t30 = (uint32_t)(b0_t29 << 16u);
    cpu->r[4] = b0_t30;
    /* Lifted MOV R1,R5 */
    b0_t31 = cpu->r[1];
    cpu->r[5] = b0_t31;
    /* Lifted MOV.L @(12,PC),R0  ! 0x8C0105CC */
    b0_t32 = sh4_read32(cpu, 0x8C0105CCu);
    cpu->r[0] = b0_t32;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0105C4u;
    b0_t33 = cpu->r[0];
    /* Lifted XTRCT R3,R5 */
    b0_t34 = cpu->r[3];
    b0_t35 = cpu->r[5];
    b0_t36 = b0_t35 >> 16u;
    b0_t37 = (uint32_t)(b0_t34 << 16u);
    b0_t38 = b0_t37 | b0_t36;
    cpu->r[5] = b0_t38;
    sh4_call(cpu, b0_t33);
    sh4_check_return(cpu, 0x8C0105C4u);
    goto L_8C0105C4;
L_8C0105C4: fntest_mark(0x8C0105C4u);
    /* Lifted LDS.L @R15+,PR */
    b1_t0 = cpu->r[15];
    b1_t1 = sh4_read32(cpu, b1_t0);
    cpu->pr = b1_t1;
    b1_t2 = b1_t0 + 0x00000004u;
    cpu->r[15] = b1_t2;
    /* Lifted RTS */
    b1_t3 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t3;
    return;
}
