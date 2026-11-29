#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);
void sh4_fn_8C010012(CPUState* cpu);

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

    /* Lifted SETS */
    cpu->sr_s = 1;
    /* Lifted LDS R4,MACH */
    b0_t0 = cpu->r[4];
    cpu->mach = b0_t0;
    /* Lifted LDS R5,MACL */
    b0_t1 = cpu->r[5];
    cpu->macl = b0_t1;
    /* Lifted MAC.L @R0+,@R1+ */
    b0_t2 = cpu->r[1];
    b0_t3 = sh4_read32(cpu, b0_t2);
    b0_t4 = b0_t2 + 0x00000004u;
    cpu->r[1] = b0_t4;
    b0_t5 = cpu->r[0];
    b0_t6 = sh4_read32(cpu, b0_t5);
    b0_t7 = b0_t5 + 0x00000004u;
    cpu->r[0] = b0_t7;
    sh4_mac_l(cpu, b0_t3, b0_t6);
    /* Lifted STS MACH,R2 */
    b0_t8 = cpu->mach;
    cpu->r[2] = b0_t8;
    /* Lifted STS MACL,R3 */
    b0_t9 = cpu->macl;
    cpu->r[3] = b0_t9;
    /* Lifted CLRS */
    cpu->sr_s = 0;
    /* Lifted RTS */
    b0_t10 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b0_t10;
    return;
}

void sh4_fn_8C010012(CPUState* cpu) {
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

    /* Lifted SETS */
    cpu->sr_s = 1;
    /* Lifted LDS R4,MACH */
    b0_t0 = cpu->r[4];
    cpu->mach = b0_t0;
    /* Lifted LDS R5,MACL */
    b0_t1 = cpu->r[5];
    cpu->macl = b0_t1;
    /* Lifted MAC.W @R0+,@R1+ */
    b0_t2 = cpu->r[1];
    b0_t3 = sh4_read16(cpu, b0_t2);
    b0_t4 = b0_t2 + 0x00000002u;
    cpu->r[1] = b0_t4;
    b0_t5 = cpu->r[0];
    b0_t6 = sh4_read16(cpu, b0_t5);
    b0_t7 = b0_t5 + 0x00000002u;
    cpu->r[0] = b0_t7;
    sh4_mac_w(cpu, b0_t3, b0_t6);
    /* Lifted STS MACH,R2 */
    b0_t8 = cpu->mach;
    cpu->r[2] = b0_t8;
    /* Lifted STS MACL,R3 */
    b0_t9 = cpu->macl;
    cpu->r[3] = b0_t9;
    /* Lifted CLRS */
    cpu->sr_s = 0;
    /* Lifted RTS */
    b0_t10 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b0_t10;
    return;
}

static const struct { uint32_t addr; sh4_func fn; } sh4_function_table[] = {
    {0x0C010000u, sh4_fn_8C010000},
    {0x0C010012u, sh4_fn_8C010012},
};

sh4_func sh4_program_find_function(uint32_t addr) {
    uint32_t phys = addr & 0x1FFFFFFFu;
    size_t lo = 0, hi = 2;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (sh4_function_table[mid].addr < phys) lo = mid + 1; else hi = mid;
    }
    if (lo < 2 && sh4_function_table[lo].addr == phys) {
        return sh4_function_table[lo].fn;
    }
    return 0;
}
