/* One printing routine for both runners, so their output can be compared
 * line for line. */
#ifndef DEMO_PRINT_H
#define DEMO_PRINT_H

#include <stdio.h>

static void demo_print_results(const char *label, const int *results, int count) {
    int i;
    printf("%s\n", label);
    for (i = 0; i < count; ++i) {
        printf("  result[%d] = %d\n", i, results[i]);
    }
}

#endif
