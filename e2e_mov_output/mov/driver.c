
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
static uint32_t ram32(CPUState* cpu, uint32_t addr) { return sh4_read32(cpu, addr); }

/* The program ends by branching out of the recompiled code; record where. */
static void record_exit(CPUState* cpu, uint32_t pc) { (void)cpu; exit_pc = pc; }

int main(void) {
    static const uint16_t program[] = { 0x2F86,0x2F96,0xE3FB,0xD906,0x910C,0x2492,0x8541,0xC201,0x2760,0x6570,0x6246,0xC702,0x69F6,0xA005,0x68F6,0x0009,0x5678,0x1234,0x8001,0x0009, };
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.on_unrecompiled = record_exit;
    for (unsigned i = 0; i < sizeof program / sizeof program[0]; ++i) {
        sh4_write16(&cpu, 0x8C010000u + 2u * i, program[i]);
    }

    cpu.r[4] = 0x8C200000u;
    cpu.r[6] = 0x000000F0u;
    cpu.r[7] = 0x8C200010u;
    cpu.r[8] = 0xAAAAAAAAu;
    cpu.r[9] = 0xBBBBBBBBu;
    cpu.r[15] = 0x8C100000u;
    cpu.gbr = 0x8C300000u;

    sh4_fn_8C010000(&cpu);

    expect("R0 (MOVA)", cpu.r[0], 0x8C010020u);
    expect("R1 (MOV.W PC-rel, sign-extended)", cpu.r[1], 0xFFFF8001u);
    expect("R2 (MOV.L @R4+)", cpu.r[2], 0x12345678u);
    expect("R3 (MOV #-5)", cpu.r[3], 0xFFFFFFFBu);
    expect("R4 (post-increment)", cpu.r[4], 0x8C200004u);
    expect("R5 (MOV.B load, sign-extended)", cpu.r[5], 0xFFFFFFF0u);
    expect("R8 (restored)", cpu.r[8], 0xAAAAAAAAu);
    expect("R9 (restored)", cpu.r[9], 0xBBBBBBBBu);
    expect("R15 (stack balanced)", cpu.r[15], 0x8C100000u);
    expect("[R4] via uncached P2 mirror", ram32(&cpu, 0xAC200000u), 0x12345678u);
    expect("[GBR+4]", ram32(&cpu, 0x8C300004u), 0x00001234u);
    expect("[R7] byte", sh4_read8(&cpu, 0x8C200010u), 0xF0u);
    expect("stack slot R8", ram32(&cpu, 0x8C0FFFFCu), 0xAAAAAAAAu);
    expect("stack slot R9", ram32(&cpu, 0x8C0FFFF8u), 0xBBBBBBBBu);
    expect("left recompiled code at", exit_pc, 0x8C010028u);

    if (failures == 0) printf("all register and memory checks passed\n");
    return failures == 0 ? 0 : 1;
}
