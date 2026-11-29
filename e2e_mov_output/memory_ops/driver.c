
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);

/* The host's store queues: 2 x 8 longwords, filled by guest stores to
 * 0xE0000000-0xE3FFFFFF. Bit 5 of the address picks the queue. */
static uint32_t sq[2][8];
static unsigned sq_stores, sq_flushes, other_mmio;
static uint32_t flush_addr;

static void host_mmio_write(CPUState* cpu, uint32_t addr, uint32_t value, unsigned size) {
    (void)cpu;
    if ((addr & 0xFC000000u) == 0xE0000000u && size == 4) {
        sq[(addr >> 5) & 1u][(addr >> 2) & 7u] = value;
        ++sq_stores;
        return;
    }
    printf("FAIL unexpected mmio write%u 0x%08X = 0x%08X\n", size * 8u, (unsigned)addr, (unsigned)value);
    ++other_mmio;
}

/* PREF on the store-queue area: write the queue to external memory. With
 * QACR = area 3, the destination is main RAM at the address's bits 25-5. */
static void host_store_queue(CPUState* cpu, uint32_t addr) {
    const uint32_t dest = 0x0C000000u | (addr & 0x03FFFFE0u);
    unsigned k;
    for (k = 0; k < 8; ++k) sh4_write32(cpu, dest + 4u * k, sq[(addr >> 5) & 1u][k]);
    flush_addr = addr;
    ++sq_flushes;
}

int main(void) {
    static const uint32_t want[5] = {0u, 1u, 1u, 0u, 0x8C200000u};
    static const char* what[5] = {
        "TST.B T (bits set)", "TST.B T (bits clear)", "TAS.B on a free lock", "TAS.B on a taken lock",
        "STC GBR",
    };
    const uint32_t out = 0x8C100000u, data = 0x8C200000u, lock = 0x8C200100u, sqaddr = 0xE0300020u;
    const uint32_t stack = 0x8C0E0000u, caller_gbr = 0x8C3F0000u;
    uint32_t sqwant[8];
    int failures = 0;
    unsigned k;
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    cpu.mmio_write = host_mmio_write;
    cpu.on_store_queue = host_store_queue;
    sh4_write8(&cpu, data + 0, 0xA1);
    sh4_write8(&cpu, data + 1, 0xB2);
    sh4_write8(&cpu, data + 2, 0x3C);
    sh4_write8(&cpu, data + 3, 0xD4);
    cpu.pr = 0x8C0F0000u;
    cpu.gbr = caller_gbr;
    cpu.sr_t = 1;
    cpu.r[4] = data; cpu.r[5] = lock; cpu.r[6] = sqaddr;
    for (k = 7; k <= 11; ++k) cpu.r[k] = 0x01010101u * k;
    cpu.r[14] = out; cpu.r[15] = stack;
    sqwant[0] = data; sqwant[1] = lock; sqwant[2] = sqaddr;
    for (k = 3; k < 8; ++k) sqwant[k] = 0x01010101u * (k + 4u);

    sh4_fn_8C010000(&cpu);

    for (k = 0; k < 5; ++k) {
        uint32_t got = sh4_read32(&cpu, out - 4u * (k + 1u));
        if (got != want[k]) { printf("FAIL %s: got 0x%08X want 0x%08X\n", what[k], (unsigned)got, (unsigned)want[k]); ++failures; }
    }
    if (sh4_read32(&cpu, data) != 0xD4CAB2A1u) {
        printf("FAIL data block 0x%08X, want 0xD4CAB2A1 (byte 2 = 0xCA, neighbours untouched)\n", (unsigned)sh4_read32(&cpu, data));
        ++failures;
    }
    if (sh4_read8(&cpu, lock) != 0x80u) { printf("FAIL lock byte 0x%02X, want 0x80\n", (unsigned)sh4_read8(&cpu, lock)); ++failures; }
    if (sh4_read32(&cpu, lock + 4u) != 2u) { printf("FAIL MOVCA.L stored 0x%08X, want 2\n", (unsigned)sh4_read32(&cpu, lock + 4u)); ++failures; }
    if (sq_stores != 8u || other_mmio != 0u) { printf("FAIL %u store-queue stores (want 8)\n", sq_stores); ++failures; }
    if (sq_flushes != 1u || flush_addr != sqaddr) {
        printf("FAIL %u store-queue flushes, last at 0x%08X (want 1, at 0x%08X)\n", sq_flushes, (unsigned)flush_addr, (unsigned)sqaddr);
        ++failures;
    }
    for (k = 0; k < 8; ++k) {
        uint32_t got = sh4_read32(&cpu, 0x8C300020u + 4u * k);
        if (got != sqwant[k]) { printf("FAIL store-queue word %u reached RAM as 0x%08X, want 0x%08X\n", k, (unsigned)got, (unsigned)sqwant[k]); ++failures; }
    }
    if (cpu.gbr != caller_gbr) { printf("FAIL GBR not restored: 0x%08X\n", (unsigned)cpu.gbr); ++failures; }
    if (cpu.r[15] != stack) { printf("FAIL stack not balanced: R15 = 0x%08X\n", (unsigned)cpu.r[15]); ++failures; }
    if (cpu.pc != 0x8C0F0000u) { printf("FAIL returned to 0x%08X\n", (unsigned)cpu.pc); ++failures; }

    if (failures == 0) printf("all memory, cache and GBR checks passed\n");
    return failures == 0 ? 0 : 1;
}
