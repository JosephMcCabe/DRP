
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);

static int failures = 0;
static uint32_t exit_pc = 0;

static void expect(const char* what, uint32_t got, uint32_t want) {
    if (got != want) {
        printf("FAIL %s: got 0x%08X want 0x%08X\n", what, (unsigned)got, (unsigned)want);
        ++failures;
    }
}
static void record_exit(CPUState* cpu, uint32_t pc) { (void)cpu; exit_pc = pc; }

int main(void) {
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.on_unrecompiled = record_exit;

    sh4_fn_8C010000(&cpu);

    expect("left through the good exit (0x...30, not 0x...40)", exit_pc, 0x8C010030u);
    expect("R3 (no wrong path taken)", cpu.r[3], 0u);
    expect("R2 (BF/S delay slot ran, taken path)", cpu.r[2], 7u);
    expect("R4 (BT/S delay slot ran, not-taken path)", cpu.r[4], 9u);
    expect("R5 (fall-through continued past the delay slot)", cpu.r[5], 1u);
    expect("R6 (BRA delay slot ran)", cpu.r[6], 2u);
    expect("T (cleared by the first delay slot)", cpu.sr_t, 0u);

    if (failures == 0) printf("all delayed-branch checks passed\n");
    return failures == 0 ? 0 : 1;
}
