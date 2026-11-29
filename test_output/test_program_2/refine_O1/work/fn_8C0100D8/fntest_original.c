/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0100D8 fntest_original
/* sh4_fn_8C0100D8 - _factorial - 0x8C0100D8..0x8C0100FA (17 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0100D8(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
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
    uint32_t b2_t0;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b3_t7;
    uint32_t b3_t8;
    uint32_t b3_t9;
    uint32_t b3_t10;

    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    /* Lifted CMP/HI */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[1];
    b0_t2 = (b0_t0 > b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted BT/S 0x8C0100E4 */
    b0_t3 = cpu->sr_t;
    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    if (b0_t3) goto L_8C0100E4;
    goto L_8C0100E0;
L_8C0100E4: fntest_mark(0x8C0100E4u);
    /* Lifted MOV.L R8,@-R15 */
    b1_t0 = cpu->r[15];
    b1_t1 = b1_t0 - 0x00000004u;
    b1_t2 = cpu->r[8];
    sh4_write32(cpu, b1_t1, b1_t2);
    cpu->r[15] = b1_t1;
    /* Lifted STS.L PR,@-R15 */
    b1_t3 = cpu->r[15];
    b1_t4 = b1_t3 - 0x00000004u;
    b1_t5 = cpu->pr;
    sh4_write32(cpu, b1_t4, b1_t5);
    cpu->r[15] = b1_t4;
    /* Lifted MOV R4,R8 */
    b1_t6 = cpu->r[4];
    cpu->r[8] = b1_t6;
    /* Lifted MOV.L @(16,PC),R0  ! 0x8C0100FC */
    b1_t7 = sh4_read32(cpu, 0x8C0100FCu);
    cpu->r[0] = b1_t7;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0100F0u;
    b1_t8 = cpu->r[0];
    /* Lifted ADD #-1,R4 */
    b1_t9 = cpu->r[4];
    b1_t10 = b1_t9 + 0xFFFFFFFFu;
    cpu->r[4] = b1_t10;
    sh4_call(cpu, b1_t8);
    sh4_check_return(cpu, 0x8C0100F0u);
    goto L_8C0100F0;
L_8C0100E0: fntest_mark(0x8C0100E0u);
    /* Lifted RTS */
    b2_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b2_t0;
    return;
L_8C0100F0: fntest_mark(0x8C0100F0u);
    /* Lifted MUL.L R8,R0 */
    b3_t0 = cpu->r[0];
    b3_t1 = cpu->r[8];
    b3_t2 = (uint32_t)((uint64_t)b3_t0 * b3_t1);
    cpu->macl = b3_t2;
    /* Lifted STS MACL,R0 */
    b3_t3 = cpu->macl;
    cpu->r[0] = b3_t3;
    /* Lifted LDS.L @R15+,PR */
    b3_t4 = cpu->r[15];
    b3_t5 = sh4_read32(cpu, b3_t4);
    cpu->pr = b3_t5;
    b3_t6 = b3_t4 + 0x00000004u;
    cpu->r[15] = b3_t6;
    /* Lifted RTS */
    b3_t7 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b3_t8 = cpu->r[15];
    b3_t9 = sh4_read32(cpu, b3_t8);
    cpu->r[8] = b3_t9;
    b3_t10 = b3_t8 + 0x00000004u;
    cpu->r[15] = b3_t10;
    cpu->pc = b3_t7;
    return;
}
