/* Runs the NATIVE build of a test program (the reference result).
 *
 *   gcc -O1 -ffp-contract=off -msse2 -mfpmath=sse -Itest_programs\common
 *       test_programs\test_program_1.c test_programs\common\host_main.c -o native.exe
 *   native.exe > native.txt
 *
 * run_all.bat does this for every program.
 */
#include "test_program.h"
#include "print.h"

static uint32_t results[TP_MAX_RESULTS];

int main(void) {
    int count = run_tests(results);
    if (count < TP_MESSAGE_WORDS || count > TP_MAX_RESULTS) {
        fprintf(stderr, "run_tests returned a bad count (%d)\n", count);
        return 1;
    }
    tp_print_results(results, count);
    return 0;
}
