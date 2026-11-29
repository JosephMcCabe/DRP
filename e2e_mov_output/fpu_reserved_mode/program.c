#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;

    sh4_check_fpu_enabled(cpu, 0x8C010000u);
    /* Lifted MOV #24,R0 */
    cpu->r[0] = 0x00000018u;
    /* Lifted SHLL16 R0 */
    b0_t0 = cpu->r[0];
    b0_t1 = (uint32_t)(b0_t0 << 16u);
    cpu->r[0] = b0_t1;
    /* Lifted LDS R0,FPSCR */
    b0_t2 = cpu->r[0];
    sh4_write_fpscr(cpu, b0_t2);
    goto L_8C010006;
L_8C010006:
    sh4_check_fpu_enabled(cpu, 0x8C010006u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */
    case 0x00100000u:  /* PR=0 SZ=1 */
    /* Lifted FADD FR0,FR1 */
    b1_t0 = cpu->fr[1];
    b1_t1 = cpu->fr[0];
    b1_t2 = sh4_fadd_s(cpu, b1_t0, b1_t1);
    cpu->fr[1] = b1_t2;
    /* Lifted RTS */
    b1_t3 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t3;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */
    /* Lifted FADD FR0,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010006u, 0x0000F100u, "FADD FR0,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */
    sh4_fpu_mode_stop(cpu, 0x8C010006u, 0x0000F100u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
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
