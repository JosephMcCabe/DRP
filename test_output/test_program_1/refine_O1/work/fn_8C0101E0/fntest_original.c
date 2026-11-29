/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0101E0 fntest_original
/* sh4_fn_8C0101E0 - _rt_umod - 0x8C0101E0..0x8C0101F6 (11 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0101E0(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint32_t b1_t6;
    uint32_t b1_t7;
    uint32_t b1_t8;
    uint32_t b1_t9;
    uint32_t b1_t10;
    uint32_t b1_t11;

    /* Lifted STS.L PR,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->pr;
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted MOV.L @(20,PC),R0  ! 0x8C0101F8 */
    b0_t3 = sh4_read32(cpu, 0x8C0101F8u);
    cpu->r[0] = b0_t3;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0101E8u;
    b0_t4 = cpu->r[0];
    /* Lifted NOP */
    ;
    sh4_call(cpu, b0_t4);
    sh4_check_return(cpu, 0x8C0101E8u);
    goto L_8C0101E8;
L_8C0101E8: fntest_mark(0x8C0101E8u);
    /* Lifted MUL.L R5,R0 */
    b1_t0 = cpu->r[0];
    b1_t1 = cpu->r[5];
    b1_t2 = (uint32_t)((uint64_t)b1_t0 * b1_t1);
    cpu->macl = b1_t2;
    /* Lifted STS MACL,R1 */
    b1_t3 = cpu->macl;
    cpu->r[1] = b1_t3;
    /* Lifted MOV R4,R0 */
    b1_t4 = cpu->r[4];
    cpu->r[0] = b1_t4;
    /* Lifted SUB */
    b1_t5 = cpu->r[0];
    b1_t6 = cpu->r[1];
    b1_t7 = b1_t5 - b1_t6;
    cpu->r[0] = b1_t7;
    /* Lifted LDS.L @R15+,PR */
    b1_t8 = cpu->r[15];
    b1_t9 = sh4_read32(cpu, b1_t8);
    cpu->pr = b1_t9;
    b1_t10 = b1_t8 + 0x00000004u;
    cpu->r[15] = b1_t10;
    /* Lifted RTS */
    b1_t11 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t11;
    return;
}
