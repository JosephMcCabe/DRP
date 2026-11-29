/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010740 fntest_original
/* sh4_fn_8C010740 - _copy_text - 0x8C010740..0x8C010762 (17 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010740(CPUState* cpu) {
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
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint32_t b2_t13;
    uint32_t b2_t14;
    uint8_t b2_t15;
    uint8_t b2_t16;
    uint8_t b2_t17;
    uint32_t b2_t18;
    uint32_t b2_t19;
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
    uint8_t b3_t11;
    uint8_t b3_t12;
    uint8_t b3_t13;
    uint32_t b3_t14;
    uint32_t b3_t15;
    uint32_t b4_t0;

    /* Lifted MOV.B @R5,R1 */
    b0_t0 = cpu->r[5];
    b0_t1 = sh4_read8(cpu, b0_t0);
    b0_t2 = ((b0_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b0_t2;
    /* Lifted TST R1,R1 */
    b0_t3 = cpu->r[1];
    b0_t4 = cpu->r[1];
    b0_t5 = b0_t3 & b0_t4;
    b0_t6 = (b0_t5 == 0x00000000u);
    cpu->sr_t = b0_t6;
    /* Lifted BT/S 0x8C01075E */
    b0_t7 = cpu->sr_t;
    /* Lifted MOV.B R1,@R4 */
    b0_t8 = cpu->r[4];
    b0_t9 = cpu->r[1];
    sh4_write8(cpu, b0_t8, b0_t9);
    if (b0_t7) goto L_8C01075E;
    goto L_8C010748;
L_8C01075E: fntest_mark(0x8C01075Eu);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    cpu->pc = b1_t0;
    return;
L_8C010748: fntest_mark(0x8C010748u);
    /* Lifted ADD #1,R5 */
    b2_t0 = cpu->r[5];
    b2_t1 = b2_t0 + 0x00000001u;
    cpu->r[5] = b2_t1;
    /* Lifted ADD #1,R4 */
    b2_t2 = cpu->r[4];
    b2_t3 = b2_t2 + 0x00000001u;
    cpu->r[4] = b2_t3;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted ADD #1,R0 */
    b2_t4 = cpu->r[0];
    b2_t5 = b2_t4 + 0x00000001u;
    cpu->r[0] = b2_t5;
    /* Lifted MOV.B @R5+,R1 */
    b2_t6 = cpu->r[5];
    b2_t7 = sh4_read8(cpu, b2_t6);
    b2_t8 = ((b2_t7 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b2_t8;
    b2_t9 = b2_t6 + 0x00000001u;
    cpu->r[5] = b2_t9;
    /* Lifted MOV.B R1,@R4 */
    b2_t10 = cpu->r[4];
    b2_t11 = cpu->r[1];
    sh4_write8(cpu, b2_t10, b2_t11);
    /* Lifted TST R1,R1 */
    b2_t12 = cpu->r[1];
    b2_t13 = cpu->r[1];
    b2_t14 = b2_t12 & b2_t13;
    b2_t15 = (b2_t14 == 0x00000000u);
    cpu->sr_t = b2_t15;
    /* Lifted BF/S 0x8C01074E */
    b2_t16 = cpu->sr_t;
    b2_t17 = !(b2_t16);
    /* Lifted ADD #1,R4 */
    b2_t18 = cpu->r[4];
    b2_t19 = b2_t18 + 0x00000001u;
    cpu->r[4] = b2_t19;
    if (b2_t17) goto L_8C01074E;
    goto L_8C01075A;
L_8C01074E: fntest_mark(0x8C01074Eu);
    /* Lifted ADD #1,R0 */
    b3_t0 = cpu->r[0];
    b3_t1 = b3_t0 + 0x00000001u;
    cpu->r[0] = b3_t1;
    /* Lifted MOV.B @R5+,R1 */
    b3_t2 = cpu->r[5];
    b3_t3 = sh4_read8(cpu, b3_t2);
    b3_t4 = ((b3_t3 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b3_t4;
    b3_t5 = b3_t2 + 0x00000001u;
    cpu->r[5] = b3_t5;
    /* Lifted MOV.B R1,@R4 */
    b3_t6 = cpu->r[4];
    b3_t7 = cpu->r[1];
    sh4_write8(cpu, b3_t6, b3_t7);
    /* Lifted TST R1,R1 */
    b3_t8 = cpu->r[1];
    b3_t9 = cpu->r[1];
    b3_t10 = b3_t8 & b3_t9;
    b3_t11 = (b3_t10 == 0x00000000u);
    cpu->sr_t = b3_t11;
    /* Lifted BF/S 0x8C01074E */
    b3_t12 = cpu->sr_t;
    b3_t13 = !(b3_t12);
    /* Lifted ADD #1,R4 */
    b3_t14 = cpu->r[4];
    b3_t15 = b3_t14 + 0x00000001u;
    cpu->r[4] = b3_t15;
    if (b3_t13) goto L_8C01074E;
    goto L_8C01075A;
L_8C01075A: fntest_mark(0x8C01075Au);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
