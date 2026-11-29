/* Runs the RECOMPILED demo program: the Dreamcast build of demo.c, turned
 * back into C by the recompiler (program.c).
 *
 *   recompile demo.elf -o program.c
 *   gcc -std=c99 -I. -Idemo program.c demo/recomp_main.c -o recompiled
 *   recompiled demo.bin > recompiled.txt
 *
 * It sets up a pretend Dreamcast - 16 MB of RAM, the program loaded where
 * the Dreamcast loads programs, a stack - then calls the recompiled
 * run_tests() exactly as the console would, with the results array in
 * guest memory, and prints the results the same way host_main.c does.
 */
#include "runtime.h"
#include "demo.h"
#include "demo_print.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Written into program.c by the recompile tool. */
extern const uint32_t sh4_program_entry;

#define LOAD_ADDRESS    0x8C010000u /* where a Dreamcast program is loaded */
#define STACK_TOP       0x8C100000u /* stack grows down from here */
#define RESULTS_ADDRESS 0x8C200000u /* the out[] array, in guest memory */
#define HOST_RETURN     0x8C0F0000u /* "return address" meaning: back to us */

int main(int argc, char **argv) {
    const char *binPath = (argc > 1) ? argv[1] : "demo.bin";
    CPUState cpu;
    FILE *file;
    uint32_t address = LOAD_ADDRESS;
    int byte;
    sh4_func entry;
    int results[DEMO_RESULTS];
    int i;

    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t *)calloc(SH4_RAM_SIZE, 1);
    if (cpu.ram == NULL) {
        fprintf(stderr, "out of memory\n");
        return 1;
    }
    cpu.find_function = sh4_program_find_function;

    /* The program's bytes go into guest RAM too: the recompiled code reads
     * its constants (literal pools) and data from there, as on hardware. */
    file = fopen(binPath, "rb");
    if (file == NULL) {
        fprintf(stderr, "couldn't open %s\n", binPath);
        return 1;
    }
    while ((byte = fgetc(file)) != EOF) {
        sh4_write8(&cpu, address++, (uint32_t)byte);
    }
    fclose(file);

    /* SH-4 calling convention: first argument in R4. */
    cpu.r[4] = RESULTS_ADDRESS;
    cpu.r[15] = STACK_TOP;
    cpu.pr = HOST_RETURN;

    entry = sh4_program_find_function(sh4_program_entry);
    if (entry == NULL) {
        fprintf(stderr, "no recompiled function at the entry point 0x%08X\n", (unsigned)sh4_program_entry);
        return 1;
    }
    entry(&cpu);

    if (cpu.pc != HOST_RETURN) {
        fprintf(stderr, "run_tests returned to 0x%08X instead of back to us\n", (unsigned)cpu.pc);
        return 1;
    }

    for (i = 0; i < DEMO_RESULTS; ++i) {
        results[i] = (int)sh4_read32(&cpu, RESULTS_ADDRESS + 4u * (uint32_t)i);
    }
    demo_print_results("demo results", results, DEMO_RESULTS);
    return 0;
}
