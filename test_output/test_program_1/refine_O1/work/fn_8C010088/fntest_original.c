/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010088 fntest_original
/* sh4_fn_8C010088 - _rt_logic - 0x8C010088..0x8C01009A (9 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010088(CPUState* cpu) {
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

    /* Lifted MOV R5,R0 */
    b0_t0 = cpu->r[5];
    cpu->r[0] = b0_t0;
    /* Lifted MOV.L @(16,PC),R2  ! 0x8C01009C */
    b0_t1 = sh4_read32(cpu, 0x8C01009Cu);
    cpu->r[2] = b0_t1;
    /* Lifted MOV R5,R1 */
    b0_t2 = cpu->r[5];
    cpu->r[1] = b0_t2;
    /* Lifted XOR R2,R1 */
    b0_t3 = cpu->r[1];
    b0_t4 = cpu->r[2];
    b0_t5 = b0_t3 ^ b0_t4;
    cpu->r[1] = b0_t5;
    /* Lifted AND */
    b0_t6 = cpu->r[4];
    b0_t7 = cpu->r[1];
    b0_t8 = b0_t6 & b0_t7;
    cpu->r[4] = b0_t8;
    /* Lifted OR #17,R0 */
    b0_t9 = cpu->r[0];
    b0_t10 = b0_t9 | 0x00000011u;
    cpu->r[0] = b0_t10;
    /* Lifted XOR R4,R0 */
    b0_t11 = cpu->r[0];
    b0_t12 = cpu->r[4];
    b0_t13 = b0_t11 ^ b0_t12;
    cpu->r[0] = b0_t13;
    /* Lifted RTS */
    b0_t14 = cpu->pr;
    /* Lifted XOR R2,R0 */
    b0_t15 = cpu->r[0];
    b0_t16 = cpu->r[2];
    b0_t17 = b0_t15 ^ b0_t16;
    cpu->r[0] = b0_t17;
    cpu->pc = b0_t14;
    return;
}
