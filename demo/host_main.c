/* Runs the ORIGINAL demo program, compiled for this computer.
 *
 *   gcc -O1 -Idemo demo/demo.c demo/host_main.c -o original
 *   original > original.txt
 */
#include "demo.h"
#include "demo_print.h"

int main(void) {
    int results[DEMO_RESULTS] = {0};
    run_tests(results);
    demo_print_results("demo results", results, DEMO_RESULTS);
    return 0;
}
