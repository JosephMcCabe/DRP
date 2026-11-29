/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0106F2 fntest_original
/* sh4_fn_8C0106F2 - _apply - 0x8C0106F2..0x8C010728 (27 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0106F2(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint8_t b0_t6;
    uint8_t b0_t7;
    uint32_t b0_t8;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b2_t0;
    uint8_t b2_t1;
    uint8_t b2_t2;
    uint32_t b2_t3;
    uint8_t b2_t4;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint8_t b5_t0;
    uint8_t b5_t1;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b8_t0;
    uint32_t b8_t1;

    /* Lifted STS.L PR,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->pr;
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted MOV R4,R0 */
    b0_t3 = cpu->r[4];
    cpu->r[0] = b0_t3;
    /* Lifted MOV R5,R4 */
    b0_t4 = cpu->r[5];
    cpu->r[4] = b0_t4;
    /* Lifted CMP/EQ #imm */
    b0_t5 = cpu->r[0];
    b0_t6 = (b0_t5 == 0x00000003u);
    cpu->sr_t = b0_t6;
    /* Lifted BT/S 0x8C010714 */
    b0_t7 = cpu->sr_t;
    /* Lifted MOV R6,R5 */
    b0_t8 = cpu->r[6];
    cpu->r[5] = b0_t8;
    if (b0_t7) goto L_8C010714;
    goto L_8C0106FE;
L_8C010714: fntest_mark(0x8C010714u);
    /* Lifted MOV.L @(20,PC),R0  ! 0x8C01072C */
    b1_t0 = sh4_read32(cpu, 0x8C01072Cu);
    cpu->r[0] = b1_t0;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01071Au;
    b1_t1 = cpu->r[0];
    /* Lifted NOP */
    ;
    sh4_call(cpu, b1_t1);
    sh4_check_return(cpu, 0x8C01071Au);
    goto L_8C01071A;
L_8C0106FE: fntest_mark(0x8C0106FEu);
    /* Lifted CMP/EQ #imm */
    b2_t0 = cpu->r[0];
    b2_t1 = (b2_t0 == 0x00000004u);
    cpu->sr_t = b2_t1;
    /* Lifted BT/S 0x8C01071E */
    b2_t2 = cpu->sr_t;
    /* Lifted CMP/EQ #imm */
    b2_t3 = cpu->r[0];
    b2_t4 = (b2_t3 == 0x00000002u);
    cpu->sr_t = b2_t4;
    if (b2_t2) goto L_8C01071E;
    goto L_8C010704;
L_8C01071A: fntest_mark(0x8C01071Au);
    /* Lifted BRA 0x8C01070E */
    /* Lifted NOP */
    ;
    goto L_8C01070E;
L_8C01071E: fntest_mark(0x8C01071Eu);
    /* Lifted MOV.L @(16,PC),R0  ! 0x8C010730 */
    b4_t0 = sh4_read32(cpu, 0x8C010730u);
    cpu->r[0] = b4_t0;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010724u;
    b4_t1 = cpu->r[0];
    /* Lifted NOP */
    ;
    sh4_call(cpu, b4_t1);
    sh4_check_return(cpu, 0x8C010724u);
    goto L_8C010724;
L_8C010704: fntest_mark(0x8C010704u);
    /* Lifted BF/S 0x8C01070E */
    b5_t0 = cpu->sr_t;
    b5_t1 = !(b5_t0);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    if (b5_t1) goto L_8C01070E;
    goto L_8C010708;
L_8C01070E: fntest_mark(0x8C01070Eu);
    /* Lifted LDS.L @R15+,PR */
    b6_t0 = cpu->r[15];
    b6_t1 = sh4_read32(cpu, b6_t0);
    cpu->pr = b6_t1;
    b6_t2 = b6_t0 + 0x00000004u;
    cpu->r[15] = b6_t2;
    /* Lifted RTS */
    b6_t3 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b6_t3;
    return;
L_8C010724: fntest_mark(0x8C010724u);
    /* Lifted BRA 0x8C01070E */
    /* Lifted NOP */
    ;
    goto L_8C01070E;
L_8C010708: fntest_mark(0x8C010708u);
    /* Lifted MOV.L @(28,PC),R0  ! 0x8C010728 */
    b8_t0 = sh4_read32(cpu, 0x8C010728u);
    cpu->r[0] = b8_t0;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01070Eu;
    b8_t1 = cpu->r[0];
    /* Lifted NOP */
    ;
    sh4_call(cpu, b8_t1);
    sh4_check_return(cpu, 0x8C01070Eu);
    goto L_8C01070E;
}
