/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0101FC fntest_original
/* sh4_fn_8C0101FC - _rt_div7 - 0x8C0101FC..0x8C010210 (10 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0101FC(CPUState* cpu) {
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
    uint8_t b0_t10;
    uint32_t b0_t11;
    uint32_t b0_t12;
    uint8_t b0_t13;
    uint32_t b0_t14;
    uint32_t b0_t15;
    uint32_t b0_t16;
    uint8_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint32_t b0_t20;
    uint8_t b0_t21;
    uint32_t b0_t22;
    uint32_t b0_t23;
    uint8_t b0_t24;
    uint32_t b0_t25;
    uint8_t b0_t26;
    uint8_t b0_t27;
    uint32_t b0_t28;
    uint32_t b0_t29;
    uint32_t b0_t30;
    uint32_t b0_t31;

    /* Lifted MOV.L @(16,PC),R1  ! 0x8C010210 */
    b0_t0 = sh4_read32(cpu, 0x8C010210u);
    cpu->r[1] = b0_t0;
    /* Lifted DMULS.L R1,R4 */
    b0_t1 = cpu->r[4];
    b0_t2 = cpu->r[1];
    b0_t3 = (uint32_t)((uint64_t)((int64_t)(int32_t)b0_t1 * (int32_t)b0_t2) >> 32);
    b0_t4 = (uint32_t)((uint64_t)b0_t1 * b0_t2);
    cpu->mach = b0_t3;
    cpu->macl = b0_t4;
    /* Lifted STS MACH,R0 */
    b0_t5 = cpu->mach;
    cpu->r[0] = b0_t5;
    /* Lifted ADD */
    b0_t6 = cpu->r[0];
    b0_t7 = cpu->r[4];
    b0_t8 = b0_t6 + b0_t7;
    cpu->r[0] = b0_t8;
    /* Lifted SHAR R0 */
    b0_t9 = cpu->r[0];
    b0_t10 = (uint8_t)(b0_t9 & 1u);
    b0_t11 = (b0_t9 >> 1u) | (uint32_t)((0u - (b0_t9 >> 31)) << 31u);
    cpu->r[0] = b0_t11;
    cpu->sr_t = b0_t10;
    /* Lifted SHAR R0 */
    b0_t12 = cpu->r[0];
    b0_t13 = (uint8_t)(b0_t12 & 1u);
    b0_t14 = (b0_t12 >> 1u) | (uint32_t)((0u - (b0_t12 >> 31)) << 31u);
    cpu->r[0] = b0_t14;
    cpu->sr_t = b0_t13;
    /* Lifted SHLL R4 */
    b0_t15 = cpu->r[4];
    b0_t16 = b0_t15 >> 31u;
    b0_t17 = (uint8_t)(b0_t16 & 1u);
    b0_t18 = (uint32_t)(b0_t15 << 1u);
    cpu->r[4] = b0_t18;
    cpu->sr_t = b0_t17;
    /* Lifted SUBC R4,R4 */
    b0_t19 = cpu->r[4];
    b0_t20 = cpu->r[4];
    b0_t21 = cpu->sr_t;
    b0_t22 = (uint32_t)(b0_t21 & 1u);
    b0_t23 = b0_t19 - b0_t20;
    b0_t24 = (b0_t20 > b0_t19);
    b0_t25 = b0_t23 - b0_t22;
    b0_t26 = (b0_t22 > b0_t23);
    cpu->r[4] = b0_t25;
    b0_t27 = (uint8_t)(b0_t24 | b0_t26);
    cpu->sr_t = b0_t27;
    /* Lifted RTS */
    b0_t28 = cpu->pr;
    /* Lifted SUB */
    b0_t29 = cpu->r[0];
    b0_t30 = cpu->r[4];
    b0_t31 = b0_t29 - b0_t30;
    cpu->r[0] = b0_t31;
    cpu->pc = b0_t28;
    return;
}
