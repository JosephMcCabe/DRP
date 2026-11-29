
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);

static int failures = 0;
static unsigned sleeps = 0, traps = 0;
static uint32_t sleep_resume = 0, trap_imm = 0;
static int interrupt_taken = -1;

static void expect(const char* what, uint32_t got, uint32_t want) {
    if (got != want) {
        printf("FAIL %s: got 0x%08X, want 0x%08X\n", what, (unsigned)got, (unsigned)want);
        ++failures;
    }
}

static void host_trapa(CPUState* cpu, uint32_t imm) {
    ++traps;
    trap_imm = imm;
    cpu->r[0] = 0x99u;   /* an emulated system call's result */
}

/* SLEEP: deliver an interrupt, then handle TRAPA in the host from now on. */
static void host_sleep(CPUState* cpu, uint32_t resume) {
    ++sleeps;
    sleep_resume = resume;
    interrupt_taken = sh4_raise_interrupt(cpu, 0x320u, 5u, resume);
    cpu->on_trapa = host_trapa;
}

int main(void) {
    static const uint16_t program[] = { 0xD808,0x482E,0xD908,0x490E,0x0A92,0x6B13,0xE405,0xC321,0x6C03,0x6D33,0x0EB2,0xD905,0x492E,0x001B,0x6913,0xC342,0x000B,0x6803,0xFF40,0x8C00,0x0000,0x4000,0xFA60,0x8C00,0x0009,0x0009,0x0009,0x0009,0x0009,0x0009,0x0009,0x0009,0xD105,0x6212,0x71FC,0x6312,0x05C2,0x353C,0x352C,0x458E,0x0642,0x0732,0x002B,0xE307,0x0024,0xFF00,0x0009,0x0009,0xD102,0x6212,0x429E,0x002B,0x0009,0x0009,0x0028,0xFF00, };
    CPUState cpu;
    unsigned i;
    memset(&cpu, 0, sizeof cpu);
    sh4_cpu_reset(&cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    cpu.on_sleep = host_sleep;
    for (i = 0; i < sizeof program / sizeof program[0]; ++i) {
        sh4_write16(&cpu, 0x8C010000u + 2u * i, program[i]);
    }
    for (i = 0; i < 8; ++i) {
        cpu.r[i] = 0xB0u + i;        /* bank 1: in use after reset */
        cpu.r_bank[i] = 0xA0u + i;   /* bank 0 */
    }
    cpu.r[15] = 0x8C100000u;
    cpu.pr = 0x8C0F0000u;
    sh4_fn_8C010000(&cpu);

    expect("returned to PR", cpu.pc, 0x8C0F0000u);
    expect("bank 1's R1, read from bank 0 (STC R1_BANK)", cpu.r[10], 0xB1u);
    expect("bank 0's R1 after LDC SR switched banks", cpu.r[11], 0xA1u);
    expect("trap handler's result (EXPEVT + TRA + R4)", cpu.r[12], 0x1E9u);
    expect("RTE's delay slot wrote the restored bank", cpu.r[13], 7u);
    expect("TRA, read by the handler in bank 1", cpu.r[14], 0x84u);
    expect("SPC seen by the trap handler", cpu.r_bank[6], 0x8C010010u);
    expect("SSR seen by the trap handler", cpu.r_bank[7], 0x40000000u);
    expect("INTEVT, passed back by the interrupt handler", cpu.r[9], 0x320u);
    expect("the host's TRAPA result, via RTS's delay slot", cpu.r[8], 0x99u);
    expect("bank 0's R4", cpu.r[4], 5u);
    expect("bank 1's R0, untouched", cpu.r_bank[0], 0xB0u);
    expect("bank 1's R2 (interrupt handler)", cpu.r_bank[2], 0x320u);
    expect("bank 1's R4, untouched", cpu.r_bank[4], 0xB4u);
    expect("SR after the last RTE", sh4_read_sr(&cpu), 0x40000000u);
    expect("VBR", cpu.vbr, 0x8C00FA60u);
    expect("SPC (the interrupt's)", cpu.spc, 0x8C01001Cu);
    expect("SSR (the interrupt's)", cpu.ssr, 0x40000000u);
    expect("SGR", cpu.sgr, 0x8C100000u);
    expect("EXPEVT", cpu.expevt, 0x160u);
    expect("INTEVT", cpu.intevt, 0x320u);
    expect("TRA (the host-handled TRAPA's)", cpu.tra, 0x42u << 2);
    expect("SLEEP hook calls", sleeps, 1u);
    expect("SLEEP resumes after it", sleep_resume, 0x8C01001Cu);
    expect("interrupt accepted", (uint32_t)interrupt_taken, 1u);
    expect("TRAPA hook calls", traps, 1u);
    expect("TRAPA hook immediate", trap_imm, 0x42u);

    /* Interrupts SR blocks are refused, changing nothing. */
    sh4_write_sr(&cpu, sh4_read_sr(&cpu) | 0xF0u);                        /* IMASK = 15 */
    expect("interrupt at a level <= IMASK refused",
           (uint32_t)sh4_raise_interrupt(&cpu, 0x340u, 15u, 0x8C010000u), 0u);
    sh4_write_sr(&cpu, (sh4_read_sr(&cpu) & ~0xF0u) | SH4_SR_BL);        /* IMASK = 0, BL = 1 */
    expect("interrupt with BL = 1 refused", (uint32_t)sh4_raise_interrupt(&cpu, 0x340u, 15u, 0x8C010000u), 0u);
    expect("INTEVT unchanged", cpu.intevt, 0x320u);
    expect("SPC unchanged", cpu.spc, 0x8C01001Cu);
    expect("still bank 0", cpu.r[4], 5u);

    if (failures == 0) printf("all exception, interrupt and register-bank checks passed\n");
    return failures;
}
