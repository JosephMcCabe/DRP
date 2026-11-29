#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b0_t0;
    uint8_t b0_t1;
    uint8_t b0_t2;
    uint8_t b1_t0;
    uint8_t b1_t1;
    uint8_t b3_t0;

    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    /* Lifted CMP/EQ #imm */
    b0_t0 = cpu->r[0];
    b0_t1 = (b0_t0 == 0x00000001u);
    cpu->sr_t = b0_t1;
    /* Lifted BT/S 0x8C01000E */
    b0_t2 = cpu->sr_t;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    if (b0_t2) goto L_8C01000E;
    goto L_8C010008;
L_8C01000E:
    /* Lifted BF/S 0x8C010018 */
    b1_t0 = cpu->sr_t;
    b1_t1 = !(b1_t0);
    /* Lifted MOV #7,R2 */
    cpu->r[2] = 0x00000007u;
    if (b1_t1) goto L_8C010018;
    goto L_8C010012;
L_8C010008:
    /* Lifted MOV #-1,R3 */
    cpu->r[3] = 0xFFFFFFFFu;
    /* Lifted BRA 0x8C010040 */
    /* Lifted MOV #-1,R3 */
    cpu->r[3] = 0xFFFFFFFFu;
    goto L_8C010040;
L_8C010018:
    /* Lifted BT/S 0x8C010040 */
    b3_t0 = cpu->sr_t;
    /* Lifted MOV #9,R4 */
    cpu->r[4] = 0x00000009u;
    if (b3_t0) goto L_8C010040;
    goto L_8C01001C;
L_8C010012:
    /* Lifted MOV #-2,R3 */
    cpu->r[3] = 0xFFFFFFFEu;
    /* Lifted BRA 0x8C010040 */
    /* Lifted MOV #-2,R3 */
    cpu->r[3] = 0xFFFFFFFEu;
    goto L_8C010040;
L_8C010040:
    sh4_unrecompiled(cpu, 0x8C010040u);
    return;
L_8C01001C:
    /* Lifted MOV #1,R5 */
    cpu->r[5] = 0x00000001u;
    /* Lifted BRA 0x8C010030 */
    /* Lifted MOV #2,R6 */
    cpu->r[6] = 0x00000002u;
    goto L_8C010030;
L_8C010030:
    sh4_unrecompiled(cpu, 0x8C010030u);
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
