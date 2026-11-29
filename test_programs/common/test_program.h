/* Shared by every test program and both runners. */
#ifndef TEST_PROGRAM_H
#define TEST_PROGRAM_H

#include <stdint.h>

/* Room for the results; run_tests() returns how many it wrote. */
#define TP_MAX_RESULTS 4096

/* The first TP_MESSAGE_WORDS results hold the program's title, 4 characters
 * per word (first character in the low byte), NUL-padded. */
#define TP_MESSAGE_WORDS 16

/* Markers in the results, decoded by the printer (print.h):
 *   TP_GROUP_MARK | n   starts group n of a program's results
 *   TP_TEXT_MARK  | n   the next n words are packed text (e.g. ASCII art) */
#define TP_GROUP_MARK 0x5EC70000u
#define TP_TEXT_MARK  0x7E470000u

/* The program's entry point. Fills out[] and returns the number of results. */
int run_tests(uint32_t *out);

/* Keeps a function a real, separate call: no inlining, and the compiler
 * doesn't work out its result in advance. GCC 8+ has noipa (the strongest);
 * clang has noinline; anything else gets nothing. */
#if defined(__GNUC__) && !defined(__clang__) && __GNUC__ >= 8
#define KEEP __attribute__((noipa))
#elif defined(__GNUC__) || defined(__clang__)
#define KEEP __attribute__((noinline))
#else
#define KEEP
#endif

#endif
