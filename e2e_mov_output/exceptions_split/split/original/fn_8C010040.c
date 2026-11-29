/* sh4_fn_8C010040 - 0x8C010040..0x8C010058 (12 instructions)
 * Recompiled from exceptions_split by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C010040(CPUState* cpu) {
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
    uint32_t b0_t14;
    uint32_t b0_t15;
    uint32_t b0_t16;
    uint32_t b0_t17;
    uint32_t b0_t18;

    /* Lifted MOV.L @(20,PC),R1  ! 0x8C010058 */
    b0_t0 = sh4_read32(cpu, 0x8C010058u);
    cpu->r[1] = b0_t0;
    /* Lifted MOV.L @R1,R2 */
    b0_t1 = cpu->r[1];
    b0_t2 = sh4_read32(cpu, b0_t1);
    cpu->r[2] = b0_t2;
    /* Lifted ADD #-4,R1 */
    b0_t3 = cpu->r[1];
    b0_t4 = b0_t3 + 0xFFFFFFFCu;
    cpu->r[1] = b0_t4;
    /* Lifted MOV.L @R1,R3 */
    b0_t5 = cpu->r[1];
    b0_t6 = sh4_read32(cpu, b0_t5);
    cpu->r[3] = b0_t6;
    /* Lifted STC R4_BANK,R5 */
    sh4_check_privileged(cpu, 0x8C010048u, 0x000005C2u);
    b0_t7 = cpu->r_bank[4];
    cpu->r[5] = b0_t7;
    /* Lifted ADD */
    b0_t8 = cpu->r[5];
    b0_t9 = cpu->r[3];
    b0_t10 = b0_t8 + b0_t9;
    cpu->r[5] = b0_t10;
    /* Lifted ADD */
    b0_t11 = cpu->r[5];
    b0_t12 = cpu->r[2];
    b0_t13 = b0_t11 + b0_t12;
    cpu->r[5] = b0_t13;
    /* Lifted LDC R5,R0_BANK */
    sh4_check_privileged(cpu, 0x8C01004Eu, 0x0000458Eu);
    b0_t14 = cpu->r[5];
    cpu->r_bank[0] = b0_t14;
    /* Lifted STC SPC,R6 */
    sh4_check_privileged(cpu, 0x8C010050u, 0x00000642u);
    b0_t15 = cpu->spc;
    cpu->r[6] = b0_t15;
    /* Lifted STC SSR,R7 */
    sh4_check_privileged(cpu, 0x8C010052u, 0x00000732u);
    b0_t16 = cpu->ssr;
    cpu->r[7] = b0_t16;
    /* Lifted RTE */
    sh4_check_privileged(cpu, 0x8C010054u, 0x0000002Bu);
    b0_t17 = cpu->ssr;
    sh4_write_sr(cpu, b0_t17);
    b0_t18 = cpu->spc;
    /* Lifted MOV #7,R3 */
    cpu->r[3] = 0x00000007u;
    cpu->pc = b0_t18;
    return;
}
