/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010326 fntest_original
/* sh4_fn_8C010326 - _rt_strcpy - 0x8C010326..0x8C01033A (10 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010326(CPUState* cpu) {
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
    uint8_t b0_t16;
    uint32_t b0_t17;
    uint32_t b0_t18;
    uint32_t b1_t0;

L_8C010326: fntest_mark(0x8C010326u);
    /* Lifted ADD #1,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = b0_t0 + 0x00000001u;
    cpu->r[5] = b0_t1;
    /* Lifted MOV R5,R0 */
    b0_t2 = cpu->r[5];
    cpu->r[0] = b0_t2;
    /* Lifted ADD #-16,R0 */
    b0_t3 = cpu->r[0];
    b0_t4 = b0_t3 + 0xFFFFFFF0u;
    cpu->r[0] = b0_t4;
    /* Lifted MOV.B @(15,R0),R0 */
    b0_t5 = cpu->r[0];
    b0_t6 = b0_t5 + 0x0000000Fu;
    b0_t7 = sh4_read8(cpu, b0_t6);
    b0_t8 = ((b0_t7 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b0_t8;
    /* Lifted MOV.B R0,@R4 */
    b0_t9 = cpu->r[4];
    b0_t10 = cpu->r[0];
    sh4_write8(cpu, b0_t9, b0_t10);
    /* Lifted TST R0,R0 */
    b0_t11 = cpu->r[0];
    b0_t12 = cpu->r[0];
    b0_t13 = b0_t11 & b0_t12;
    b0_t14 = (b0_t13 == 0x00000000u);
    cpu->sr_t = b0_t14;
    /* Lifted BF/S 0x8C010326 */
    b0_t15 = cpu->sr_t;
    b0_t16 = !(b0_t15);
    /* Lifted ADD #1,R4 */
    b0_t17 = cpu->r[4];
    b0_t18 = b0_t17 + 0x00000001u;
    cpu->r[4] = b0_t18;
    if (b0_t16) goto L_8C010326;
    goto L_8C010336;
L_8C010336: fntest_mark(0x8C010336u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
}
