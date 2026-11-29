#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);
void sh4_fn_8C01000C(CPUState* cpu);

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b1_t0;

    /* Lifted BSR 0x8C01000C */
    cpu->pr = 0x8C010004u;
    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    sh4_fn_8C01000C(cpu);
    sh4_check_return(cpu, 0x8C010004u);
    goto L_8C010004;
L_8C010004:
    /* Lifted MOV #2,R2 */
    cpu->r[2] = 0x00000002u;
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV #3,R3 */
    cpu->r[3] = 0x00000003u;
    cpu->pc = b1_t0;
    return;
}

void sh4_fn_8C01000C(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;

    /* Lifted MOV #64,R1 */
    cpu->r[1] = 0x00000040u;
    /* Lifted LDS R1,PR */
    b0_t0 = cpu->r[1];
    cpu->pr = b0_t0;
    /* Lifted RTS */
    b0_t1 = cpu->pr;
    /* Lifted MOV #4,R4 */
    cpu->r[4] = 0x00000004u;
    cpu->pc = b0_t1;
    return;
}

static const struct { uint32_t addr; sh4_func fn; } sh4_function_table[] = {
    {0x0C010000u, sh4_fn_8C010000},
    {0x0C01000Cu, sh4_fn_8C01000C},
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
