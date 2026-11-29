/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01051C fntest_original
/* sh4_fn_8C01051C - _bit_reverse - 0x8C01051C..0x8C010530 (10 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01051C(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint8_t b0_t5;
    uint32_t b0_t6;
    uint8_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;
    uint32_t b0_t10;
    uint32_t b0_t11;
    uint32_t b0_t12;
    uint8_t b0_t13;
    uint8_t b0_t14;
    uint8_t b0_t15;
    uint32_t b0_t16;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint8_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint8_t b1_t5;
    uint32_t b1_t6;
    uint8_t b1_t7;
    uint32_t b1_t8;
    uint32_t b1_t9;
    uint32_t b1_t10;
    uint32_t b1_t11;
    uint32_t b1_t12;
    uint8_t b1_t13;
    uint8_t b1_t14;
    uint8_t b1_t15;
    uint32_t b1_t16;
    uint32_t b2_t0;

    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted MOV #32,R1 */
    cpu->r[1] = 0x00000020u;
    /* Lifted MOV R4,R2 */
    b0_t0 = cpu->r[4];
    cpu->r[2] = b0_t0;
    /* Lifted SHLR R2 */
    b0_t1 = cpu->r[2];
    b0_t2 = (uint8_t)(b0_t1 & 1u);
    b0_t3 = b0_t1 >> 1u;
    cpu->r[2] = b0_t3;
    cpu->sr_t = b0_t2;
    /* Lifted ROTCL R0 */
    b0_t4 = cpu->r[0];
    b0_t5 = cpu->sr_t;
    b0_t6 = b0_t4 >> 31u;
    b0_t7 = (uint8_t)(b0_t6 & 1u);
    b0_t8 = (uint32_t)(b0_t5 & 1u);
    b0_t9 = (uint32_t)(b0_t4 << 1u);
    b0_t10 = b0_t9 | b0_t8;
    cpu->r[0] = b0_t10;
    cpu->sr_t = b0_t7;
    /* Lifted DT R1 */
    b0_t11 = cpu->r[1];
    b0_t12 = b0_t11 - 0x00000001u;
    cpu->r[1] = b0_t12;
    b0_t13 = (b0_t12 == 0x00000000u);
    cpu->sr_t = b0_t13;
    /* Lifted BF/S 0x8C010520 */
    b0_t14 = cpu->sr_t;
    b0_t15 = !(b0_t14);
    /* Lifted MOV R2,R4 */
    b0_t16 = cpu->r[2];
    cpu->r[4] = b0_t16;
    if (b0_t15) goto L_8C010520;
    goto L_8C01052C;
L_8C010520: fntest_mark(0x8C010520u);
    /* Lifted MOV R4,R2 */
    b1_t0 = cpu->r[4];
    cpu->r[2] = b1_t0;
    /* Lifted SHLR R2 */
    b1_t1 = cpu->r[2];
    b1_t2 = (uint8_t)(b1_t1 & 1u);
    b1_t3 = b1_t1 >> 1u;
    cpu->r[2] = b1_t3;
    cpu->sr_t = b1_t2;
    /* Lifted ROTCL R0 */
    b1_t4 = cpu->r[0];
    b1_t5 = cpu->sr_t;
    b1_t6 = b1_t4 >> 31u;
    b1_t7 = (uint8_t)(b1_t6 & 1u);
    b1_t8 = (uint32_t)(b1_t5 & 1u);
    b1_t9 = (uint32_t)(b1_t4 << 1u);
    b1_t10 = b1_t9 | b1_t8;
    cpu->r[0] = b1_t10;
    cpu->sr_t = b1_t7;
    /* Lifted DT R1 */
    b1_t11 = cpu->r[1];
    b1_t12 = b1_t11 - 0x00000001u;
    cpu->r[1] = b1_t12;
    b1_t13 = (b1_t12 == 0x00000000u);
    cpu->sr_t = b1_t13;
    /* Lifted BF/S 0x8C010520 */
    b1_t14 = cpu->sr_t;
    b1_t15 = !(b1_t14);
    /* Lifted MOV R2,R4 */
    b1_t16 = cpu->r[2];
    cpu->r[4] = b1_t16;
    if (b1_t15) goto L_8C010520;
    goto L_8C01052C;
L_8C01052C: fntest_mark(0x8C01052Cu);
    /* Lifted RTS */
    b2_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b2_t0;
    return;
}
