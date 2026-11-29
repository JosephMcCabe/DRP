/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010134 fntest_original
/* sh4_fn_8C010134 - _ackermann - 0x8C010134..0x8C01016C (28 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010134(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;
    uint8_t b0_t8;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint8_t b2_t9;
    uint32_t b2_t10;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint32_t b7_t5;
    uint32_t b7_t6;
    uint32_t b7_t7;
    uint32_t b7_t8;
    uint32_t b7_t9;

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C01015A */
    b0_t4 = cpu->sr_t;
    /* Lifted TST R5,R5 */
    b0_t5 = cpu->r[5];
    b0_t6 = cpu->r[5];
    b0_t7 = b0_t5 & b0_t6;
    b0_t8 = (b0_t7 == 0x00000000u);
    cpu->sr_t = b0_t8;
    if (b0_t4) goto L_8C01015A;
    goto L_8C01013A;
L_8C01015A: fntest_mark(0x8C01015Au);
    /* Lifted MOV R5,R0 */
    b1_t0 = cpu->r[5];
    cpu->r[0] = b1_t0;
    /* Lifted RTS */
    b1_t1 = cpu->pr;
    /* Lifted ADD #1,R0 */
    b1_t2 = cpu->r[0];
    b1_t3 = b1_t2 + 0x00000001u;
    cpu->r[0] = b1_t3;
    cpu->pc = b1_t1;
    return;
L_8C01013A: fntest_mark(0x8C01013Au);
    /* Lifted MOV.L R8,@-R15 */
    b2_t0 = cpu->r[15];
    b2_t1 = b2_t0 - 0x00000004u;
    b2_t2 = cpu->r[8];
    sh4_write32(cpu, b2_t1, b2_t2);
    cpu->r[15] = b2_t1;
    /* Lifted MOV.L R9,@-R15 */
    b2_t3 = cpu->r[15];
    b2_t4 = b2_t3 - 0x00000004u;
    b2_t5 = cpu->r[9];
    sh4_write32(cpu, b2_t4, b2_t5);
    cpu->r[15] = b2_t4;
    /* Lifted STS.L PR,@-R15 */
    b2_t6 = cpu->r[15];
    b2_t7 = b2_t6 - 0x00000004u;
    b2_t8 = cpu->pr;
    sh4_write32(cpu, b2_t7, b2_t8);
    cpu->r[15] = b2_t7;
    /* Lifted BT/S 0x8C010160 */
    b2_t9 = cpu->sr_t;
    /* Lifted MOV R4,R8 */
    b2_t10 = cpu->r[4];
    cpu->r[8] = b2_t10;
    if (b2_t9) goto L_8C010160;
    goto L_8C010144;
L_8C010160: fntest_mark(0x8C010160u);
    /* Lifted MOV #1,R5 */
    cpu->r[5] = 0x00000001u;
    /* Lifted MOV.L @(8,PC),R0  ! 0x8C01016C */
    b3_t0 = sh4_read32(cpu, 0x8C01016Cu);
    cpu->r[0] = b3_t0;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010168u;
    b3_t1 = cpu->r[0];
    /* Lifted ADD #-1,R4 */
    b3_t2 = cpu->r[4];
    b3_t3 = b3_t2 + 0xFFFFFFFFu;
    cpu->r[4] = b3_t3;
    sh4_call(cpu, b3_t1);
    sh4_check_return(cpu, 0x8C010168u);
    goto L_8C010168;
L_8C010144: fntest_mark(0x8C010144u);
    /* Lifted MOV.L @(36,PC),R9  ! 0x8C01016C */
    b4_t0 = sh4_read32(cpu, 0x8C01016Cu);
    cpu->r[9] = b4_t0;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C01014Au;
    b4_t1 = cpu->r[9];
    /* Lifted ADD #-1,R5 */
    b4_t2 = cpu->r[5];
    b4_t3 = b4_t2 + 0xFFFFFFFFu;
    cpu->r[5] = b4_t3;
    sh4_call(cpu, b4_t1);
    sh4_check_return(cpu, 0x8C01014Au);
    goto L_8C01014A;
L_8C010168: fntest_mark(0x8C010168u);
    /* Lifted BRA 0x8C010152 */
    /* Lifted NOP */
    ;
    goto L_8C010152;
L_8C01014A: fntest_mark(0x8C01014Au);
    /* Lifted MOV R0,R5 */
    b6_t0 = cpu->r[0];
    cpu->r[5] = b6_t0;
    /* Lifted MOV R8,R4 */
    b6_t1 = cpu->r[8];
    cpu->r[4] = b6_t1;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C010152u;
    b6_t2 = cpu->r[9];
    /* Lifted ADD #-1,R4 */
    b6_t3 = cpu->r[4];
    b6_t4 = b6_t3 + 0xFFFFFFFFu;
    cpu->r[4] = b6_t4;
    sh4_call(cpu, b6_t2);
    sh4_check_return(cpu, 0x8C010152u);
    goto L_8C010152;
L_8C010152: fntest_mark(0x8C010152u);
    /* Lifted LDS.L @R15+,PR */
    b7_t0 = cpu->r[15];
    b7_t1 = sh4_read32(cpu, b7_t0);
    cpu->pr = b7_t1;
    b7_t2 = b7_t0 + 0x00000004u;
    cpu->r[15] = b7_t2;
    /* Lifted MOV.L @R15+,R9 */
    b7_t3 = cpu->r[15];
    b7_t4 = sh4_read32(cpu, b7_t3);
    cpu->r[9] = b7_t4;
    b7_t5 = b7_t3 + 0x00000004u;
    cpu->r[15] = b7_t5;
    /* Lifted RTS */
    b7_t6 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b7_t7 = cpu->r[15];
    b7_t8 = sh4_read32(cpu, b7_t7);
    cpu->r[8] = b7_t8;
    b7_t9 = b7_t7 + 0x00000004u;
    cpu->r[15] = b7_t9;
    cpu->pc = b7_t6;
    return;
}
