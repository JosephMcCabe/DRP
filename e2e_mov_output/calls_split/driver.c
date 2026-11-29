
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);

static int failures = 0;
static void expect(const char* what, uint32_t got, uint32_t want) {
    if (got != want) {
        printf("FAIL %s: got 0x%08X want 0x%08X\n", what, (unsigned)got, (unsigned)want);
        ++failures;
    }
}

int main(void) {
    static const uint16_t program[] = { 0x4F22,0xB007,0xE001,0xD10A,0x410B,0xE202,0xD309,0x4F26,0x432B,0xE404,0x378C,0x000B,0xE50A,0x4F22,0xE0F2,0x0003,0xE60B,0x4F26,0x000B,0xE90C,0xE0E6,0x0023,0xEA0D,0x0009,0x001A,0xAC01,0x0028,0x8C01, };
    const uint32_t host_return = 0x8C0F0000u; /* where main "returns to" */
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    for (unsigned i = 0; i < sizeof program / sizeof program[0]; ++i) {
        sh4_write16(&cpu, 0x8C010000u + 2u * i, program[i]); /* literal pool lives in RAM */
    }
    cpu.pr = host_return;
    cpu.r[8] = 1u;
    cpu.r[15] = 0x8C100000u;

    sh4_fn_8C010000(&cpu);

    expect("returned to the host (cpu->pc)", cpu.pc, host_return);
    expect("PR restored for the host", cpu.pr, host_return);
    expect("R15 (stack balanced)", cpu.r[15], 0x8C100000u);
    expect("R7 (f1 ran 3 times: BSR, BSRF, BRAF)", cpu.r[7], 3u);
    expect("R2 (JSR delay slot)", cpu.r[2], 2u);
    expect("R4 (JMP delay slot)", cpu.r[4], 4u);
    expect("R5 (f1's RTS delay slot)", cpu.r[5], 10u);
    expect("R6 (BSRF delay slot)", cpu.r[6], 11u);
    expect("R9 (f2's RTS delay slot)", cpu.r[9], 12u);
    expect("R10 (BRAF delay slot)", cpu.r[10], 13u);
    expect("R0 (last set by f3)", cpu.r[0], 0xFFFFFFE6u);
    expect("R1 (f2 address, mirror)", cpu.r[1], 0xAC01001Au);
    expect("R3 (f3 address)", cpu.r[3], 0x8C010028u);

    if (failures == 0) printf("all call checks passed\n");
    return failures == 0 ? 0 : 1;
}
