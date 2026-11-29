/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010200 fntest_original
/* sh4_fn_8C010200 - _tree_find - 0x8C010200..0x8C010226 (19 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010200(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint8_t b0_t5;
    uint32_t b0_t6;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint8_t b1_t4;
    uint8_t b1_t5;
    uint32_t b1_t6;
    uint32_t b1_t7;
    uint8_t b1_t8;
    uint32_t b2_t0;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint8_t b4_t0;
    uint8_t b4_t1;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;
    uint32_t b5_t5;
    uint8_t b5_t6;
    uint8_t b5_t7;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint8_t b8_t3;
    uint8_t b8_t4;

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BF/S 0x8C010210 */
    b0_t4 = cpu->sr_t;
    b0_t5 = !(b0_t4);
    /* Lifted MOV R4,R0 */
    b0_t6 = cpu->r[4];
    cpu->r[0] = b0_t6;
    if (b0_t5) goto L_8C010210;
    goto L_8C010206;
L_8C010210: fntest_mark(0x8C010210u);
    /* Lifted MOV.L @R4,R1 */
    b1_t0 = cpu->r[4];
    b1_t1 = sh4_read32(cpu, b1_t0);
    cpu->r[1] = b1_t1;
    /* Lifted CMP/EQ */
    b1_t2 = cpu->r[1];
    b1_t3 = cpu->r[5];
    b1_t4 = (b1_t2 == b1_t3);
    cpu->sr_t = b1_t4;
    /* Lifted BT/S 0x8C01021E */
    b1_t5 = cpu->sr_t;
    /* Lifted CMP/GT */
    b1_t6 = cpu->r[1];
    b1_t7 = cpu->r[5];
    b1_t8 = ((int32_t)b1_t6 > (int32_t)b1_t7);
    cpu->sr_t = b1_t8;
    if (b1_t5) goto L_8C01021E;
    goto L_8C010218;
L_8C010206: fntest_mark(0x8C010206u);
    /* Lifted RTS */
    b2_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b2_t0;
    return;
L_8C01021E: fntest_mark(0x8C01021Eu);
    /* Lifted RTS */
    b3_t0 = cpu->pr;
    /* Lifted MOV R4,R0 */
    b3_t1 = cpu->r[4];
    cpu->r[0] = b3_t1;
    cpu->pc = b3_t0;
    return;
L_8C010218: fntest_mark(0x8C010218u);
    /* Lifted BF */
    b4_t0 = cpu->sr_t;
    b4_t1 = !(b4_t0);
    if (b4_t1) goto L_8C01020A;
    goto L_8C01021A;
L_8C01020A: fntest_mark(0x8C01020Au);
    /* Lifted MOV.L @(12,R4),R4 */
    b5_t0 = cpu->r[4];
    b5_t1 = b5_t0 + 0x0000000Cu;
    b5_t2 = sh4_read32(cpu, b5_t1);
    cpu->r[4] = b5_t2;
    /* Lifted TST R4,R4 */
    b5_t3 = cpu->r[4];
    b5_t4 = cpu->r[4];
    b5_t5 = b5_t3 & b5_t4;
    b5_t6 = (b5_t5 == 0x00000000u);
    cpu->sr_t = b5_t6;
    /* Lifted BT */
    b5_t7 = cpu->sr_t;
    if (b5_t7) goto L_8C010222;
    goto L_8C010210;
L_8C01021A: fntest_mark(0x8C01021Au);
    /* Lifted BRA 0x8C01020C */
    /* Lifted MOV.L @(8,R4),R4 */
    b6_t0 = cpu->r[4];
    b6_t1 = b6_t0 + 0x00000008u;
    b6_t2 = sh4_read32(cpu, b6_t1);
    cpu->r[4] = b6_t2;
    goto L_8C01020C;
L_8C010222: fntest_mark(0x8C010222u);
    /* Lifted RTS */
    b7_t0 = cpu->pr;
    /* Lifted MOV R4,R0 */
    b7_t1 = cpu->r[4];
    cpu->r[0] = b7_t1;
    cpu->pc = b7_t0;
    return;
L_8C01020C: fntest_mark(0x8C01020Cu);
    /* Lifted TST R4,R4 */
    b8_t0 = cpu->r[4];
    b8_t1 = cpu->r[4];
    b8_t2 = b8_t0 & b8_t1;
    b8_t3 = (b8_t2 == 0x00000000u);
    cpu->sr_t = b8_t3;
    /* Lifted BT */
    b8_t4 = cpu->sr_t;
    if (b8_t4) goto L_8C010222;
    goto L_8C010210;
}
