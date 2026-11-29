/* Runs the RECOMPILED build of a test program: its Dreamcast .elf turned back
 * into C by the recompiler.
 *
 *   recompile test_program_1_O1.elf -o test_program_1_O1.c
 *   gcc -std=c99 -O1 -I. -Itest_programs\common test_program_1_O1.c
 *       test_programs\common\recomp_main.c -o test_program_1_O1.exe
 *   test_program_1_O1.exe test_program_1_O1.bin > test_program_1_O1.txt
 *
 * run_all.bat does this for every program and level. Also works with
 * refine.py's split builds (table.c defines the same two symbols).
 *
 * The pretend Dreamcast: 16 MB of RAM, the program's bytes loaded at
 * 0x8C010000 (its code reads constants and data from there, as on hardware),
 * a stack, and the results array in guest memory.
 */
#include "runtime.h"
#include "test_program.h"
#include "print.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern const uint32_t sh4_program_entry;

#define LOAD_ADDRESS    0x8C010000u /* where a Dreamcast program is loaded */
#define STACK_TOP       0x8C180000u /* stack grows down from here */
#define RESULTS_ADDRESS 0x8C200000u /* the out[] array, in guest memory */
#define HOST_RETURN     0x8C0F0000u /* "return address" meaning: back to us */
#define MAX_IMAGE       0x00100000u /* program + data must end below the stack area */

static uint32_t results[TP_MAX_RESULTS];

int main(int argc, char **argv) {
    const char *binPath = (argc > 1) ? argv[1] : "program.bin";
    CPUState cpu;
    FILE *file;
    uint32_t address = LOAD_ADDRESS;
    int byte, count, i;
    sh4_func entry;

    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t *)calloc(SH4_RAM_SIZE, 1);
    if (cpu.ram == NULL) {
        fprintf(stderr, "out of memory\n");
        return 1;
    }
    cpu.find_function = sh4_program_find_function;

    /* FPSCR = 0: round to nearest and single precision, like the PC build.
     * (A real Dreamcast powers up in round-to-zero; KallistiOS switches it to
     * round to nearest. These freestanding programs have no startup code.) */
    cpu.fpscr = 0;

    file = fopen(binPath, "rb");
    if (file == NULL) {
        fprintf(stderr, "couldn't open %s\n", binPath);
        return 1;
    }
    while ((byte = fgetc(file)) != EOF) {
        if (address - LOAD_ADDRESS >= MAX_IMAGE) {
            fprintf(stderr, "%s is too big for this runner's memory layout\n", binPath);
            return 1;
        }
        sh4_write8(&cpu, address++, (uint32_t)byte);
    }
    fclose(file);

    cpu.r[4] = RESULTS_ADDRESS;   /* first argument: out */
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
    count = (int)cpu.r[0];
    if (count < TP_MESSAGE_WORDS || count > TP_MAX_RESULTS) {
        fprintf(stderr, "run_tests returned a bad count (%d)\n", count);
        return 1;
    }
    for (i = 0; i < count; ++i) {
        results[i] = sh4_read32(&cpu, RESULTS_ADDRESS + 4u * (uint32_t)i);
    }
    tp_print_results(results, count);
    return 0;
}
