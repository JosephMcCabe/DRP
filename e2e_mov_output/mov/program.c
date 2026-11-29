#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);

void sh4_fn_8C010000(CPUState* cpu) {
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
    uint32_t b0_t19;
    uint32_t b0_t20;
    uint32_t b0_t21;
    uint32_t b0_t22;
    uint32_t b0_t23;
    uint32_t b0_t24;
    uint32_t b0_t25;
    uint32_t b0_t26;
    uint32_t b0_t27;
    uint32_t b0_t28;
    uint32_t b0_t29;
    uint32_t b0_t30;
    uint32_t b0_t31;

    /* Lifted MOV.L R8,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->r[8];
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted MOV.L R9,@-R15 */
    b0_t3 = cpu->r[15];
    b0_t4 = b0_t3 - 0x00000004u;
    b0_t5 = cpu->r[9];
    sh4_write32(cpu, b0_t4, b0_t5);
    cpu->r[15] = b0_t4;
    /* Lifted MOV #-5,R3 */
    cpu->r[3] = 0xFFFFFFFBu;
    /* Lifted MOV.L @(24,PC),R9  ! 0x8C010020 */
    b0_t6 = sh4_read32(cpu, 0x8C010020u);
    cpu->r[9] = b0_t6;
    /* Lifted MOV.W @(24,PC),R1  ! 0x8C010024 */
    b0_t7 = sh4_read16(cpu, 0x8C010024u);
    b0_t8 = ((b0_t7 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b0_t8;
    /* Lifted MOV.L R9,@R4 */
    b0_t9 = cpu->r[4];
    b0_t10 = cpu->r[9];
    sh4_write32(cpu, b0_t9, b0_t10);
    /* Lifted MOV.W @(2,R4),R0 */
    b0_t11 = cpu->r[4];
    b0_t12 = b0_t11 + 0x00000002u;
    b0_t13 = sh4_read16(cpu, b0_t12);
    b0_t14 = ((b0_t13 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b0_t14;
    /* Lifted MOV.L R0,@(4,GBR) */
    b0_t15 = cpu->gbr;
    b0_t16 = b0_t15 + 0x00000004u;
    b0_t17 = cpu->r[0];
    sh4_write32(cpu, b0_t16, b0_t17);
    /* Lifted MOV.B R6,@R7 */
    b0_t18 = cpu->r[7];
    b0_t19 = cpu->r[6];
    sh4_write8(cpu, b0_t18, b0_t19);
    /* Lifted MOV.B @R7,R5 */
    b0_t20 = cpu->r[7];
    b0_t21 = sh4_read8(cpu, b0_t20);
    b0_t22 = ((b0_t21 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[5] = b0_t22;
    /* Lifted MOV.L @R4+,R2 */
    b0_t23 = cpu->r[4];
    b0_t24 = sh4_read32(cpu, b0_t23);
    cpu->r[2] = b0_t24;
    b0_t25 = b0_t23 + 0x00000004u;
    cpu->r[4] = b0_t25;
    /* Lifted MOVA @(8,PC),R0  ! 0x8C010020 */
    cpu->r[0] = 0x8C010020u;
    /* Lifted MOV.L @R15+,R9 */
    b0_t26 = cpu->r[15];
    b0_t27 = sh4_read32(cpu, b0_t26);
    cpu->r[9] = b0_t27;
    b0_t28 = b0_t26 + 0x00000004u;
    cpu->r[15] = b0_t28;
    /* Lifted BRA 0x8C010028 */
    /* Lifted MOV.L @R15+,R8 */
    b0_t29 = cpu->r[15];
    b0_t30 = sh4_read32(cpu, b0_t29);
    cpu->r[8] = b0_t30;
    b0_t31 = b0_t29 + 0x00000004u;
    cpu->r[15] = b0_t31;
    goto L_8C010028;
L_8C010028:
    sh4_unrecompiled(cpu, 0x8C010028u);
    return;
}

static const struct { uint32_t addr; sh4_func fn; } sh4_function_table[] = {
    {0x0C010000u, sh4_fn_8C010000},
};

sh4_func sh4_program_find_function(uint32_t addr) {
    uint32_t phys = addr & 0x1FFFFFFFu;
    size_t lo = 0, hi = 1;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (sh4_function_table[mid].addr < phys) lo = mid + 1; else hi = mid;
    }
    if (lo < 1 && sh4_function_table[lo].addr == phys) {
        return sh4_function_table[lo].fn;
    }
    return 0;
}
