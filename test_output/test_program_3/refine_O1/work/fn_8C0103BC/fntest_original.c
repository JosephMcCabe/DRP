/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0103BC fntest_original
/* sh4_fn_8C0103BC - _by_level_then_score - 0x8C0103BC..0x8C0103DC (16 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0103BC(CPUState* cpu) {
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
    uint8_t b0_t14;
    uint8_t b0_t15;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;

    /* Lifted MOV.B @(10,R4),R0 */
    b0_t0 = cpu->r[4];
    b0_t1 = b0_t0 + 0x0000000Au;
    b0_t2 = sh4_read8(cpu, b0_t1);
    b0_t3 = ((b0_t2 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b0_t3;
    /* Lifted EXTU.B R0,R1 */
    b0_t4 = cpu->r[0];
    b0_t5 = b0_t4 & 0x000000FFu;
    cpu->r[1] = b0_t5;
    /* Lifted MOV.B @(10,R5),R0 */
    b0_t6 = cpu->r[5];
    b0_t7 = b0_t6 + 0x0000000Au;
    b0_t8 = sh4_read8(cpu, b0_t7);
    b0_t9 = ((b0_t8 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b0_t9;
    /* Lifted EXTU.B R0,R2 */
    b0_t10 = cpu->r[0];
    b0_t11 = b0_t10 & 0x000000FFu;
    cpu->r[2] = b0_t11;
    /* Lifted CMP/EQ */
    b0_t12 = cpu->r[1];
    b0_t13 = cpu->r[2];
    b0_t14 = (b0_t12 == b0_t13);
    cpu->sr_t = b0_t14;
    /* Lifted BT */
    b0_t15 = cpu->sr_t;
    if (b0_t15) goto L_8C0103CE;
    goto L_8C0103C8;
L_8C0103CE: fntest_mark(0x8C0103CEu);
    /* Lifted STS.L PR,@-R15 */
    b1_t0 = cpu->r[15];
    b1_t1 = b1_t0 - 0x00000004u;
    b1_t2 = cpu->pr;
    sh4_write32(cpu, b1_t1, b1_t2);
    cpu->r[15] = b1_t1;
    /* Lifted MOV.L @(8,PC),R0  ! 0x8C0103DC */
    b1_t3 = sh4_read32(cpu, 0x8C0103DCu);
    cpu->r[0] = b1_t3;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0103D6u;
    b1_t4 = cpu->r[0];
    /* Lifted NOP */
    ;
    sh4_call(cpu, b1_t4);
    sh4_check_return(cpu, 0x8C0103D6u);
    goto L_8C0103D6;
L_8C0103C8: fntest_mark(0x8C0103C8u);
    /* Lifted MOV R1,R0 */
    b2_t0 = cpu->r[1];
    cpu->r[0] = b2_t0;
    /* Lifted RTS */
    b2_t1 = cpu->pr;
    /* Lifted SUB */
    b2_t2 = cpu->r[0];
    b2_t3 = cpu->r[2];
    b2_t4 = b2_t2 - b2_t3;
    cpu->r[0] = b2_t4;
    cpu->pc = b2_t1;
    return;
L_8C0103D6: fntest_mark(0x8C0103D6u);
    /* Lifted LDS.L @R15+,PR */
    b3_t0 = cpu->r[15];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->pr = b3_t1;
    b3_t2 = b3_t0 + 0x00000004u;
    cpu->r[15] = b3_t2;
    /* Lifted RTS */
    b3_t3 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b3_t3;
    return;
}
