/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01006C fntest_original
/* sh4_fn_8C01006C - _tp_message - 0x8C01006C..0x8C010080 (10 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01006C(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;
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
    /* Lifted MOV R5,R1 */
    b0_t3 = cpu->r[5];
    cpu->r[1] = b0_t3;
    /* Lifted MOV #16,R6 */
    cpu->r[6] = 0x00000010u;
    /* Lifted MOV R4,R5 */
    b0_t4 = cpu->r[4];
    cpu->r[5] = b0_t4;
    /* Lifted MOV.L @(8,PC),R0  ! 0x8C010080 */
    b0_t5 = sh4_read32(cpu, 0x8C010080u);
    cpu->r[0] = b0_t5;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01007Au;
    b0_t6 = cpu->r[0];
    /* Lifted MOV R1,R4 */
    b0_t7 = cpu->r[1];
    cpu->r[4] = b0_t7;
    sh4_call(cpu, b0_t6);
    sh4_check_return(cpu, 0x8C01007Au);
    goto L_8C01007A;
L_8C01007A: fntest_mark(0x8C01007Au);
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
