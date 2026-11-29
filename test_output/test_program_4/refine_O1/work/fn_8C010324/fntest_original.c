/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010324 fntest_original
/* sh4_fn_8C010324 - _xorshift32 - 0x8C010324..0x8C010342 (15 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010324(CPUState* cpu) {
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
    uint8_t b0_t13;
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

    /* Lifted MOV.L @R4,R1 */
    b0_t0 = cpu->r[4];
    b0_t1 = sh4_read32(cpu, b0_t0);
    cpu->r[1] = b0_t1;
    /* Lifted MOV R1,R2 */
    b0_t2 = cpu->r[1];
    cpu->r[2] = b0_t2;
    /* Lifted MOV #13,R3 */
    cpu->r[3] = 0x0000000Du;
    /* Lifted SHLD R3,R2 */
    b0_t3 = cpu->r[2];
    b0_t4 = cpu->r[3];
    b0_t5 = sh4_shld(cpu, b0_t3, b0_t4);
    cpu->r[2] = b0_t5;
    /* Lifted XOR R1,R2 */
    b0_t6 = cpu->r[2];
    b0_t7 = cpu->r[1];
    b0_t8 = b0_t6 ^ b0_t7;
    cpu->r[2] = b0_t8;
    /* Lifted MOV R2,R1 */
    b0_t9 = cpu->r[2];
    cpu->r[1] = b0_t9;
    /* Lifted SHLR16 R1 */
    b0_t10 = cpu->r[1];
    b0_t11 = b0_t10 >> 16u;
    cpu->r[1] = b0_t11;
    /* Lifted SHLR R1 */
    b0_t12 = cpu->r[1];
    b0_t13 = (uint8_t)(b0_t12 & 1u);
    b0_t14 = b0_t12 >> 1u;
    cpu->r[1] = b0_t14;
    cpu->sr_t = b0_t13;
    /* Lifted XOR R2,R1 */
    b0_t15 = cpu->r[1];
    b0_t16 = cpu->r[2];
    b0_t17 = b0_t15 ^ b0_t16;
    cpu->r[1] = b0_t17;
    /* Lifted MOV R1,R0 */
    b0_t18 = cpu->r[1];
    cpu->r[0] = b0_t18;
    /* Lifted MOV #5,R2 */
    cpu->r[2] = 0x00000005u;
    /* Lifted SHLD R2,R0 */
    b0_t19 = cpu->r[0];
    b0_t20 = cpu->r[2];
    b0_t21 = sh4_shld(cpu, b0_t19, b0_t20);
    cpu->r[0] = b0_t21;
    /* Lifted XOR R1,R0 */
    b0_t22 = cpu->r[0];
    b0_t23 = cpu->r[1];
    b0_t24 = b0_t22 ^ b0_t23;
    cpu->r[0] = b0_t24;
    /* Lifted RTS */
    b0_t25 = cpu->pr;
    /* Lifted MOV.L R0,@R4 */
    b0_t26 = cpu->r[4];
    b0_t27 = cpu->r[0];
    sh4_write32(cpu, b0_t26, b0_t27);
    cpu->pc = b0_t25;
    return;
}
