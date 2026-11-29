/* Reference model of SH-4 instruction semantics, for the semantic test
 * harness (see semtest.cpp and README.md).
 *
 * Every function in ref_sh4.c is a transcription of the pseudo-code in the
 * SH-4 software manual. The point is independence: the reference must not
 * share anything with the recompiler that could carry the same mistake into
 * both sides. So:
 *   - it has its own state struct (RefState), not runtime.h's CPUState;
 *   - it decodes its own operand fields from the raw instruction word (the
 *     REF_ macros below), not through decoder.cpp;
 *   - it reaches memory through ref_read/ref_write, which the harness
 *     provides, not through runtime.h's sh4_read32 & co.;
 *   - it is written in a different style on purpose where that's natural
 *     (e.g. signed compares by flipping the sign bit, not by casting).
 * ref_sh4.c includes nothing from the recompiler. Keep it that way.
 */
#ifndef REF_SH4_H
#define REF_SH4_H

#include <stdint.h>

/* The reference's view of the CPU. When a stage adds CPU state (MACH/MACL,
 * S/Q/M, FPU registers, ...), add it here, in runtime.h's CPUState, and in
 * the three marked places in driver.c (copy in, copy out, compare). */
typedef struct {
    uint32_t r[16];
    uint32_t pc;
    uint32_t pr;
    uint32_t gbr;
    uint32_t mach;
    uint32_t macl;
    uint32_t t;      /* 0 or 1 */
    uint32_t s;      /* 0 or 1: MAC saturation */
    uint32_t q;      /* 0 or 1: division state */
    uint32_t m;      /* 0 or 1: division state */
    /* FPU. Kept by *physical* bank: FPSCR.FR (bit 21) says which bank is
     * FR0-15 and which XF0-15, so FRCHG just flips the bit. (The runtime
     * swaps arrays instead; the harness maps between the two views.) */
    uint32_t bank[2][16];
    uint32_t fpul;
    uint32_t fpscr;
    /* System state. The rest of SR is kept as separate fields (the runtime
     * packs them into one word). Register banks: r[] is always the bank in
     * use (bank 1 when MD = 1 and RB = 1), r_other[] R0-R7 of the other one -
     * the Rn_BANK registers of LDC/STC. */
    uint32_t md, rb, bl, fd;   /* 0 or 1 */
    uint32_t imask;            /* 0-15 */
    uint32_t r_other[8];
    uint32_t vbr, ssr, spc, sgr, dbr;
    uint32_t tra, expevt, intevt;
} RefState;

/* The instruction being executed: its raw 16-bit word and its address. */
typedef struct {
    uint16_t raw;
    uint32_t pc;
} RefInsn;

/* Operand fields, straight from the encoding diagrams in the manual. */
#define REF_N(i)    ((unsigned)(((i)->raw >> 8) & 0xFu))   /* bits 11-8 */
#define REF_M(i)    ((unsigned)(((i)->raw >> 4) & 0xFu))   /* bits 7-4  */
#define REF_D4(i)   ((uint32_t)((i)->raw & 0xFu))          /* bits 3-0  */
#define REF_D8(i)   ((uint32_t)((i)->raw & 0xFFu))         /* bits 7-0  */
#define REF_I8(i)   ((uint32_t)((i)->raw & 0xFFu))         /* bits 7-0, unsigned */
#define REF_BANK(i) ((unsigned)(((i)->raw >> 4) & 0x7u))   /* bits 6-4: Rn_BANK / Rm_BANK */

/* --- Provided by the harness (driver.c) --------------------------------- */

/* Guest memory. `size` is 1, 2 or 4; reads return the value zero-extended.
 * A misaligned address is reported by the harness as a test-setup error
 * (on hardware it would raise an address error). */
uint32_t ref_read(uint32_t addr, unsigned size);
void ref_write(uint32_t addr, uint32_t value, unsigned size);

/* PREF to the store-queue area (0xE0000000-0xE3FFFFFF) flushes a store
 * queue; the reference reports that here, with the PREF address. */
void ref_store_queue(uint32_t addr);

/* Exception entry ends by jumping to the handler (VBR + 0x100 for TRAPA).
 * The reference reports that here instead, with the exception code. The
 * harness's stand-in handler on the recompiled side returns straight to
 * SPC and changes nothing else, so the state compared afterwards is the
 * state on entry to the handler. */
void ref_exception(uint32_t handler, uint32_t code);

/* SLEEP: reported here, with the address execution resumes at. */
void ref_sleep(uint32_t resume);

/* For the instructions the SH-4 itself only approximates (FIPR, FTRV,
 * FSCA, FSRRA): FR[fr_index] of the current bank may differ from the
 * reference by up to `tolerance` (NaN and infinity must still match). */
void ref_fp_tolerance(unsigned fr_index, double tolerance);

/* A random 32-bit number, for setup functions. */
uint32_t ref_random(void);

/* The scratch memory window. Its bytes are randomised for every test
 * vector, every access is logged, and both sides must leave it identical.
 * Reads outside it return a fixed pattern derived from the address. */
#define REF_SCRATCH_BASE 0x0C200000u   /* physical; any P0-P3 mirror maps here */
#define REF_SCRATCH_SIZE 0x200u

/* --- The table the harness looks instructions up in ---------------------- */

/* Executes one instruction on `s`. The harness then performs the RTS that
 * follows it in the test snippet (pc = pr). */
typedef void (*RefExec)(RefState* s, const RefInsn* i);

/* Optional: runs on the random input state before the instruction, to make
 * it valid - typically pointing address registers into the scratch window.
 * Whatever it sets is given to both the reference and the recompiled code. */
typedef void (*RefSetup)(RefState* s, const RefInsn* i);

typedef struct {
    const char* form;   /* exactly as the coverage report prints it: "ADD Rm,Rn" */
    RefExec exec;
    RefSetup setup;     /* NULL when any register values are fine */
} RefEntry;

/* Terminated by an entry whose form is NULL. */
extern const RefEntry ref_table[];

#endif
