/* fntest: does a rewritten (refined) function still do what the original
 * translation does? And, given the original C source, what the source does?
 *
 * Two builds of this one file, both made by refine.py (see the end of this
 * comment for doing it by hand):
 *
 * EQUIVALENCE (the default): runs the original translation of one function
 * and a candidate rewrite side by side on thousands of generated inputs and
 * compares what each did. Every other function is replaced by a stub that
 * records the call and returns values computed from its arguments, so only
 * the function under test is being tested. (A stub entered with SR.BL set is
 * standing in for an exception handler, and returns the way RTE does.) Two
 * levels of "the same":
 *
 *   Tier 2 (calling convention). The candidate may be ordinary C with a
 *     real signature (e.g. `int clamp(int x, int lo, int hi)`) behind a
 *     `void sh4_fn_XXXXXXXX(CPUState*)` shim. Compared: where it returned;
 *     R0 if it returns a value; everything the GCC SH calling convention
 *     says a function must preserve (R8-R15, GBR, FR12-FR15, XF0-XF15,
 *     FPSCR, the S bit, the rest of SR, the system registers); memory,
 *     except the function's own stack frame (the 64 KiB below its entry
 *     R15); every access outside main RAM, in order; and every call, in
 *     order, with the argument registers and stack arguments the callee
 *     reads. Not compared: R0-R7 (bar the result), T, Q, M, MACH, MACL, PR,
 *     FPUL, FR0-FR11 - a caller compiled from C can't depend on them.
 *   Tier 1 (exact). Every register, all memory written (stack included),
 *     every access outside RAM, every call with the complete register state.
 *     For code that doesn't follow the convention. refine.py also varies the
 *     entry FPSCR and SR modes per case at this tier (--fpscr-random,
 *     --sr-random), so every FPU-mode case and privilege check runs.
 *
 * SOURCE (-DFNTEST_SOURCE): the benchmark. Runs a recompiled function -
 * original translation or refined, with all its real callees - against the
 * function in the original C source, compiled natively, on the same
 * arguments. For functions whose parameters and result are all integers
 * (no pointers, floats or structs), since only those mean the same thing
 * on both sides. Checks R0 against the C result, that it returned where it
 * should, and that the registers C callers rely on were preserved. A case is
 * left out (inconclusive, with the reason counted) when the original
 * translation runs past the budget, when it reads memory the test made up
 * (globals the program sets elsewhere), or when the native C traps on the
 * input (division by zero ...): none of those can be compared fairly.
 *
 * Memory is a model, not 16 MB: the program image (so literal pools and
 * constants are real), with every other byte a pseudo-random value that
 * differs per case, and writes kept per side. Accesses outside main RAM are
 * hardware ("devices"): reads return a value computed from the address and
 * the access number. Arguments are generated per kind - ptr arguments point
 * into separate 64 KiB heaps, mostly 32-byte aligned (sometimes the same
 * heap, misaligned, through the P2 mirror, or NULL); integers mix small
 * values, edge values, values from --values (constants found in the
 * function) and random ones. Other registers get a mix of both.
 *
 * A run of the original that makes more than --budget memory accesses,
 * calls and branches is cut off ("budget") and the case is inconclusive (after
 * 100 such cases, the original's budget drops to an eighth, to keep tests of
 * long-running functions quick); the candidate gets four times the budget
 * before it fails for running too long.
 * (A candidate stuck in a loop that touches no memory never comes back:
 * refine.py runs fntest with a timeout.) Runtime stops (misaligned access,
 * an unrecompiled address, ...) are caught through SH4_FATAL_HANDLER: both
 * sides must stop with the same message and the same state - all of it at
 * Tier 1; memory, hardware accesses and calls at Tier 2. The report counts
 * which branch targets and FPU-mode cases of the original the inputs
 * reached. Results are deterministic for a given --seed.
 *
 * Output: one JSON report on stdout. Exit status 0 if every case passed,
 * 1 if any failed, 2 for a usage or setup error.
 *
 * Options:
 *   --tier 1|2            what to compare (equivalence only; default 2)
 *   --params K,K,...      Tier 2 parameter kinds, in order: i32, u32 or ptr;
 *                         the first four go in R4-R7, the rest on the stack.
 *                         "none" for no parameters. Tier 1: ignored.
 *   --result-reg 0|1      compare R0 at Tier 2 (default 1). refine.py passes
 *                         0 for a void function no caller reads R0 after.
 *   --preserve R,R,...    also compare these at Tier 2 (r1-r7, fr0-fr11, t, q,
 *                         m, mach, macl, pr, fpul): registers the convention
 *                         lets a function change but its callers rely on -
 *                         GCC does that between functions it compiled
 *                         together (-fipa-ra). From the manifest.
 *   --cases N             default 3000
 *   --seed N              default 1
 *   --budget N            accesses + calls + branches per run (default 200000)
 *   --stack-kb N          host stack a run of the original may use, in KiB
 *                         (default 1024; the candidate gets 4x). A deeper run is
 *                         cut off like one over the budget - recursion on a
 *                         large random input would otherwise overflow the stack
 *   --image FILE --base ADDR   the program image (image.bin + its address)
 *   --values V,V,...      extra integer values to try (decimal or 0x hex)
 *   --fpscr X             FPSCR for every case (default 0x00040001, reset)
 *   --fpscr-random 0|1    1: vary its rounding mode, DN, PR, SZ and FR bits
 *   --sr X                SR for every case (default 0x40000000: MD = 1)
 *   --sr-random 0|1       1: vary SR's MD (mostly 1), RB, BL, FD and IMASK
 *   --max-failures N      failing cases to report in detail (default 5)
 *
 * Build by hand (refine.py does this; DIR is the recompile --split output,
 * WORK a folder with the generated files, . the folder with runtime.h):
 *   equivalence: WORK/fntest_case.h, WORK/fntest_original.c (the original
 *     function renamed to fntest_original, with fntest_mark() at each
 *     coverage point) and WORK/fntest_candidate.c (the candidate renamed
 *     fntest_candidate):
 *       cc -std=c99 -O1 -DSH4_FATAL_HANDLER=fntest_fatal -I. -IDIR -IWORK
 *          fntest/fntest.c WORK/fntest_original.c WORK/fntest_candidate.c -lm
 *   source: WORK/fntest_case.h, WORK/fntest_source.c (wraps the C source),
 *     WORK/fntest_gate.c (the original function, instrumented like
 *     fntest_original but renamed fntest_gate),
 *     and every function of one program variant:
 *       cc -std=c99 -O1 -DFNTEST_SOURCE -DSH4_FATAL_HANDLER=fntest_fatal -I. -IDIR -IWORK
 *          fntest/fntest.c WORK/fntest_source.c WORK/fntest_gate.c DIR/original/fn_*.c DIR/table.c -lm
 */
#if defined(FNTEST_SOURCE) && !defined(_WIN32) && !defined(_POSIX_C_SOURCE)
#define _POSIX_C_SOURCE 200809L /* sigsetjmp / siglongjmp */
#endif
#include "runtime.h"
#include "program.h"

#include <setjmp.h>
#include <signal.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* fntest_case.h (generated) defines:
 *   FNTEST_FUNCTION       "sh4_fn_8C010030"      the function under test
 *   FNTEST_ENTRY          0x8C010030u
 *   FNTEST_FUNCTIONS(X)   X(addr, c_name, arg_mask, stack_words) for every
 *                         other function: arg_mask bit i = it reads R(4+i)
 *   FNTEST_LABELS(X)      X(id) for every coverage point in the original
 *                         translation: the address of each label, and
 *                         0xFC000000 + n for its n-th FPU-mode case */
#include "fntest_case.h"

#ifndef FNTEST_LABELS
#define FNTEST_LABELS(X)
#endif

/* ---- Small helpers -------------------------------------------------------- */

static uint64_t mix64(uint64_t x) {
    x += 0x9E3779B97F4A7C15ull;
    x = (x ^ (x >> 30)) * 0xBF58476D1CE4E5B9ull;
    x = (x ^ (x >> 27)) * 0x94D049BB133111EBull;
    return x ^ (x >> 31);
}

static uint32_t hash32(uint64_t a, uint64_t b) { return (uint32_t)(mix64(a ^ mix64(b)) >> 16); }

static uint64_t rng_state;
static uint32_t rnd(void) {
    rng_state = mix64(rng_state);
    return (uint32_t)(rng_state >> 32);
}
static uint32_t rnd_below(uint32_t n) { return n ? rnd() % n : 0; }

static void* xrealloc(void* p, size_t size) {
    void* q = realloc(p, size);
    if (q == NULL) {
        fprintf(stderr, "fntest: out of memory\n");
        exit(2);
    }
    return q;
}

static int parse_u32(const char* text, uint32_t* out) {
    char* end;
    unsigned long long v;
    if (text == NULL || *text == '\0') return 0;
    if (text[0] == '-') {
        long long s = strtoll(text, &end, 0);
        if (*end != '\0' || s < -2147483648LL) return 0;
        *out = (uint32_t)(int32_t)s;
        return 1;
    }
    v = strtoull(text, &end, 0);
    if (*end != '\0' || v > 0xFFFFFFFFull) return 0;
    *out = (uint32_t)v;
    return 1;
}

/* ---- Memory model ---------------------------------------------------------- */

/* Byte-address -> byte map, open addressing. Keys are RAM keys (below). */
typedef struct {
    uint32_t* keys;
    uint8_t* values;
    uint8_t* used;
    size_t cap, count;
} ByteMap;

static void map_clear(ByteMap* m) {
    if (m->used) memset(m->used, 0, m->cap);
    m->count = 0;
}

static size_t map_slot(const ByteMap* m, uint32_t key) {
    size_t i = (size_t)(mix64(key) & (m->cap - 1));
    while (m->used[i] && m->keys[i] != key) i = (i + 1) & (m->cap - 1);
    return i;
}

static void map_put(ByteMap* m, uint32_t key, uint8_t value);

static void map_grow(ByteMap* m) {
    ByteMap bigger;
    size_t i;
    bigger.cap = m->cap ? m->cap * 2 : 1024;
    bigger.count = 0;
    bigger.keys = (uint32_t*)xrealloc(NULL, bigger.cap * sizeof(uint32_t));
    bigger.values = (uint8_t*)xrealloc(NULL, bigger.cap);
    bigger.used = (uint8_t*)xrealloc(NULL, bigger.cap);
    memset(bigger.used, 0, bigger.cap);
    for (i = 0; i < m->cap; ++i) {
        if (m->used[i]) map_put(&bigger, m->keys[i], m->values[i]);
    }
    free(m->keys);
    free(m->values);
    free(m->used);
    *m = bigger;
}

static void map_put(ByteMap* m, uint32_t key, uint8_t value) {
    size_t i;
    if ((m->count + 1) * 2 > m->cap) map_grow(m);
    i = map_slot(m, key);
    if (!m->used[i]) {
        m->used[i] = 1;
        m->keys[i] = key;
        ++m->count;
    }
    m->values[i] = value;
}

static int map_get(const ByteMap* m, uint32_t key, uint8_t* value) {
    size_t i;
    if (m->cap == 0) return 0;
    i = map_slot(m, key);
    if (!m->used[i]) return 0;
    *value = m->values[i];
    return 1;
}

/* Main RAM (area 3, any P0-P3 mirror) -> a key in 0x0C000000-0x0CFFFFFF;
 * anything else is a device address. */
static int ram_key(uint32_t addr, uint32_t* key) {
    uint32_t phys;
    if (addr >= 0xE0000000u) return 0;
    phys = addr & 0x1FFFFFFFu;
    if ((phys & 0xFC000000u) != 0x0C000000u) return 0;
    *key = 0x0C000000u | (phys & (SH4_RAM_SIZE - 1u));
    return 1;
}

static uint8_t* image_bytes;
static size_t image_size;
static uint32_t image_key; /* RAM key of the image's first byte */

static uint64_t case_seed;
static ByteMap initial_memory; /* per-case inputs (stack arguments) */

/* Set when a run reads a RAM byte that is neither in the program image nor
 * an input nor written by the run - memory whose contents the test made up.
 * The source benchmark can't give the native C the same memory, so such a
 * case can't be compared there (a global the program filled in earlier, for
 * example). */
static int read_unset_memory;

/* The value of a RAM byte nobody has written in this run. */
static uint8_t base_byte(uint32_t key) {
    uint8_t v;
    if (map_get(&initial_memory, key, &v)) return v;
    if (image_bytes && key >= image_key && key - image_key < image_size) return image_bytes[key - image_key];
    read_unset_memory = 1;
    return (uint8_t)(hash32(case_seed, key >> 2) >> ((key & 3u) * 8u));
}

/* ---- One side of a comparison ---------------------------------------------- */

enum { OUT_RETURNED, OUT_STOPPED, OUT_BUDGET };
static const char* outcome_name[] = {"returned", "stopped", "budget"};

typedef struct {
    char kind; /* 'R' or 'W' */
    uint8_t size;
    uint32_t addr, value;
} DeviceAccess;

#define FNTEST_MAX_STACK_ARGS 8

typedef struct {
    uint32_t target;
    CPUState regs;       /* the full register state at the call (Tier 1) */
    uint32_t args[4];    /* R4-R7, masked to what the callee reads */
    uint32_t stack[FNTEST_MAX_STACK_ARGS];
    unsigned stack_words;
} CallRecord;

typedef struct {
    const char* name;
    sh4_func self;
    CPUState cpu;
    ByteMap written;
    DeviceAccess* devices;
    size_t ndevices, devices_cap;
    CallRecord* calls;
    size_t ncalls, calls_cap;
    unsigned long steps, limit;
    uintptr_t stack_base;
    size_t stack_limit;
    int outcome;
    char stop[512];
    jmp_buf jump;
} Side;

static Side* current;
static unsigned long budget = 200000;
static unsigned long stack_kb = 1024;

static void cut_off(void) {
    current->outcome = OUT_BUDGET;
    longjmp(current->jump, 1);
}

/* How much host stack the current run has used: recursion in the code under
 * test is real C recursion, and a recursive function given a large random
 * input (fib(2000000000)) would overflow the host stack - which crashes the
 * whole test (on Windows the default stack is only 1 MiB) - long before the
 * step budget runs out. */
#if defined(__GNUC__) || defined(__clang__)
__attribute__((noinline))
#endif
static size_t stack_used(void) {
    volatile char here = 0;
    const uintptr_t p = (uintptr_t)&here;
    (void)here;
    return p < current->stack_base ? current->stack_base - p : p - current->stack_base;
}

static void tick(void) {
    if (current == NULL) return;
    if (++current->steps > current->limit || stack_used() > current->stack_limit) cut_off();
}

/* refine.py builds the candidate with -finstrument-functions, so every
 * function it calls - even plain C recursion that touches no guest memory -
 * counts against the budget and the stack check. */
#if defined(__GNUC__) || defined(__clang__)
void __cyg_profile_func_enter(void* fn, void* site) __attribute__((no_instrument_function));
void __cyg_profile_func_exit(void* fn, void* site) __attribute__((no_instrument_function));
void __cyg_profile_func_enter(void* fn, void* site) {
    (void)fn;
    (void)site;
    tick();
}
void __cyg_profile_func_exit(void* fn, void* site) {
    (void)fn;
    (void)site;
}
#endif

/* Every runtime stop lands here (built with -DSH4_FATAL_HANDLER=fntest_fatal). */
void fntest_fatal(const char* message) {
    if (current == NULL) return; /* not inside a run: the runtime prints it and exits */
    current->outcome = OUT_STOPPED;
    strncpy(current->stop, message, sizeof current->stop - 1);
    current->stop[sizeof current->stop - 1] = '\0';
    longjmp(current->jump, 1);
}

static uint8_t side_byte(const Side* s, uint32_t key) {
    uint8_t v;
    if (map_get(&s->written, key, &v)) return v;
    return base_byte(key);
}

static uint32_t side_read(const Side* s, uint32_t addr, unsigned size) {
    uint32_t key, v = 0;
    unsigned i;
    if (!ram_key(addr, &key)) return 0;
    for (i = 0; i < size; ++i) v |= (uint32_t)side_byte(s, key + i) << (8u * i);
    return v;
}

static void log_device(char kind, uint32_t addr, unsigned size, uint32_t value) {
    Side* s = current;
    if (s->ndevices == s->devices_cap) {
        if (s->devices_cap >= 65536) cut_off();
        s->devices_cap = s->devices_cap ? s->devices_cap * 2 : 64;
        s->devices = (DeviceAccess*)xrealloc(s->devices, s->devices_cap * sizeof(DeviceAccess));
    }
    s->devices[s->ndevices].kind = kind;
    s->devices[s->ndevices].size = (uint8_t)size;
    s->devices[s->ndevices].addr = addr;
    s->devices[s->ndevices].value = value;
    ++s->ndevices;
}

static uint32_t model_read(CPUState* cpu, uint32_t addr, unsigned size) {
    uint32_t key;
    (void)cpu;
    tick();
    if (ram_key(addr, &key)) return side_read(current, addr, size);
    {
        uint32_t v = hash32(case_seed ^ 0xDE71CEull, ((uint64_t)addr << 20) ^ (current->ndevices * 8u + size));
        if (size < 4) v &= (1u << (8u * size)) - 1u;
        log_device('R', addr, size, v);
        return v;
    }
}

static void model_write(CPUState* cpu, uint32_t addr, uint32_t value, unsigned size) {
    uint32_t key;
    unsigned i;
    (void)cpu;
    tick();
    if (ram_key(addr, &key)) {
        for (i = 0; i < size; ++i) map_put(&current->written, key + i, (uint8_t)(value >> (8u * i)));
        return;
    }
    log_device('W', addr, size, value);
}

static void store_queue(CPUState* cpu, uint32_t addr) {
    (void)cpu;
    tick();
    log_device('Q', addr, 4, 0);
}

/* ---- Labels (branch coverage of the original) -------------------------------- */

#define FNTEST_LABEL_ADDR(a) a,
static const uint32_t label_addrs[] = {FNTEST_LABELS(FNTEST_LABEL_ADDR) 0u};
#define FNTEST_LABEL_COUNT (sizeof label_addrs / sizeof label_addrs[0] - 1u)
static unsigned char label_seen[sizeof label_addrs / sizeof label_addrs[0]];
static int marking;

void fntest_mark(uint32_t label);
void fntest_mark(uint32_t label) {
    size_t i;
    tick();
    if (!marking) return;
    for (i = 0; i < FNTEST_LABEL_COUNT; ++i) {
        if (label_addrs[i] == label) label_seen[i] = 1;
    }
}

/* ---- Inputs ------------------------------------------------------------------ */

enum { K_I32, K_U32, K_PTR };

#define SP0 0x8CF00000u            /* entry R15 */
#define PR0 0x8C0F00F0u            /* where the function must return to */
#define STACK_WINDOW 0x10000u      /* its own frame: [SP0 - window, SP0) */

static uint32_t extra_values[64];
static unsigned nextra;

/* Integers: plenty of small non-negative ones, since so many parameters are
 * counts, sizes, depths and indices (a loop or a recursion driven by a huge
 * random number runs past the budget, and that case decides nothing); small
 * negatives, edge values, constants from the function, and random ones. */
static uint32_t gen_int(void) {
    static const uint32_t edges[] = {0u, 1u, 2u, 3u, 0xFFFFFFFFu, 0xFFFFFFFEu, 0x7Fu, 0x80u, 0xFFu, 0x100u,
                                     0x7FFFu, 0x8000u, 0xFFFFu, 0x10000u, 0x7FFFFFFFu, 0x80000000u, 0x80000001u};
    uint32_t pick = rnd_below(100);
    if (pick < 25) return rnd_below(17);                               /* 0..16 */
    if (pick < 35) return rnd_below(256);                              /* 0..255 */
    if (pick < 42) return (uint32_t)-(int32_t)(1u + rnd_below(8));     /* -1..-8 */
    if (pick < 57) return edges[rnd_below(sizeof edges / sizeof edges[0])];
    if (pick < 75 && nextra > 0) return extra_values[rnd_below(nextra)] + (uint32_t)((int32_t)rnd_below(3) - 1);
    return rnd();
}

/* A pointer into a 64 KiB heap of its own per argument slot: mostly 32-byte
 * aligned (+0/4/8/16), as real data is; sometimes NULL, the same heap as the
 * first pointer (aliasing), misaligned, or through the uncached P2 mirror. */
static uint32_t gen_ptr(unsigned slot, uint32_t first_ptr) {
    static const uint32_t offsets[10] = {0u, 0u, 0u, 0u, 0u, 0u, 4u, 4u, 8u, 16u};
    uint32_t pick = rnd_below(100), base;
    if (pick < 3) return 0u;
    if (pick < 13 && first_ptr != 0u) return first_ptr + 4u * rnd_below(8);
    base = 0x8C800000u + 0x10000u * (slot & 7u);
    if (pick < 16) return base + 4u * rnd_below(4096) + 1u + rnd_below(3); /* misaligned */
    if (pick < 21) base += 0x20000000u;                                    /* P2 mirror */
    return base + 32u * rnd_below(2040) + offsets[rnd_below(10)];
}

static uint32_t gen_any(unsigned slot) {
    return rnd_below(2) ? gen_ptr(slot, 0u) : gen_int();
}

static uint32_t cfg_fpscr = 0x00040001u, cfg_sr = 0x40000000u;
static int fpscr_random; /* --fpscr-random: vary RM, DN, PR, SZ and FR per case */
static int sr_random;    /* --sr-random: vary MD, RB, BL, FD and IMASK per case */

static void put_word(ByteMap* m, uint32_t addr, uint32_t value) {
    uint32_t key;
    unsigned i;
    if (!ram_key(addr, &key)) return;
    for (i = 0; i < 4; ++i) map_put(m, key + i, (uint8_t)(value >> (8u * i)));
}

/* Random everything, then the arguments by kind. */
static void build_case(CPUState* cpu, const int* kinds, unsigned nparams, uint32_t* raw_args) {
    unsigned i;
    uint32_t first_ptr = 0;
    memset(cpu, 0, sizeof *cpu);
    for (i = 0; i < 15; ++i) cpu->r[i] = gen_any(i);
    cpu->r[15] = SP0;
    cpu->pr = PR0;
    cpu->gbr = gen_ptr(7, 0u) & ~3u;
    cpu->mach = rnd();
    cpu->macl = rnd();
    cpu->sr_t = (uint8_t)(rnd() & 1u);
    cpu->sr_q = (uint8_t)(rnd() & 1u);
    cpu->sr_m = (uint8_t)(rnd() & 1u);
    cpu->sr_s = 0;
    for (i = 0; i < 16; ++i) {
        cpu->fr[i] = rnd();
        cpu->xf[i] = rnd();
    }
    cpu->fpul = rnd();
    cpu->fpscr = cfg_fpscr & SH4_FPSCR_MASK;
    if (fpscr_random) {
        /* Each of PR and SZ set a quarter of the time (both: the reserved
         * mode, which stops at the first FPU block). */
        const uint32_t vary = 1u | SH4_FPSCR_DN | SH4_FPSCR_PR | SH4_FPSCR_SZ | SH4_FPSCR_FR;
        uint32_t f = rnd() & (1u | SH4_FPSCR_DN | SH4_FPSCR_FR);
        if (rnd_below(4) == 0) f |= SH4_FPSCR_PR;
        if (rnd_below(4) == 0) f |= SH4_FPSCR_SZ;
        cpu->fpscr = (cpu->fpscr & ~vary) | f;
    }
    cpu->sr_rest = cfg_sr & (SH4_SR_MD | SH4_SR_RB | SH4_SR_BL | SH4_SR_FD | SH4_SR_IMASK);
    if (sr_random) {
        uint32_t sr = (rnd() & SH4_SR_IMASK) | (rnd_below(10) ? SH4_SR_MD : 0u);
        if (rnd() & 1u) sr |= SH4_SR_RB;
        if (rnd_below(20) == 0) sr |= SH4_SR_BL;
        if (rnd_below(20) == 0) sr |= SH4_SR_FD;
        cpu->sr_rest = sr;
    }
    for (i = 0; i < 8; ++i) cpu->r_bank[i] = rnd();
    cpu->vbr = 0x8C000000u;
    cpu->ssr = rnd() & SH4_SR_MASK;
    cpu->spc = 0x8C000400u;
    cpu->sgr = SP0 - 0x100u;
    cpu->dbr = 0x8C000800u;
    cpu->tra = (rnd() & 0xFFu) << 2;
    cpu->expevt = rnd() & 0xFFFu;
    cpu->intevt = rnd() & 0xFFFu;

    for (i = 0; i < nparams; ++i) {
        uint32_t v = kinds[i] == K_PTR ? gen_ptr(i, first_ptr) : gen_int();
        if (kinds[i] == K_PTR && first_ptr == 0u) first_ptr = v & ~3u;
        raw_args[i] = v;
        if (i < 4) cpu->r[4 + i] = v;
        else put_word(&initial_memory, SP0 + 4u * (i - 4u), v);
    }
}

/* ---- Running ----------------------------------------------------------------- */

static void side_reset(Side* s) {
    map_clear(&s->written);
    s->ndevices = 0;
    s->ncalls = 0;
    s->steps = 0;
    s->outcome = OUT_RETURNED;
    s->stop[0] = '\0';
}

static sh4_func find_function(uint32_t addr);

static void run_side(Side* s, const CPUState* init) {
    volatile char base = 0;
    side_reset(s);
    s->stack_base = (uintptr_t)&base;
    (void)base;
    s->cpu = *init;
    s->cpu.ram = NULL; /* every access goes through the model */
    s->cpu.mmio_read = model_read;
    s->cpu.mmio_write = model_write;
    s->cpu.on_store_queue = store_queue;
    s->cpu.find_function = find_function;
    current = s;
    if (setjmp(s->jump) == 0) {
        s->self(&s->cpu);
        s->outcome = OUT_RETURNED;
    }
    current = NULL;
}

/* ---- Reporting --------------------------------------------------------------- */

static void json_string(const char* text) {
    putchar('"');
    for (; *text; ++text) {
        unsigned char c = (unsigned char)*text;
        if (c == '"' || c == '\\') printf("\\%c", c);
        else if (c < 0x20) printf("\\u%04X", c);
        else putchar(c);
    }
    putchar('"');
}

typedef struct {
    char what[48];
    uint32_t a, b; /* expected (original / source), got (candidate / recompiled) */
} Diff;

#define MAX_DIFFS 12
static Diff diffs[MAX_DIFFS];
static unsigned ndiffs, ndiffs_total;

static void add_diff(uint32_t a, uint32_t b, const char* format, ...)
#if defined(__GNUC__) || defined(__clang__)
    __attribute__((format(printf, 3, 4)))
#endif
    ;

static void add_diff(uint32_t a, uint32_t b, const char* format, ...) {
    va_list args;
    ++ndiffs_total;
    if (ndiffs >= MAX_DIFFS) return;
    va_start(args, format);
    vsnprintf(diffs[ndiffs].what, sizeof diffs[ndiffs].what, format, args);
    va_end(args);
    diffs[ndiffs].a = a;
    diffs[ndiffs].b = b;
    ++ndiffs;
}

#define CMP(field, label) \
    do { if (x->field != y->field) add_diff((uint32_t)x->field, (uint32_t)y->field, "%s", label); } while (0)

#ifndef FNTEST_SOURCE /* the comparisons only the equivalence test needs */

/* --preserve: registers the convention lets a function change but its
 * callers rely on (GCC -fipa-ra); compared at Tier 2 too. */
static uint32_t preserve_r, preserve_fr;
static int preserve_t, preserve_q, preserve_m, preserve_mac, preserve_pr, preserve_fpul;

static int parse_preserve(const char* text) {
    char buf[512];
    char* tok;
    if (strlen(text) >= sizeof buf) return 0;
    strcpy(buf, text);
    for (tok = strtok(buf, ","); tok != NULL; tok = strtok(NULL, ",")) {
        unsigned n;
        char extra;
        if (sscanf(tok, "r%u%c", &n, &extra) == 1 && n < 16) preserve_r |= 1u << n;
        else if (sscanf(tok, "fr%u%c", &n, &extra) == 1 && n < 16) preserve_fr |= 1u << n;
        else if (strcmp(tok, "t") == 0) preserve_t = 1;
        else if (strcmp(tok, "q") == 0) preserve_q = 1;
        else if (strcmp(tok, "m") == 0) preserve_m = 1;
        else if (strcmp(tok, "mach") == 0 || strcmp(tok, "macl") == 0) preserve_mac = 1;
        else if (strcmp(tok, "pr") == 0) preserve_pr = 1;
        else if (strcmp(tok, "fpul") == 0) preserve_fpul = 1;
        else if (strcmp(tok, "none") != 0) return 0;
    }
    return 1;
}

static void compare_regs_tier2(const CPUState* x, const CPUState* y, int result_reg) {
    unsigned i;
    if (result_reg) CMP(r[0], "r0 (result)");
    for (i = 1; i < 8; ++i) {
        if ((preserve_r & (1u << i)) && x->r[i] != y->r[i]) add_diff(x->r[i], y->r[i], "r%u (callers rely on it)", i);
    }
    for (i = 0; i < 12; ++i) {
        if ((preserve_fr & (1u << i)) && x->fr[i] != y->fr[i]) {
            add_diff(x->fr[i], y->fr[i], "fr%u (callers rely on it)", i);
        }
    }
    if (preserve_t) CMP(sr_t, "sr.t (callers rely on it)");
    if (preserve_q) CMP(sr_q, "sr.q (callers rely on it)");
    if (preserve_m) CMP(sr_m, "sr.m (callers rely on it)");
    if (preserve_mac) {
        CMP(mach, "mach (callers rely on it)");
        CMP(macl, "macl (callers rely on it)");
    }
    if (preserve_pr) CMP(pr, "pr (callers rely on it)");
    if (preserve_fpul) CMP(fpul, "fpul (callers rely on it)");
    for (i = 8; i < 16; ++i) {
        if (x->r[i] != y->r[i]) add_diff(x->r[i], y->r[i], "r%u (preserved)", i);
    }
    CMP(gbr, "gbr");
    for (i = 12; i < 16; ++i) {
        if (x->fr[i] != y->fr[i]) add_diff(x->fr[i], y->fr[i], "fr%u (preserved)", i);
    }
    for (i = 0; i < 16; ++i) {
        if (x->xf[i] != y->xf[i]) add_diff(x->xf[i], y->xf[i], "xf%u", i);
    }
    CMP(fpscr, "fpscr");
    CMP(sr_s, "sr.s");
    CMP(sr_rest, "sr (md/rb/bl/fd/imask)");
    for (i = 0; i < 8; ++i) {
        if (x->r_bank[i] != y->r_bank[i]) add_diff(x->r_bank[i], y->r_bank[i], "r%u_bank", i);
    }
    CMP(vbr, "vbr");
    CMP(ssr, "ssr");
    CMP(spc, "spc");
    CMP(sgr, "sgr");
    CMP(dbr, "dbr");
    CMP(tra, "tra");
    CMP(expevt, "expevt");
    CMP(intevt, "intevt");
}

static void compare_regs_tier1(const CPUState* x, const CPUState* y) {
    unsigned i;
    for (i = 0; i < 16; ++i) {
        if (x->r[i] != y->r[i]) add_diff(x->r[i], y->r[i], "r%u", i);
    }
    CMP(pr, "pr");
    CMP(gbr, "gbr");
    CMP(mach, "mach");
    CMP(macl, "macl");
    CMP(sr_t, "sr.t");
    CMP(sr_s, "sr.s");
    CMP(sr_q, "sr.q");
    CMP(sr_m, "sr.m");
    for (i = 0; i < 16; ++i) {
        if (x->fr[i] != y->fr[i]) add_diff(x->fr[i], y->fr[i], "fr%u", i);
        if (x->xf[i] != y->xf[i]) add_diff(x->xf[i], y->xf[i], "xf%u", i);
    }
    CMP(fpul, "fpul");
    CMP(fpscr, "fpscr");
    CMP(sr_rest, "sr (md/rb/bl/fd/imask)");
    for (i = 0; i < 8; ++i) {
        if (x->r_bank[i] != y->r_bank[i]) add_diff(x->r_bank[i], y->r_bank[i], "r%u_bank", i);
    }
    CMP(vbr, "vbr");
    CMP(ssr, "ssr");
    CMP(spc, "spc");
    CMP(sgr, "sgr");
    CMP(dbr, "dbr");
    CMP(tra, "tra");
    CMP(expevt, "expevt");
    CMP(intevt, "intevt");
}

static int in_stack_window(uint32_t key) {
    uint32_t top;
    ram_key(SP0, &top);
    return key < top && key >= top - STACK_WINDOW;
}

/* Every byte either side wrote, compared as the other side sees it, and
 * reported a 32-bit word at a time. */
static int cmp_u32(const void* a, const void* b) {
    const uint32_t x = *(const uint32_t*)a, y = *(const uint32_t*)b;
    return x < y ? -1 : x > y;
}

static void compare_memory(const Side* x, const Side* y, int skip_stack) {
    static uint32_t* keys;
    static size_t keys_cap;
    size_t n = 0, i, k;
    const Side* sides[2];
    sides[0] = x;
    sides[1] = y;
    for (k = 0; k < 2; ++k) {
        const ByteMap* m = &sides[k]->written;
        for (i = 0; i < m->cap; ++i) {
            uint32_t key;
            if (!m->used[i]) continue;
            key = m->keys[i];
            if (skip_stack && in_stack_window(key)) continue;
            if (side_byte(x, key) == side_byte(y, key)) continue;
            if (n == keys_cap) {
                keys_cap = keys_cap ? keys_cap * 2 : 256;
                keys = (uint32_t*)xrealloc(keys, keys_cap * sizeof(uint32_t));
            }
            keys[n++] = key & ~3u;
        }
    }
    if (n == 0) return;
    qsort(keys, n, sizeof(uint32_t), cmp_u32);
    for (i = 0; i < n; ++i) {
        uint32_t a = 0, b = 0, word = keys[i];
        unsigned j;
        if (i > 0 && keys[i - 1] == word) continue;
        for (j = 0; j < 4; ++j) {
            a |= (uint32_t)side_byte(x, word + j) << (8u * j);
            b |= (uint32_t)side_byte(y, word + j) << (8u * j);
        }
        add_diff(a, b, "memory word at 0x%08X", (unsigned)(word | 0x80000000u));
    }
}

static void compare_devices(const Side* x, const Side* y) {
    size_t i, n = x->ndevices < y->ndevices ? x->ndevices : y->ndevices;
    for (i = 0; i < n; ++i) {
        const DeviceAccess* a = &x->devices[i];
        const DeviceAccess* b = &y->devices[i];
        if (a->kind != b->kind || a->size != b->size) {
            add_diff(a->addr, b->addr, "hardware access #%u: original %s%u, candidate %s%u (addresses below)",
                     (unsigned)i, a->kind == 'R' ? "read" : "write", 8u * a->size, b->kind == 'R' ? "read" : "write",
                     8u * b->size);
            return;
        }
        if (a->addr != b->addr) {
            add_diff(a->addr, b->addr, "hardware access #%u (%s%u): address", (unsigned)i,
                     a->kind == 'R' ? "read" : "write", 8u * a->size);
            return;
        }
        if (a->value != b->value) add_diff(a->value, b->value, "hardware %s #%u at 0x%08X: value",
                                           a->kind == 'R' ? "read" : "write", (unsigned)i, (unsigned)a->addr);
    }
    if (x->ndevices != y->ndevices) {
        add_diff((uint32_t)x->ndevices, (uint32_t)y->ndevices, "number of hardware accesses");
    }
}

static void compare_calls(const Side* x, const Side* y, int tier) {
    size_t i, n = x->ncalls < y->ncalls ? x->ncalls : y->ncalls;
    unsigned k;
    for (i = 0; i < n; ++i) {
        const CallRecord* a = &x->calls[i];
        const CallRecord* b = &y->calls[i];
        if (a->target != b->target) {
            add_diff(a->target, b->target, "call #%u: target", (unsigned)i);
            return;
        }
        if (tier == 1) {
            size_t before = ndiffs_total;
            const CPUState* rx = &a->regs;
            const CPUState* ry = &b->regs;
            for (k = 0; k < 16; ++k) {
                if (rx->r[k] != ry->r[k]) add_diff(rx->r[k], ry->r[k], "call #%u: r%u", (unsigned)i, k);
            }
            if (rx->pr != ry->pr) add_diff(rx->pr, ry->pr, "call #%u: pr", (unsigned)i);
            if (rx->sr_t != ry->sr_t) add_diff(rx->sr_t, ry->sr_t, "call #%u: sr.t", (unsigned)i);
            if (rx->gbr != ry->gbr) add_diff(rx->gbr, ry->gbr, "call #%u: gbr", (unsigned)i);
            if (rx->mach != ry->mach || rx->macl != ry->macl) add_diff(rx->macl, ry->macl, "call #%u: mac", (unsigned)i);
            for (k = 0; k < 16; ++k) {
                if (rx->fr[k] != ry->fr[k]) add_diff(rx->fr[k], ry->fr[k], "call #%u: fr%u", (unsigned)i, k);
            }
            if (ndiffs_total != before) return;
        } else {
            for (k = 0; k < 4; ++k) {
                if (a->args[k] != b->args[k]) {
                    add_diff(a->args[k], b->args[k], "call #%u to 0x%08X: r%u", (unsigned)i, (unsigned)a->target,
                             4u + k);
                }
            }
        }
        for (k = 0; k < a->stack_words; ++k) {
            if (a->stack[k] != b->stack[k]) {
                add_diff(a->stack[k], b->stack[k], "call #%u: stack argument %u", (unsigned)i, k + 1u);
            }
        }
    }
    if (x->ncalls != y->ncalls) add_diff((uint32_t)x->ncalls, (uint32_t)y->ncalls, "number of calls");
}

#endif /* !FNTEST_SOURCE */

static void print_inputs(const CPUState* in, int tier, unsigned nparams, const uint32_t* raw) {
    unsigned i;
    int first = 1;
    printf("{");
    if (tier == 1) {
        for (i = 0; i < 16; ++i) {
            printf("%s\"r%u\": \"0x%08X\"", first ? "" : ", ", i, (unsigned)in->r[i]);
            first = 0;
        }
        printf(", \"t\": %u, \"gbr\": \"0x%08X\", \"mach\": \"0x%08X\", \"macl\": \"0x%08X\"", (unsigned)in->sr_t,
               (unsigned)in->gbr, (unsigned)in->mach, (unsigned)in->macl);
    } else {
        for (i = 0; i < nparams; ++i) {
            if (i < 4) printf("%s\"r%u\": \"0x%08X\"", first ? "" : ", ", 4u + i, (unsigned)raw[i]);
            else printf("%s\"stack+%u\": \"0x%08X\"", first ? "" : ", ", 4u * (i - 4u), (unsigned)raw[i]);
            first = 0;
        }
    }
    printf("}");
}

static void print_diffs(const char* left, const char* right) {
    unsigned i;
    printf("\"differences\": [");
    for (i = 0; i < ndiffs; ++i) {
        printf("%s{\"what\": ", i ? ", " : "");
        json_string(diffs[i].what);
        printf(", \"%s\": \"0x%08X\", \"%s\": \"0x%08X\"}", left, (unsigned)diffs[i].a, right, (unsigned)diffs[i].b);
    }
    printf("], \"more_differences\": %u", ndiffs_total > ndiffs ? ndiffs_total - ndiffs : 0u);
}

static void print_outcome(const char* label, const Side* s) {
    printf("\"%s\": ", label);
    json_string(outcome_name[s->outcome]);
    if (s->outcome == OUT_STOPPED) {
        printf(", \"%s_stop\": ", label);
        json_string(s->stop);
    }
}

/* What made the original stop, with hex numbers replaced by "#" so the same
 * stop at different addresses counts once. */
#define MAX_STOP_KINDS 8
static struct {
    char text[160];
    unsigned long count;
} stop_kinds[MAX_STOP_KINDS];
static unsigned nstop_kinds;

static void tally_stop(const char* message) {
    char text[160];
    size_t i = 0;
    unsigned k;
    while (*message && i + 1 < sizeof text) {
        if (message[0] == '0' && message[1] == 'x') {
            text[i++] = '#';
            message += 2;
            while ((*message >= '0' && *message <= '9') || (*message >= 'A' && *message <= 'F') ||
                   (*message >= 'a' && *message <= 'f')) {
                ++message;
            }
        } else {
            text[i++] = *message++;
        }
    }
    text[i] = '\0';
    for (k = 0; k < nstop_kinds; ++k) {
        if (strcmp(stop_kinds[k].text, text) == 0) {
            ++stop_kinds[k].count;
            return;
        }
    }
    if (nstop_kinds < MAX_STOP_KINDS) {
        strcpy(stop_kinds[nstop_kinds].text, text);
        stop_kinds[nstop_kinds++].count = 1;
    }
}

static void print_stop_kinds(void) {
    unsigned k;
    printf("\"stops\": [");
    for (k = 0; k < nstop_kinds; ++k) {
        printf("%s{\"message\": ", k ? ", " : "");
        json_string(stop_kinds[k].text);
        printf(", \"count\": %lu}", stop_kinds[k].count);
    }
    printf("]");
}

/* ---- Options ------------------------------------------------------------------ */

static unsigned long cases = 3000, max_failures = 5;
static uint64_t seed = 1;
static int tier = 2, result_reg = 1;
static int kinds[16];
static unsigned nparams;
static int params_given;

static int usage(const char* why) {
    fprintf(stderr, "fntest: %s\n(see the comment at the top of fntest.c for the options)\n", why);
    return 2;
}

static int parse_kinds(const char* text) {
    char buf[256];
    char* tok;
    params_given = 1;
    nparams = 0;
    if (strcmp(text, "none") == 0 || *text == '\0') return 1;
    if (strlen(text) >= sizeof buf) return 0;
    strcpy(buf, text);
    for (tok = strtok(buf, ","); tok != NULL; tok = strtok(NULL, ",")) {
        if (nparams >= 4 + FNTEST_MAX_STACK_ARGS) return 0;
        if (strcmp(tok, "i32") == 0) kinds[nparams++] = K_I32;
        else if (strcmp(tok, "u32") == 0) kinds[nparams++] = K_U32;
        else if (strcmp(tok, "ptr") == 0) kinds[nparams++] = K_PTR;
        else return 0;
    }
    return 1;
}

static int parse_values(const char* text) {
    char buf[1024];
    char* tok;
    if (strlen(text) >= sizeof buf) return 0;
    strcpy(buf, text);
    for (tok = strtok(buf, ","); tok != NULL && nextra < 64; tok = strtok(NULL, ",")) {
        if (!parse_u32(tok, &extra_values[nextra])) return 0;
        ++nextra;
    }
    return 1;
}

static int load_image(const char* path, uint32_t base) {
    FILE* f = fopen(path, "rb");
    long size;
    if (f == NULL) return 0;
    if (fseek(f, 0, SEEK_END) != 0 || (size = ftell(f)) < 0 || fseek(f, 0, SEEK_SET) != 0) {
        fclose(f);
        return 0;
    }
    image_bytes = (uint8_t*)xrealloc(NULL, (size_t)size + 1u);
    image_size = fread(image_bytes, 1, (size_t)size, f);
    fclose(f);
    if (!ram_key(base, &image_key)) {
        fprintf(stderr, "fntest: --base 0x%08X is not in main RAM\n", (unsigned)base);
        return 0;
    }
    return image_size == (size_t)size;
}

static int parse_options(int argc, char** argv) {
    int i;
    const char* image = NULL;
    uint32_t base = 0x8C010000u, v;
    for (i = 1; i < argc; i += 2) {
        const char* a = argv[i];
        const char* val = i + 1 < argc ? argv[i + 1] : NULL;
        if (strcmp(a, "--tier") == 0 && val && parse_u32(val, &v) && (v == 1 || v == 2)) tier = (int)v;
        else if (strcmp(a, "--params") == 0 && val) { if (!parse_kinds(val)) return usage("bad --params"); }
        else if (strcmp(a, "--result-reg") == 0 && val && parse_u32(val, &v)) result_reg = v != 0;
        else if (strcmp(a, "--cases") == 0 && val && parse_u32(val, &v)) cases = v;
        else if (strcmp(a, "--seed") == 0 && val && parse_u32(val, &v)) seed = v;
        else if (strcmp(a, "--budget") == 0 && val && parse_u32(val, &v) && v > 0) budget = v;
        else if (strcmp(a, "--stack-kb") == 0 && val && parse_u32(val, &v) && v > 0) stack_kb = v;
        else if (strcmp(a, "--image") == 0 && val) image = val;
        else if (strcmp(a, "--base") == 0 && val && parse_u32(val, &v)) base = v;
        else if (strcmp(a, "--values") == 0 && val) { if (!parse_values(val)) return usage("bad --values"); }
        else if (strcmp(a, "--fpscr") == 0 && val && parse_u32(val, &v)) cfg_fpscr = v;
        else if (strcmp(a, "--sr") == 0 && val && parse_u32(val, &v)) cfg_sr = v;
        else if (strcmp(a, "--fpscr-random") == 0 && val && parse_u32(val, &v)) fpscr_random = v != 0;
        else if (strcmp(a, "--sr-random") == 0 && val && parse_u32(val, &v)) sr_random = v != 0;
#ifndef FNTEST_SOURCE
        else if (strcmp(a, "--preserve") == 0 && val) { if (!parse_preserve(val)) return usage("bad --preserve"); }
#endif
        else if (strcmp(a, "--max-failures") == 0 && val && parse_u32(val, &v)) max_failures = v;
        else {
            fprintf(stderr, "fntest: bad option or value: %s\n", a);
            return 2;
        }
    }
    if (image != NULL && !load_image(image, base)) {
        fprintf(stderr, "fntest: couldn't load the image %s\n", image);
        return 2;
    }
    return 0;
}

static void print_header(const char* mode) {
    printf("{\"fntest\": 1, \"mode\": \"%s\", \"function\": \"%s\", \"entry\": \"0x%08X\", ", mode,
           FNTEST_FUNCTION, (unsigned)FNTEST_ENTRY);
}

#ifndef FNTEST_SOURCE

/* ==== Equivalence ================================================================ */

void fntest_original(CPUState* cpu);
void fntest_candidate(CPUState* cpu);

static Side original_side, candidate_side;

/* Stubs: every other function of the program. */
static void stub_call(CPUState* cpu, uint32_t addr, unsigned mask, unsigned stack_words) {
    Side* s = current;
    CallRecord* c;
    unsigned i;
    uint64_t h;
    tick();
    if (s->ncalls == s->calls_cap) {
        if (s->calls_cap >= 65536) cut_off();
        s->calls_cap = s->calls_cap ? s->calls_cap * 2 : 16;
        s->calls = (CallRecord*)xrealloc(s->calls, s->calls_cap * sizeof(CallRecord));
    }
    c = &s->calls[s->ncalls];
    c->target = addr;
    c->regs = *cpu;
    if (stack_words > FNTEST_MAX_STACK_ARGS) stack_words = FNTEST_MAX_STACK_ARGS;
    c->stack_words = stack_words;
    h = mix64(case_seed ^ ((uint64_t)addr << 16) ^ s->ncalls);
    for (i = 0; i < 4; ++i) {
        c->args[i] = (mask & (1u << i)) ? cpu->r[4 + i] : 0u;
        h = mix64(h ^ c->args[i]);
    }
    for (i = 0; i < stack_words; ++i) {
        c->stack[i] = side_read(s, cpu->r[15] + 4u * i, 4);
        h = mix64(h ^ c->stack[i]);
    }
    ++s->ncalls;
    /* What the callee "did": a result and clobbered scratch registers, all
     * from its arguments, so equivalent callers see equal values. */
    for (i = 0; i < 8; ++i) cpu->r[i] = (uint32_t)(mix64(h + i) >> 32);
    for (i = 0; i < 12; ++i) cpu->fr[i] = (uint32_t)(mix64(h + 16 + i) >> 32);
    cpu->sr_t = (uint8_t)(h & 1u);
    cpu->sr_q = (uint8_t)((h >> 1) & 1u);
    cpu->sr_m = (uint8_t)((h >> 2) & 1u);
    cpu->mach = (uint32_t)(mix64(h + 40) >> 32);
    cpu->macl = (uint32_t)(mix64(h + 41) >> 32);
    cpu->fpul = (uint32_t)(mix64(h + 42) >> 32);
    if (cpu->sr_rest & SH4_SR_BL) {
        /* Entered with SR.BL set: run as an exception or interrupt handler
         * (sh4_run_handler), so "return" the way a handler does - RTE: SR
         * from SSR, PC from SPC. */
        sh4_write_sr(cpu, cpu->ssr);
        cpu->pc = cpu->spc;
    } else {
        cpu->pc = cpu->pr;
    }
}

#define FNTEST_STUB(addr, name, mask, words) \
    void name(CPUState* cpu) { stub_call(cpu, addr, mask, words); }
FNTEST_FUNCTIONS(FNTEST_STUB)

#define FNTEST_ROW(addr, name, mask, words) {addr, name},
static const struct {
    uint32_t addr;
    sh4_func fn;
} known[] = {FNTEST_FUNCTIONS(FNTEST_ROW){0u, NULL}};

static sh4_func find_function(uint32_t addr) {
    size_t i;
    const uint32_t phys = addr & 0x1FFFFFFFu;
    if (phys == (FNTEST_ENTRY & 0x1FFFFFFFu)) return current ? current->self : NULL;
    for (i = 0; known[i].fn != NULL; ++i) {
        if ((known[i].addr & 0x1FFFFFFFu) == phys) return known[i].fn;
    }
    return NULL;
}

int main(int argc, char** argv) {
    unsigned long n, passed = 0, failed = 0, inconclusive = 0, reported = 0;
    unsigned long outcomes[3] = {0, 0, 0};
    int status = parse_options(argc, argv);
    size_t i;
    if (status) return status;
    if (tier == 2 && !params_given) return usage("--tier 2 needs --params (\"none\" for no parameters)");

    original_side.name = "original";
    original_side.self = fntest_original;
    original_side.limit = budget;
    candidate_side.name = "candidate";
    candidate_side.self = fntest_candidate;
    candidate_side.limit = budget * 4u;
    original_side.stack_limit = (size_t)stack_kb * 1024u;
    candidate_side.stack_limit = (size_t)stack_kb * 4096u;

    print_header("equivalence");
    printf("\"tier\": %d, \"seed\": %lu, \"cases\": %lu, \"failures\": [", tier, (unsigned long)seed, cases);
    for (n = 0; n < cases; ++n) {
        CPUState init;
        uint32_t raw[16];
        rng_state = mix64(seed * 0x100000001B3ull + n);
        case_seed = mix64(rng_state ^ 0xC0FFEEull);
        map_clear(&initial_memory);
        build_case(&init, kinds, tier == 2 ? nparams : 0u, raw);

        marking = 1;
        run_side(&original_side, &init);
        marking = 0;
        ++outcomes[original_side.outcome];
        if (original_side.outcome == OUT_STOPPED) tally_stop(original_side.stop);
        ndiffs = ndiffs_total = 0;
        if (original_side.outcome == OUT_BUDGET) {
            ++inconclusive; /* no reference result to compare with */
            /* A function that often runs past the budget (a loop or recursion
             * driven by an input) would spend nearly all the test's time on
             * cases that decide nothing: after 100 of them, the original gets
             * an eighth of the budget, so the rest go 8x faster. Cases that
             * finish within that are still compared in full. */
            if (inconclusive == 100 && budget >= 8u) original_side.limit = budget / 8u;
            continue;
        }
        run_side(&candidate_side, &init);
        if (original_side.outcome != candidate_side.outcome) {
            add_diff((uint32_t)original_side.outcome, (uint32_t)candidate_side.outcome, "outcome");
        } else {
            /* Returned, or stopped with the same message. A stop is where
             * the program ends - or where a host hook (unrecompiled code,
             * TRAPA, SLEEP) carries on from - so its state counts too: at
             * Tier 1 all of it; at Tier 2 what reached memory, hardware and
             * callees (registers mid-function aren't the convention's). */
            const CPUState* x = &original_side.cpu;
            const CPUState* y = &candidate_side.cpu;
            const int stopped = original_side.outcome == OUT_STOPPED;
            if (stopped && strcmp(original_side.stop, candidate_side.stop) != 0) add_diff(0, 1, "stop message");
            CMP(pc, stopped ? "pc at the stop" : "returned to (pc)");
            compare_calls(&original_side, &candidate_side, tier);
            compare_devices(&original_side, &candidate_side);
            if (tier == 1) compare_regs_tier1(x, y);
            else if (!stopped) compare_regs_tier2(x, y, result_reg);
            compare_memory(&original_side, &candidate_side, tier == 2);
        }
        if (ndiffs_total == 0) {
            ++passed;
            continue;
        }
        ++failed;
        if (reported >= max_failures) continue;
        printf("%s{\"case\": %lu, \"inputs\": ", reported ? ", " : "", n);
        print_inputs(&init, tier, tier == 2 ? nparams : 0u, raw);
        printf(", ");
        print_outcome("original", &original_side);
        printf(", ");
        print_outcome("candidate", &candidate_side);
        printf(", ");
        print_diffs("original", "candidate");
        printf("}");
        ++reported;
    }
    printf("], \"passed\": %lu, \"failed\": %lu, \"inconclusive\": %lu, ", passed, failed, inconclusive);
    printf("\"original_outcomes\": {\"returned\": %lu, \"stopped\": %lu, \"budget\": %lu}, ", outcomes[0],
           outcomes[1], outcomes[2]);
    print_stop_kinds();
    printf(", ");
    printf("\"coverage\": {\"labels\": %u, \"missed\": [", (unsigned)FNTEST_LABEL_COUNT);
    {
        int first = 1;
        for (i = 0; i < FNTEST_LABEL_COUNT; ++i) {
            if (!label_seen[i]) {
                printf("%s\"0x%08X\"", first ? "" : ", ", (unsigned)label_addrs[i]);
                first = 0;
            }
        }
    }
    printf("]}}\n");
    return failed ? 1 : 0;
}

#else /* FNTEST_SOURCE */

/* ==== Source benchmark =============================================================== */

/* From fntest_source.c (generated around the original C source). */
extern const unsigned fntest_source_params;
extern const int fntest_source_returns;
uint32_t fntest_source_arg(unsigned index, uint32_t raw);
uint32_t fntest_source_call(const uint32_t* args);

/* The original translation of the function under test with fntest_mark() at
 * every label (refine.py builds it, as for the equivalence test), renamed
 * fntest_gate. It runs first on every case and decides whether the case can
 * be used: a loop that never touches memory still ticks at its labels, so a
 * run of collatz_steps or fib_loop on a huge random input is cut off at the
 * budget instead of running for hours, and the native function is only ever
 * called on inputs the guest code finishes on. */
void fntest_gate(CPUState* cpu);

static Side gate, guest;

static sh4_func find_function(uint32_t addr) { return sh4_program_find_function(addr); }

/* The native call, protected: a C function given an input outside what it
 * was written for may trap - integer division by zero, a bad pointer - where
 * the SH-4 code just returns something. Such a case can't be compared. */
#if defined(_WIN32)
typedef jmp_buf native_jmp_buf;
#define NATIVE_SETJMP(b) setjmp(b)
#define NATIVE_LONGJMP(b) longjmp(b, 1)
#else
typedef sigjmp_buf native_jmp_buf;
#define NATIVE_SETJMP(b) sigsetjmp(b, 1)
#define NATIVE_LONGJMP(b) siglongjmp(b, 1)
#endif
static native_jmp_buf native_jump;
static volatile sig_atomic_t in_native;

static void native_trap(int sig) {
    if (in_native) {
        in_native = 0;
        NATIVE_LONGJMP(native_jump);
    }
    signal(sig, SIG_DFL);
    raise(sig);
}

static int call_native(const uint32_t* args, uint32_t* result) {
    signal(SIGFPE, native_trap);
    signal(SIGSEGV, native_trap);
    signal(SIGILL, native_trap);
#ifdef SIGBUS
    signal(SIGBUS, native_trap);
#endif
    if (NATIVE_SETJMP(native_jump) != 0) return 0;
    in_native = 1;
    *result = fntest_source_call(args);
    in_native = 0;
    return 1;
}

int main(int argc, char** argv) {
    unsigned long n, passed = 0, failed = 0, inconclusive = 0, reported = 0;
    unsigned long too_long = 0, unset_memory = 0, source_trapped = 0;
    int status = parse_options(argc, argv);
    unsigned k;
    if (status) return status;
    gate.name = "gate";
    gate.self = fntest_gate;
    gate.limit = budget;
    gate.stack_limit = (size_t)stack_kb * 1024u;
    guest.name = "recompiled";
    guest.limit = budget * 4u;
    guest.stack_limit = (size_t)stack_kb * 4096u;
    guest.self = sh4_program_find_function(FNTEST_ENTRY);
    if (guest.self == NULL) {
        fprintf(stderr, "fntest: %s isn't in the program's function table\n", FNTEST_FUNCTION);
        return 2;
    }
    if (fntest_source_params > 4 + FNTEST_MAX_STACK_ARGS) return usage("too many parameters");
    for (k = 0; k < fntest_source_params; ++k) kinds[k] = K_I32;

    print_header("source");
    printf("\"seed\": %lu, \"cases\": %lu, \"failures\": [", (unsigned long)seed, cases);
    for (n = 0; n < cases; ++n) {
        CPUState init;
        uint32_t raw[16], args[16];
        uint32_t expected = 0;
        rng_state = mix64(seed * 0x100000001B3ull + n);
        case_seed = mix64(rng_state ^ 0xC0FFEEull);
        map_clear(&initial_memory);
        build_case(&init, kinds, fntest_source_params, raw);
        /* Arguments as a C caller passes them: converted to the parameter's
         * type and back (sign- or zero-extended). */
        for (k = 0; k < fntest_source_params; ++k) {
            args[k] = fntest_source_arg(k, raw[k]);
            raw[k] = args[k];
            if (k < 4) init.r[4 + k] = args[k];
            else put_word(&initial_memory, SP0 + 4u * (k - 4u), args[k]);
        }
        ndiffs = ndiffs_total = 0;

        /* 1. The gate: the original translation, instrumented. */
        read_unset_memory = 0;
        run_side(&gate, &init);
        if (gate.outcome == OUT_BUDGET) {
            ++inconclusive;
            ++too_long;
            if (too_long == 100 && budget >= 8u) gate.limit = budget / 8u; /* as in the equivalence test */
            continue;
        }
        if (read_unset_memory) {
            /* It read memory the test made up (a global filled in by other
             * code, ...): the native C can't be given the same, so there's
             * nothing fair to compare. */
            ++inconclusive;
            ++unset_memory;
            continue;
        }

        /* 2. The variant being benchmarked (recompiled or refined). */
        run_side(&guest, &init);
        if (guest.outcome == OUT_STOPPED) tally_stop(guest.stop);

        /* 3. The C source, natively. */
        if (!call_native(args, &expected)) {
            ++inconclusive;
            ++source_trapped;
            continue;
        }
        if (guest.outcome != OUT_RETURNED) {
            add_diff(0, (uint32_t)guest.outcome, guest.outcome == OUT_BUDGET
                     ? "outcome (ran far longer than the original translation)"
                     : "outcome (the C function returned)");
        } else {
            const CPUState* x = &init;
            const CPUState* y = &guest.cpu;
            unsigned i;
            if (fntest_source_returns && expected != y->r[0]) add_diff(expected, y->r[0], "r0 (result)");
            if (y->pc != PR0) add_diff(PR0, y->pc, "returned to (pc)");
            for (i = 8; i < 16; ++i) {
                if (x->r[i] != y->r[i]) add_diff(x->r[i], y->r[i], "r%u (preserved)", i);
            }
            CMP(gbr, "gbr");
            for (i = 12; i < 16; ++i) {
                if (x->fr[i] != y->fr[i]) add_diff(x->fr[i], y->fr[i], "fr%u (preserved)", i);
            }
            CMP(fpscr, "fpscr");
        }
        if (ndiffs_total == 0) {
            ++passed;
            continue;
        }
        ++failed;
        if (reported >= max_failures) continue;
        printf("%s{\"case\": %lu, \"inputs\": ", reported ? ", " : "", n);
        print_inputs(&init, 2, fntest_source_params, raw);
        printf(", ");
        print_outcome("recompiled", &guest);
        printf(", ");
        print_diffs("source", "recompiled");
        printf("}");
        ++reported;
    }
    printf("], \"passed\": %lu, \"failed\": %lu, \"inconclusive\": %lu, ", passed, failed, inconclusive);
    printf("\"inconclusive_reasons\": {\"too_long\": %lu, \"unset_memory\": %lu, \"source_trapped\": %lu}, ",
           too_long, unset_memory, source_trapped);
    print_stop_kinds();
    printf("}\n");
    (void)label_seen;
    return failed ? 1 : 0;
}

#endif
