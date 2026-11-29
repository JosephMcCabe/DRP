#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);
void sh4_fn_8C010014(CPUState* cpu);
void sh4_fn_8C01001A(CPUState* cpu);
void sh4_fn_8C010028(CPUState* cpu);

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;

    /* Lifted STS.L PR,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->pr;
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted BSR 0x8C010014 */
    cpu->pr = 0x8C010006u;
    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    sh4_fn_8C010014(cpu);
    sh4_check_return(cpu, 0x8C010006u);
    goto L_8C010006;
L_8C010006:
    /* Lifted MOV.L @(40,PC),R1  ! 0x8C010030 */
    b1_t0 = sh4_read32(cpu, 0x8C010030u);
    cpu->r[1] = b1_t0;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01000Cu;
    b1_t1 = cpu->r[1];
    /* Lifted MOV #2,R2 */
    cpu->r[2] = 0x00000002u;
    sh4_call(cpu, b1_t1);
    sh4_check_return(cpu, 0x8C01000Cu);
    goto L_8C01000C;
L_8C01000C:
    /* Lifted MOV.L @(36,PC),R3  ! 0x8C010034 */
    b2_t0 = sh4_read32(cpu, 0x8C010034u);
    cpu->r[3] = b2_t0;
    /* Lifted LDS.L @R15+,PR */
    b2_t1 = cpu->r[15];
    b2_t2 = sh4_read32(cpu, b2_t1);
    cpu->pr = b2_t2;
    b2_t3 = b2_t1 + 0x00000004u;
    cpu->r[15] = b2_t3;
    /* Lifted JMP @R3 */
    b2_t4 = cpu->r[3];
    /* Lifted MOV #4,R4 */
    cpu->r[4] = 0x00000004u;
    sh4_jump(cpu, b2_t4);
    return;
}

void sh4_fn_8C01001A(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;

    /* Lifted STS.L PR,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->pr;
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted MOV #-14,R0 */
    cpu->r[0] = 0xFFFFFFF2u;
    /* Lifted BSRF R0 */
    cpu->pr = 0x8C010022u;
    b0_t3 = cpu->r[0];
    b0_t4 = b0_t3 + 0x8C010022u;
    /* Lifted MOV #11,R6 */
    cpu->r[6] = 0x0000000Bu;
    sh4_call(cpu, b0_t4);
    sh4_check_return(cpu, 0x8C010022u);
    goto L_8C010022;
L_8C010022:
    /* Lifted LDS.L @R15+,PR */
    b1_t0 = cpu->r[15];
    b1_t1 = sh4_read32(cpu, b1_t0);
    cpu->pr = b1_t1;
    b1_t2 = b1_t0 + 0x00000004u;
    cpu->r[15] = b1_t2;
    /* Lifted RTS */
    b1_t3 = cpu->pr;
    /* Lifted MOV #12,R9 */
    cpu->r[9] = 0x0000000Cu;
    cpu->pc = b1_t3;
    return;
}

void sh4_fn_8C010028(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;

    /* Lifted MOV #-26,R0 */
    cpu->r[0] = 0xFFFFFFE6u;
    /* Lifted BRAF R0 */
    b0_t0 = cpu->r[0];
    b0_t1 = b0_t0 + 0x8C01002Eu;
    /* Lifted MOV #13,R10 */
    cpu->r[10] = 0x0000000Du;
    sh4_jump(cpu, b0_t1);
    return;
}

void sh4_fn_8C010014(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;

    /* Lifted ADD */
    b0_t0 = cpu->r[7];
    b0_t1 = cpu->r[8];
    b0_t2 = b0_t0 + b0_t1;
    cpu->r[7] = b0_t2;
    /* Lifted RTS */
    b0_t3 = cpu->pr;
    /* Lifted MOV #10,R5 */
    cpu->r[5] = 0x0000000Au;
    cpu->pc = b0_t3;
    return;
}

static const struct { uint32_t addr; sh4_func fn; } sh4_function_table[] = {
    {0x0C010000u, sh4_fn_8C010000},
    {0x0C010014u, sh4_fn_8C010014},
    {0x0C01001Au, sh4_fn_8C01001A},
    {0x0C010028u, sh4_fn_8C010028},
};

sh4_func sh4_program_find_function(uint32_t addr) {
    uint32_t phys = addr & 0x1FFFFFFFu;
    size_t lo = 0, hi = 4;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (sh4_function_table[mid].addr < phys) lo = mid + 1; else hi = mid;
    }
    if (lo < 4 && sh4_function_table[lo].addr == phys) {
        return sh4_function_table[lo].fn;
    }
    return 0;
}
