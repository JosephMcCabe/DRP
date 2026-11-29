/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01024A fntest_original
/* sh4_fn_8C01024A - _rt_fill - 0x8C01024A..0x8C010260 (11 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01024A(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b1_t0;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint32_t b2_t9;
    uint8_t b2_t10;
    uint8_t b2_t11;
    uint8_t b2_t12;
    uint32_t b2_t13;
    uint32_t b2_t14;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b3_t7;
    uint8_t b3_t8;
    uint8_t b3_t9;
    uint8_t b3_t10;
    uint32_t b3_t11;
    uint32_t b3_t12;

    /* Lifted TST R5,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = cpu->r[5];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C01025C;
    goto L_8C01024E;
L_8C01025C: fntest_mark(0x8C01025Cu);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
L_8C01024E: fntest_mark(0x8C01024Eu);
    /* Lifted EXTU.B R6,R6 */
    b2_t0 = cpu->r[6];
    b2_t1 = b2_t0 & 0x000000FFu;
    cpu->r[6] = b2_t1;
    /* Lifted MOV.B R6,@R4 */
    b2_t2 = cpu->r[4];
    b2_t3 = cpu->r[6];
    sh4_write8(cpu, b2_t2, b2_t3);
    /* Lifted ADD #1,R4 */
    b2_t4 = cpu->r[4];
    b2_t5 = b2_t4 + 0x00000001u;
    cpu->r[4] = b2_t5;
    /* Lifted ADD #7,R6 */
    b2_t6 = cpu->r[6];
    b2_t7 = b2_t6 + 0x00000007u;
    cpu->r[6] = b2_t7;
    /* Lifted DT R5 */
    b2_t8 = cpu->r[5];
    b2_t9 = b2_t8 - 0x00000001u;
    cpu->r[5] = b2_t9;
    b2_t10 = (b2_t9 == 0x00000000u);
    cpu->sr_t = b2_t10;
    /* Lifted BF/S 0x8C010250 */
    b2_t11 = cpu->sr_t;
    b2_t12 = !(b2_t11);
    /* Lifted EXTU.B R6,R6 */
    b2_t13 = cpu->r[6];
    b2_t14 = b2_t13 & 0x000000FFu;
    cpu->r[6] = b2_t14;
    if (b2_t12) goto L_8C010250;
    goto L_8C01025C;
L_8C010250: fntest_mark(0x8C010250u);
    /* Lifted MOV.B R6,@R4 */
    b3_t0 = cpu->r[4];
    b3_t1 = cpu->r[6];
    sh4_write8(cpu, b3_t0, b3_t1);
    /* Lifted ADD #1,R4 */
    b3_t2 = cpu->r[4];
    b3_t3 = b3_t2 + 0x00000001u;
    cpu->r[4] = b3_t3;
    /* Lifted ADD #7,R6 */
    b3_t4 = cpu->r[6];
    b3_t5 = b3_t4 + 0x00000007u;
    cpu->r[6] = b3_t5;
    /* Lifted DT R5 */
    b3_t6 = cpu->r[5];
    b3_t7 = b3_t6 - 0x00000001u;
    cpu->r[5] = b3_t7;
    b3_t8 = (b3_t7 == 0x00000000u);
    cpu->sr_t = b3_t8;
    /* Lifted BF/S 0x8C010250 */
    b3_t9 = cpu->sr_t;
    b3_t10 = !(b3_t9);
    /* Lifted EXTU.B R6,R6 */
    b3_t11 = cpu->r[6];
    b3_t12 = b3_t11 & 0x000000FFu;
    cpu->r[6] = b3_t12;
    if (b3_t10) goto L_8C010250;
    goto L_8C01025C;
}
