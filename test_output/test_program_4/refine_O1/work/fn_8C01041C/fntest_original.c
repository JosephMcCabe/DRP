/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01041C fntest_original
/* sh4_fn_8C01041C - _isqrt32 - 0x8C01041C..0x8C010458 (30 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01041C(CPUState* cpu) {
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
    uint8_t b2_t6;
    uint8_t b2_t7;
    uint8_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint8_t b2_t12;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint8_t b4_t4;
    uint8_t b4_t5;
    uint8_t b4_t6;
    uint32_t b4_t7;
    uint32_t b4_t8;
    uint32_t b4_t9;
    uint8_t b4_t10;
    uint8_t b5_t0;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint32_t b6_t5;
    uint8_t b6_t6;
    uint8_t b6_t7;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b8_t0;
    uint8_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint32_t b8_t6;
    uint32_t b8_t7;
    uint8_t b8_t8;
    uint8_t b8_t9;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint32_t b9_t3;
    uint8_t b9_t4;
    uint32_t b9_t5;
    uint32_t b9_t6;
    uint32_t b9_t7;
    uint32_t b9_t8;
    uint32_t b10_t0;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint32_t b11_t3;
    uint32_t b11_t4;
    uint8_t b11_t5;
    uint8_t b11_t6;

    /* Lifted MOV.L @(56,PC),R1  ! 0x8C010458 */
    b0_t0 = sh4_read32(cpu, 0x8C010458u);
    cpu->r[1] = b0_t0;
    /* Lifted CMP/HI */
    b0_t1 = cpu->r[4];
    b0_t2 = cpu->r[1];
    b0_t3 = (b0_t1 > b0_t2);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C010432;
    goto L_8C010422;
L_8C010432: fntest_mark(0x8C010432u);
    /* Lifted MOV.L @(40,PC),R1  ! 0x8C01045C */
    b1_t0 = sh4_read32(cpu, 0x8C01045Cu);
    cpu->r[1] = b1_t0;
    /* Lifted BRA 0x8C01042E */
    /* Lifted NOP */
    ;
    goto L_8C01042E;
L_8C010422: fntest_mark(0x8C010422u);
    /* Lifted ADD #1,R1 */
    b2_t0 = cpu->r[1];
    b2_t1 = b2_t0 + 0x00000001u;
    cpu->r[1] = b2_t1;
    /* Lifted SHLR2 R1 */
    b2_t2 = cpu->r[1];
    b2_t3 = b2_t2 >> 2u;
    cpu->r[1] = b2_t3;
    /* Lifted CMP/HS */
    b2_t4 = cpu->r[4];
    b2_t5 = cpu->r[1];
    b2_t6 = (b2_t4 >= b2_t5);
    cpu->sr_t = b2_t6;
    /* Lifted BF/S 0x8C010424 */
    b2_t7 = cpu->sr_t;
    b2_t8 = !(b2_t7);
    /* Lifted TST R1,R1 */
    b2_t9 = cpu->r[1];
    b2_t10 = cpu->r[1];
    b2_t11 = b2_t9 & b2_t10;
    b2_t12 = (b2_t11 == 0x00000000u);
    cpu->sr_t = b2_t12;
    if (b2_t8) goto L_8C010424;
    goto L_8C01042C;
L_8C01042E: fntest_mark(0x8C01042Eu);
    /* Lifted BRA 0x8C010440 */
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    goto L_8C010440;
L_8C010424: fntest_mark(0x8C010424u);
    /* Lifted SHLR2 R1 */
    b4_t0 = cpu->r[1];
    b4_t1 = b4_t0 >> 2u;
    cpu->r[1] = b4_t1;
    /* Lifted CMP/HS */
    b4_t2 = cpu->r[4];
    b4_t3 = cpu->r[1];
    b4_t4 = (b4_t2 >= b4_t3);
    cpu->sr_t = b4_t4;
    /* Lifted BF/S 0x8C010424 */
    b4_t5 = cpu->sr_t;
    b4_t6 = !(b4_t5);
    /* Lifted TST R1,R1 */
    b4_t7 = cpu->r[1];
    b4_t8 = cpu->r[1];
    b4_t9 = b4_t7 & b4_t8;
    b4_t10 = (b4_t9 == 0x00000000u);
    cpu->sr_t = b4_t10;
    if (b4_t6) goto L_8C010424;
    goto L_8C01042C;
L_8C01042C: fntest_mark(0x8C01042Cu);
    /* Lifted BT */
    b5_t0 = cpu->sr_t;
    if (b5_t0) goto L_8C010454;
    goto L_8C01042E;
L_8C010440: fntest_mark(0x8C010440u);
    /* Lifted MOV R0,R2 */
    b6_t0 = cpu->r[0];
    cpu->r[2] = b6_t0;
    /* Lifted ADD */
    b6_t1 = cpu->r[2];
    b6_t2 = cpu->r[1];
    b6_t3 = b6_t1 + b6_t2;
    cpu->r[2] = b6_t3;
    /* Lifted CMP/HI */
    b6_t4 = cpu->r[2];
    b6_t5 = cpu->r[4];
    b6_t6 = (b6_t4 > b6_t5);
    cpu->sr_t = b6_t6;
    /* Lifted BT */
    b6_t7 = cpu->sr_t;
    if (b6_t7) goto L_8C010438;
    goto L_8C010448;
L_8C010454: fntest_mark(0x8C010454u);
    /* Lifted RTS */
    b7_t0 = cpu->pr;
    /* Lifted MOV R1,R0 */
    b7_t1 = cpu->r[1];
    cpu->r[0] = b7_t1;
    cpu->pc = b7_t0;
    return;
L_8C010438: fntest_mark(0x8C010438u);
    /* Lifted SHLR R0 */
    b8_t0 = cpu->r[0];
    b8_t1 = (uint8_t)(b8_t0 & 1u);
    b8_t2 = b8_t0 >> 1u;
    cpu->r[0] = b8_t2;
    cpu->sr_t = b8_t1;
    /* Lifted SHLR2 R1 */
    b8_t3 = cpu->r[1];
    b8_t4 = b8_t3 >> 2u;
    cpu->r[1] = b8_t4;
    /* Lifted TST R1,R1 */
    b8_t5 = cpu->r[1];
    b8_t6 = cpu->r[1];
    b8_t7 = b8_t5 & b8_t6;
    b8_t8 = (b8_t7 == 0x00000000u);
    cpu->sr_t = b8_t8;
    /* Lifted BT */
    b8_t9 = cpu->sr_t;
    if (b8_t9) goto L_8C010450;
    goto L_8C010440;
L_8C010448: fntest_mark(0x8C010448u);
    /* Lifted SUB */
    b9_t0 = cpu->r[4];
    b9_t1 = cpu->r[2];
    b9_t2 = b9_t0 - b9_t1;
    cpu->r[4] = b9_t2;
    /* Lifted SHLR R0 */
    b9_t3 = cpu->r[0];
    b9_t4 = (uint8_t)(b9_t3 & 1u);
    b9_t5 = b9_t3 >> 1u;
    cpu->r[0] = b9_t5;
    cpu->sr_t = b9_t4;
    /* Lifted BRA 0x8C01043A */
    /* Lifted ADD */
    b9_t6 = cpu->r[0];
    b9_t7 = cpu->r[1];
    b9_t8 = b9_t6 + b9_t7;
    cpu->r[0] = b9_t8;
    goto L_8C01043A;
L_8C010450: fntest_mark(0x8C010450u);
    /* Lifted RTS */
    b10_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b10_t0;
    return;
L_8C01043A: fntest_mark(0x8C01043Au);
    /* Lifted SHLR2 R1 */
    b11_t0 = cpu->r[1];
    b11_t1 = b11_t0 >> 2u;
    cpu->r[1] = b11_t1;
    /* Lifted TST R1,R1 */
    b11_t2 = cpu->r[1];
    b11_t3 = cpu->r[1];
    b11_t4 = b11_t2 & b11_t3;
    b11_t5 = (b11_t4 == 0x00000000u);
    cpu->sr_t = b11_t5;
    /* Lifted BT */
    b11_t6 = cpu->sr_t;
    if (b11_t6) goto L_8C010450;
    goto L_8C010440;
}
