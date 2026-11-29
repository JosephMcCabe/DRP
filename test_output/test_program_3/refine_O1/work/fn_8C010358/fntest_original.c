/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010358 fntest_original
/* sh4_fn_8C010358 - _name_compare - 0x8C010358..0x8C01037E (19 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010358(CPUState* cpu) {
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
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint8_t b2_t8;
    uint8_t b2_t9;
    uint8_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint8_t b3_t7;
    uint8_t b3_t8;
    uint8_t b3_t9;
    uint32_t b3_t10;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b4_t4;
    uint8_t b4_t5;
    uint8_t b4_t6;
    uint8_t b4_t7;
    uint32_t b4_t8;
    uint32_t b4_t9;

    /* Lifted MOV.B @R4,R0 */
    b0_t0 = cpu->r[4];
    b0_t1 = sh4_read8(cpu, b0_t0);
    b0_t2 = ((b0_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b0_t2;
    /* Lifted TST R0,R0 */
    b0_t3 = cpu->r[0];
    b0_t4 = cpu->r[0];
    b0_t5 = b0_t3 & b0_t4;
    b0_t6 = (b0_t5 == 0x00000000u);
    cpu->sr_t = b0_t6;
    /* Lifted BT/S 0x8C010374 */
    b0_t7 = cpu->sr_t;
    /* Lifted MOV R5,R1 */
    b0_t8 = cpu->r[5];
    cpu->r[1] = b0_t8;
    if (b0_t7) goto L_8C010374;
    goto L_8C010360;
L_8C010374: fntest_mark(0x8C010374u);
    /* Lifted EXTU.B R0,R0 */
    b1_t0 = cpu->r[0];
    b1_t1 = b1_t0 & 0x000000FFu;
    cpu->r[0] = b1_t1;
    /* Lifted MOV.B @R5,R1 */
    b1_t2 = cpu->r[5];
    b1_t3 = sh4_read8(cpu, b1_t2);
    b1_t4 = ((b1_t3 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b1_t4;
    /* Lifted EXTU.B R1,R1 */
    b1_t5 = cpu->r[1];
    b1_t6 = b1_t5 & 0x000000FFu;
    cpu->r[1] = b1_t6;
    /* Lifted RTS */
    b1_t7 = cpu->pr;
    /* Lifted SUB */
    b1_t8 = cpu->r[0];
    b1_t9 = cpu->r[1];
    b1_t10 = b1_t8 - b1_t9;
    cpu->r[0] = b1_t10;
    cpu->pc = b1_t7;
    return;
L_8C010360: fntest_mark(0x8C010360u);
    /* Lifted ADD #1,R4 */
    b2_t0 = cpu->r[4];
    b2_t1 = b2_t0 + 0x00000001u;
    cpu->r[4] = b2_t1;
    /* Lifted MOV R1,R5 */
    b2_t2 = cpu->r[1];
    cpu->r[5] = b2_t2;
    /* Lifted MOV.B @R5,R2 */
    b2_t3 = cpu->r[5];
    b2_t4 = sh4_read8(cpu, b2_t3);
    b2_t5 = ((b2_t4 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[2] = b2_t5;
    /* Lifted CMP/EQ */
    b2_t6 = cpu->r[2];
    b2_t7 = cpu->r[0];
    b2_t8 = (b2_t6 == b2_t7);
    cpu->sr_t = b2_t8;
    /* Lifted BF/S 0x8C010374 */
    b2_t9 = cpu->sr_t;
    b2_t10 = !(b2_t9);
    /* Lifted ADD #1,R1 */
    b2_t11 = cpu->r[1];
    b2_t12 = b2_t11 + 0x00000001u;
    cpu->r[1] = b2_t12;
    if (b2_t10) goto L_8C010374;
    goto L_8C01036C;
L_8C01036C: fntest_mark(0x8C01036Cu);
    /* Lifted MOV.B @R4+,R0 */
    b3_t0 = cpu->r[4];
    b3_t1 = sh4_read8(cpu, b3_t0);
    b3_t2 = ((b3_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b3_t2;
    b3_t3 = b3_t0 + 0x00000001u;
    cpu->r[4] = b3_t3;
    /* Lifted TST R0,R0 */
    b3_t4 = cpu->r[0];
    b3_t5 = cpu->r[0];
    b3_t6 = b3_t4 & b3_t5;
    b3_t7 = (b3_t6 == 0x00000000u);
    cpu->sr_t = b3_t7;
    /* Lifted BF/S 0x8C010364 */
    b3_t8 = cpu->sr_t;
    b3_t9 = !(b3_t8);
    /* Lifted MOV R1,R5 */
    b3_t10 = cpu->r[1];
    cpu->r[5] = b3_t10;
    if (b3_t9) goto L_8C010364;
    goto L_8C010374;
L_8C010364: fntest_mark(0x8C010364u);
    /* Lifted MOV.B @R5,R2 */
    b4_t0 = cpu->r[5];
    b4_t1 = sh4_read8(cpu, b4_t0);
    b4_t2 = ((b4_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[2] = b4_t2;
    /* Lifted CMP/EQ */
    b4_t3 = cpu->r[2];
    b4_t4 = cpu->r[0];
    b4_t5 = (b4_t3 == b4_t4);
    cpu->sr_t = b4_t5;
    /* Lifted BF/S 0x8C010374 */
    b4_t6 = cpu->sr_t;
    b4_t7 = !(b4_t6);
    /* Lifted ADD #1,R1 */
    b4_t8 = cpu->r[1];
    b4_t9 = b4_t8 + 0x00000001u;
    cpu->r[1] = b4_t9;
    if (b4_t7) goto L_8C010374;
    goto L_8C01036C;
}
