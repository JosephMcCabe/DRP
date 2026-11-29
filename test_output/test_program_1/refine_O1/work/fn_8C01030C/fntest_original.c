/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01030C fntest_original
/* sh4_fn_8C01030C - _rt_strlen - 0x8C01030C..0x8C010326 (13 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01030C(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint8_t b0_t6;
    uint8_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;
    uint32_t b1_t0;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint8_t b2_t7;
    uint8_t b2_t8;
    uint8_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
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
    uint32_t b3_t11;
    uint32_t b4_t0;

    /* Lifted MOV.B @R4,R1 */
    b0_t0 = cpu->r[4];
    b0_t1 = sh4_read8(cpu, b0_t0);
    b0_t2 = ((b0_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b0_t2;
    /* Lifted TST R1,R1 */
    b0_t3 = cpu->r[1];
    b0_t4 = cpu->r[1];
    b0_t5 = b0_t3 & b0_t4;
    b0_t6 = (b0_t5 == 0x00000000u);
    cpu->sr_t = b0_t6;
    /* Lifted BT/S 0x8C010322 */
    b0_t7 = cpu->sr_t;
    /* Lifted ADD #1,R4 */
    b0_t8 = cpu->r[4];
    b0_t9 = b0_t8 + 0x00000001u;
    cpu->r[4] = b0_t9;
    if (b0_t7) goto L_8C010322;
    goto L_8C010314;
L_8C010322: fntest_mark(0x8C010322u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    cpu->pc = b1_t0;
    return;
L_8C010314: fntest_mark(0x8C010314u);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted MOV.B @R4+,R1 */
    b2_t0 = cpu->r[4];
    b2_t1 = sh4_read8(cpu, b2_t0);
    b2_t2 = ((b2_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b2_t2;
    b2_t3 = b2_t0 + 0x00000001u;
    cpu->r[4] = b2_t3;
    /* Lifted TST R1,R1 */
    b2_t4 = cpu->r[1];
    b2_t5 = cpu->r[1];
    b2_t6 = b2_t4 & b2_t5;
    b2_t7 = (b2_t6 == 0x00000000u);
    cpu->sr_t = b2_t7;
    /* Lifted BF/S 0x8C010316 */
    b2_t8 = cpu->sr_t;
    b2_t9 = !(b2_t8);
    /* Lifted ADD #1,R0 */
    b2_t10 = cpu->r[0];
    b2_t11 = b2_t10 + 0x00000001u;
    cpu->r[0] = b2_t11;
    if (b2_t9) goto L_8C010316;
    goto L_8C01031E;
L_8C010316: fntest_mark(0x8C010316u);
    /* Lifted MOV.B @R4+,R1 */
    b3_t0 = cpu->r[4];
    b3_t1 = sh4_read8(cpu, b3_t0);
    b3_t2 = ((b3_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b3_t2;
    b3_t3 = b3_t0 + 0x00000001u;
    cpu->r[4] = b3_t3;
    /* Lifted TST R1,R1 */
    b3_t4 = cpu->r[1];
    b3_t5 = cpu->r[1];
    b3_t6 = b3_t4 & b3_t5;
    b3_t7 = (b3_t6 == 0x00000000u);
    cpu->sr_t = b3_t7;
    /* Lifted BF/S 0x8C010316 */
    b3_t8 = cpu->sr_t;
    b3_t9 = !(b3_t8);
    /* Lifted ADD #1,R0 */
    b3_t10 = cpu->r[0];
    b3_t11 = b3_t10 + 0x00000001u;
    cpu->r[0] = b3_t11;
    if (b3_t9) goto L_8C010316;
    goto L_8C01031E;
L_8C01031E: fntest_mark(0x8C01031Eu);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
