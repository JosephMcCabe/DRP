/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010044 fntest_original
/* sh4_fn_8C010044 - _rt_rotl - 0x8C010044..0x8C01005A (11 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010044(CPUState* cpu) {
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

    /* Lifted MOV R5,R0 */
    b0_t0 = cpu->r[5];
    cpu->r[0] = b0_t0;
    /* Lifted AND #31,R0 */
    b0_t1 = cpu->r[0];
    b0_t2 = b0_t1 & 0x0000001Fu;
    cpu->r[0] = b0_t2;
    /* Lifted MOV R4,R1 */
    b0_t3 = cpu->r[4];
    cpu->r[1] = b0_t3;
    /* Lifted SHLD R0,R1 */
    b0_t4 = cpu->r[1];
    b0_t5 = cpu->r[0];
    b0_t6 = sh4_shld(cpu, b0_t4, b0_t5);
    cpu->r[1] = b0_t6;
    /* Lifted NEG R0,R0 */
    b0_t7 = cpu->r[0];
    b0_t8 = 0x00000000u - b0_t7;
    cpu->r[0] = b0_t8;
    /* Lifted AND #31,R0 */
    b0_t9 = cpu->r[0];
    b0_t10 = b0_t9 & 0x0000001Fu;
    cpu->r[0] = b0_t10;
    /* Lifted NEG R0,R0 */
    b0_t11 = cpu->r[0];
    b0_t12 = 0x00000000u - b0_t11;
    cpu->r[0] = b0_t12;
    /* Lifted SHLD R0,R4 */
    b0_t13 = cpu->r[4];
    b0_t14 = cpu->r[0];
    b0_t15 = sh4_shld(cpu, b0_t13, b0_t14);
    cpu->r[4] = b0_t15;
    /* Lifted OR R1,R4 */
    b0_t16 = cpu->r[4];
    b0_t17 = cpu->r[1];
    b0_t18 = b0_t16 | b0_t17;
    cpu->r[4] = b0_t18;
    /* Lifted RTS */
    b0_t19 = cpu->pr;
    /* Lifted MOV R4,R0 */
    b0_t20 = cpu->r[4];
    cpu->r[0] = b0_t20;
    cpu->pc = b0_t19;
    return;
}
