/* The demo program: compiled twice from this one file.
 *
 *   1. With DreamSDK's sh-elf-gcc, into demo.elf / demo.bin (Dreamcast code),
 *      which the recompiler turns back into C.
 *   2. With your normal gcc, as the reference ("original") build.
 *
 * Both run run_tests() and print the results; they must match.
 *
 * It deliberately uses only operations the recompiler already translates:
 * comparisons, add, subtract, AND, loads and stores, and function calls.
 * To keep the compiler from emitting instructions that aren't supported
 * yet, it avoids: adding constants (x + 1), comparing with zero (x == 0),
 * multiply/divide, shifts, char/short values, and local arrays.
 *
 * KEEP stops the compiler from inlining these functions or working out
 * their results at compile time, so the calls really happen.
 * Freestanding: no standard library, so it builds without KallistiOS.
 */
#include "demo.h"

/* GCC 8+ (sh-elf-gcc, MinGW gcc): noipa, the strongest "leave this call
 * alone". Clang has no noipa, so noinline. Anything else (e.g. an editor's
 * code checker in Microsoft mode): nothing, so the file still reads cleanly. */
#if defined(__GNUC__) && !defined(__clang__) && __GNUC__ >= 8
#define KEEP __attribute__((noipa))
#elif defined(__GNUC__) || defined(__clang__)
#define KEEP __attribute__((noinline))
#else
#define KEEP
#endif

static KEEP int max2(int a, int b) {
    if (a > b) return a;
    return b;
}

static KEEP int min2(int a, int b) {
    if (a < b) return a;
    return b;
}

static KEEP int sum3(int a, int b, int c) {
    return a + b + c;
}

static KEEP int diff(int a, int b) {
    return a - b;
}

static KEEP int masked(int a, int b) {
    return a & b;
}

/* Calls two other functions; the last call may become a tail jump (JMP). */
static KEEP int clamp(int x, int lo, int hi) {
    return max2(lo, min2(x, hi));
}

/* Memory: swaps the first two entries in place. */
static KEEP void swap01(int *p) {
    int t = p[0];
    p[0] = p[1];
    p[1] = t;
}

void run_tests(int *out) {
    out[0] = max2(7, -3);         /*  7 */
    out[1] = min2(7, -3);         /* -3 */
    out[2] = sum3(7, -3, 12);     /* 16 */
    out[3] = diff(-3, 12);        /* -15 */
    out[4] = masked(12, 7);       /*  4 */
    out[5] = clamp(12, -3, 7);    /*  7 */
    swap01(out);                  /* out[0] and out[1] trade places */
}
