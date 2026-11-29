/* Semantic test driver. Built and run by semtest (see semtest.cpp); not
 * meant to be compiled on its own, because it includes the case table
 * semtest generates (semtest_cases.inc).
 *
 * For every instruction encoding semtest recompiled, and for every test
 * vector:
 *   1. build an input state: random and edge-case register values, a
 *      random T bit, randomised scratch memory - then the reference's
 *      setup function, if the instruction has one;
 *   2. run the reference model on a copy (ref_sh4.c);
 *   3. run the recompiled C on another copy (via the CPUState it expects,
 *      with all memory routed through a logging model);
 *   4. compare every register, T, PC, PR, GBR, the scratch window, and the
 *      exact sequence of memory accesses (address, size, value, order).
 *
 * Usage (semtest passes these through):
 *   run [--vectors N] [--seed N] [--allow-missing] [--verbose]
 */
#include "runtime.h"
#include "ref_sh4.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Case table from semtest: prototypes for the recompiled functions, then
 *   sem_cases[]      {form, raw word, pc, disassembly, function}
 *   sem_forms[]      every instruction form and what semtest did with it
 *   sem_irop_fns[] / sem_irop_checks[]  the IR-op self-test
 */
typedef struct {
    const char* form;
    uint16_t raw;
    uint32_t pc;
    const char* disasm;
    sh4_func fn;
} SemCase;

enum { SEM_TESTED, SEM_NOT_LIFTED, SEM_BRANCH, SEM_FILTERED };
typedef struct {
    const char* form;
    int status;
} SemForm;

typedef struct {
    const char* name;
    sh4_func fn;
} SemIropFn;

typedef struct {
    unsigned fn;
    uint32_t r1, r2;
    uint8_t t;
    uint32_t want_r3, want_r5;
    uint8_t want_t;
} SemIropCheck;

#include "semtest_cases.inc"

/* --- Random numbers --------------------------------------------------------
 * splitmix64: small, fast, and the same sequence on every platform, so a
 * failure reproduces from its seed. */
static uint64_t g_rng;

static uint32_t rng32(void) {
    uint64_t z = (g_rng += 0x9E3779B97F4A7C15ull);
    z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
    z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
    return (uint32_t)((z ^ (z >> 31)) >> 32);
}

uint32_t ref_random(void) { return rng32(); }

/* Values most likely to expose bugs: zero, one, sign and carry boundaries
 * of every width, all-ones, and shift counts around 31/32 in both
 * directions (SHAD/SHLD take negative counts). */
static const uint32_t kEdges[] = {
    0x00000000u, 0x00000001u, 0x00000002u, 0x0000007Fu, 0x00000080u, 0x000000FFu,
    0x00000100u, 0x00007FFFu, 0x00008000u, 0x0000FFFFu, 0x00010000u, 0x7FFFFFFFu,
    0x80000000u, 0x80000001u, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x0000001Fu, 0x00000020u,
    0x00000021u, 0xFFFFFFE0u, 0xFFFFFFE1u, 0x55555555u, 0xAAAAAAAAu,
};
#define EDGE_COUNT (sizeof kEdges / sizeof kEdges[0])

static uint32_t random_value(void) {
    return (rng32() & 1u) ? kEdges[rng32() % EDGE_COUNT] : rng32();
}

/* FPU edge values: zeros, ones, infinities, the largest and smallest normal
 * numbers, denormals, NaNs (0x7FC00000 is signalling on SH-4, 0x7FBFFFFF the
 * default quiet NaN), integer-conversion limits, and some double-precision
 * high words (1.0, infinity, NaN, DBL_MAX, DBL_MIN, 2^31). */
static const uint32_t kFpEdges[] = {
    0x00000000u, 0x80000000u, 0x3F800000u, 0xBF800000u, 0x7F800000u, 0xFF800000u,
    0x7F7FFFFFu, 0xFF7FFFFFu, 0x00800000u, 0x80800000u, 0x007FFFFFu, 0x00000001u,
    0x7FC00000u, 0x7FBFFFFFu, 0x4B000000u, 0x4F000000u, 0xCF000000u, 0x3F000000u,
    0x33800000u, 0x3FF00000u, 0x7FF00000u, 0x7FEFFFFFu, 0x00100000u, 0x41E00000u,
};
#define FP_EDGE_COUNT (sizeof kFpEdges / sizeof kFpEdges[0])

/* Mostly numbers in a range where arithmetic actually rounds (rather than
 * overflowing or underflowing), as single or double precision bit patterns,
 * with edge values and raw random bits mixed in. */
static uint32_t random_fp(unsigned index) {
    uint32_t pick = rng32() % 8u;
    if (pick == 0) return kFpEdges[rng32() % FP_EDGE_COUNT];
    if (pick == 1) return rng32();
    if (index & 1u) return rng32();                                    /* low word of a pair */
    if (pick < 5) return (rng32() & 0x807FFFFFu) | ((107u + rng32() % 41u) << 23);   /* single near 1 */
    return (rng32() & 0x800FFFFFu) | ((1003u + rng32() % 41u) << 20);                 /* double near 1 */
}

/* --- Memory model ----------------------------------------------------------
 * Both sides get the same initial memory; each runs against its own copy.
 * The scratch window holds real bytes; everything else reads as a fixed
 * pattern derived from the address (so PC-relative literal loads, which
 * read the code area, see stable values) and ignores writes. Every access
 * is logged either way. */
#define LOG_MAX 16

typedef struct {
    int write;       /* 0 read, 1 write, 2 store-queue flush (PREF),
                        3 exception handler entered (addr = handler, value = code),
                        4 SLEEP (addr = where execution resumes) */
    unsigned size;
    uint32_t addr;
    uint32_t value;
} Access;

typedef struct {
    uint8_t window[REF_SCRATCH_SIZE];
    Access log[LOG_MAX];
    int count;
    int misaligned;          /* the reference made a misaligned access */
} Memory;

static Memory* g_mem;        /* memory of the side currently running */

static int in_window(uint32_t addr) {
    if (addr >= 0xE0000000u) {
        return 0;            /* P4: on-chip registers, never main RAM */
    }
    return ((addr & 0x1FFFFFFFu) - REF_SCRATCH_BASE) < REF_SCRATCH_SIZE;
}

static uint8_t pattern_byte(uint32_t addr) {
    uint32_t x = (addr & 0x1FFFFFFFu) * 0x9E3779B1u;
    x ^= x >> 15;
    x *= 0x85EBCA77u;
    return (uint8_t)(x >> 13);
}

static void log_access(int write, uint32_t addr, uint32_t value, unsigned size) {
    if (g_mem->count < LOG_MAX) {
        Access* a = &g_mem->log[g_mem->count];
        a->write = write;
        a->size = size;
        a->addr = addr;
        a->value = value;
    }
    ++g_mem->count;
}

static uint32_t mem_read(uint32_t addr, unsigned size) {
    uint32_t v = 0;
    unsigned k;
    for (k = 0; k < size; ++k) {
        uint32_t a = addr + k;
        uint8_t b = in_window(a) ? g_mem->window[(a & 0x1FFFFFFFu) - REF_SCRATCH_BASE] : pattern_byte(a);
        v |= (uint32_t)b << (8u * k);
    }
    log_access(0, addr, v, size);
    return v;
}

static void mem_write(uint32_t addr, uint32_t value, unsigned size) {
    unsigned k;
    if (size < 4) {
        value &= (1u << (8u * size)) - 1u;
    }
    for (k = 0; k < size; ++k) {
        uint32_t a = addr + k;
        if (in_window(a)) {
            g_mem->window[(a & 0x1FFFFFFFu) - REF_SCRATCH_BASE] = (uint8_t)(value >> (8u * k));
        }
    }
    log_access(1, addr, value, size);
}

/* The reference's way in. */
uint32_t ref_read(uint32_t addr, unsigned size) {
    if (addr & (size - 1u)) {
        g_mem->misaligned = 1;
    }
    return mem_read(addr, size);
}

void ref_write(uint32_t addr, uint32_t value, unsigned size) {
    if (addr & (size - 1u)) {
        g_mem->misaligned = 1;
    }
    mem_write(addr, value, size);
}

/* The recompiled code's way in: CPUState.ram is NULL, so runtime.h sends
 * every access to these hooks (after its own alignment check). */
static uint32_t hook_read(CPUState* cpu, uint32_t addr, unsigned size) {
    (void)cpu;
    return mem_read(addr, size);
}

static void hook_write(CPUState* cpu, uint32_t addr, uint32_t value, unsigned size) {
    (void)cpu;
    mem_write(addr, value, size);
}

static uint32_t g_left_to = 0;
static int g_left_code = 0;

/* PREF to the store-queue area: both sides log it as an access, so the
 * compare checks it happened exactly when and where it should. */
void ref_store_queue(uint32_t addr) {
    log_access(2, addr, 0, 32);
}

static void hook_store_queue(CPUState* cpu, uint32_t addr) {
    (void)cpu;
    log_access(2, addr, 0, 32);
}

/* Tolerances the reference grants for approximated FPU results, by physical
 * bank and register; reset for every vector. */
static double g_tol[2][16];
static unsigned g_tol_bank;

void ref_fp_tolerance(unsigned fr_index, double tolerance) {
    if (fr_index < 16) g_tol[g_tol_bank][fr_index] = tolerance;
}

static double fp_value(uint32_t bits) {
    float f;
    memcpy(&f, &bits, sizeof f);
    return (double)f;
}

static int fp_special(uint32_t bits) { return (bits & 0x7F800000u) == 0x7F800000u; }

/* Equal, or both ordinary numbers within the tolerance. */
static int fp_close(uint32_t got, uint32_t want, double tol) {
    double d;
    if (got == want) return 1;
    if (tol <= 0 || fp_special(got) || fp_special(want)) return 0;
    d = fp_value(got) - fp_value(want);
    return (d < 0 ? -d : d) <= tol;
}

/* Exceptions: the reference reports the jump to the handler; on the
 * recompiled side the runtime looks the handler up (find_function) and
 * calls it. The stand-in handler logs the same thing and returns straight
 * to SPC, so the state both sides end with is the state on entry. */
static uint32_t g_handler_addr = 0;

void ref_exception(uint32_t handler, uint32_t code) {
    log_access(3, handler, code, 0);
}

static void stand_in_handler(CPUState* cpu) {
    log_access(3, g_handler_addr, cpu->expevt, 0);
    cpu->pc = cpu->spc;
}

static sh4_func find_handler(uint32_t addr) {
    g_handler_addr = addr;
    return stand_in_handler;
}

void ref_sleep(uint32_t resume) {
    log_access(4, resume, 0, 0);
}

static void hook_sleep(CPUState* cpu, uint32_t resume) {
    (void)cpu;
    log_access(4, resume, 0, 0);
}

static void hook_unrecompiled(CPUState* cpu, uint32_t pc) {
    (void)cpu;
    g_left_code = 1;
    g_left_to = pc;
}

/* --- Moving state between the two sides ------------------------------------
 * When a stage adds CPU state, extend these three: copy in, copy out,
 * compare. */

static void state_to_cpu(const RefState* s, CPUState* c) {
    memset(c, 0, sizeof *c);
    memcpy(c->r, s->r, sizeof c->r);
    c->pc = s->pc;
    c->pr = s->pr;
    c->gbr = s->gbr;
    c->mach = s->mach;
    c->macl = s->macl;
    c->sr_t = (uint8_t)s->t;
    c->sr_s = (uint8_t)s->s;
    c->sr_q = (uint8_t)s->q;
    c->sr_m = (uint8_t)s->m;
    {   /* the reference keeps banks physically; the runtime keeps the current one in fr[] */
        unsigned cur = (s->fpscr >> 21) & 1u;
        memcpy(c->fr, s->bank[cur], sizeof c->fr);
        memcpy(c->xf, s->bank[cur ^ 1u], sizeof c->xf);
    }
    c->fpul = s->fpul;
    c->fpscr = s->fpscr;
    /* SR's other bits, packed the runtime's way. Both sides keep the bank in
     * use in r[], so the banks copy straight across. */
    c->sr_rest = (s->md << 30) | (s->rb << 29) | (s->bl << 28) | (s->fd << 15) | (s->imask << 4);
    memcpy(c->r_bank, s->r_other, sizeof c->r_bank);
    c->vbr = s->vbr;
    c->ssr = s->ssr;
    c->spc = s->spc;
    c->sgr = s->sgr;
    c->dbr = s->dbr;
    c->tra = s->tra;
    c->expevt = s->expevt;
    c->intevt = s->intevt;
    c->ram = NULL;
    c->mmio_read = hook_read;
    c->mmio_write = hook_write;
    c->on_unrecompiled = hook_unrecompiled;
    c->find_function = find_handler;
    c->on_store_queue = hook_store_queue;
    c->on_trapa = NULL;          /* TRAPA takes the hardware path: exception entry */
    c->on_sleep = hook_sleep;
}

static void cpu_to_state(const CPUState* c, RefState* s) {
    memcpy(s->r, c->r, sizeof s->r);
    s->pc = c->pc;
    s->pr = c->pr;
    s->gbr = c->gbr;
    s->mach = c->mach;
    s->macl = c->macl;
    s->t = c->sr_t;
    s->s = c->sr_s;
    s->q = c->sr_q;
    s->m = c->sr_m;
    {
        unsigned cur = (c->fpscr >> 21) & 1u;
        memcpy(s->bank[cur], c->fr, sizeof c->fr);
        memcpy(s->bank[cur ^ 1u], c->xf, sizeof c->xf);
    }
    s->fpul = c->fpul;
    s->fpscr = c->fpscr;
    s->md = (c->sr_rest >> 30) & 1u;
    s->rb = (c->sr_rest >> 29) & 1u;
    s->bl = (c->sr_rest >> 28) & 1u;
    s->fd = (c->sr_rest >> 15) & 1u;
    s->imask = (c->sr_rest >> 4) & 0xFu;
    memcpy(s->r_other, c->r_bank, sizeof s->r_other);
    s->vbr = c->vbr;
    s->ssr = c->ssr;
    s->spc = c->spc;
    s->sgr = c->sgr;
    s->dbr = c->dbr;
    s->tra = c->tra;
    s->expevt = c->expevt;
    s->intevt = c->intevt;
    if (c->sr_rest & ~0x700080F0u) {
        s->md |= 0x80000000u;   /* stray bits in sr_rest: make the compare fail */
    }
}

typedef struct {
    char text[8192];
    size_t len;
} Report;

static void say(Report* r, const char* fmt, unsigned a, unsigned b, unsigned c) {
    if (r->len < sizeof r->text) {
        int n = snprintf(r->text + r->len, sizeof r->text - r->len, fmt, a, b, c);
        if (n > 0) r->len += (size_t)n;
    }
}

/* Returns the number of differences, describing each in `r`. */
static int compare_states(const RefState* got, const RefState* want, Report* r) {
    int diffs = 0;
    unsigned k;
    for (k = 0; k < 16; ++k) {
        if (got->r[k] != want->r[k]) {
            say(r, "      R%-2u   recompiled 0x%08X   reference 0x%08X\n", k, got->r[k], want->r[k]);
            ++diffs;
        }
    }
#define CMP_FIELD(field, label)                                                         \
    if (got->field != want->field) {                                                    \
        say(r, "      " label "   recompiled 0x%08X   reference 0x%08X\n",              \
            got->field, want->field, 0);                                                \
        ++diffs;                                                                        \
    }
    CMP_FIELD(t,   "T  ")
    CMP_FIELD(pc,  "PC ")
    CMP_FIELD(pr,  "PR ")
    CMP_FIELD(gbr, "GBR")
    CMP_FIELD(mach, "MACH")
    CMP_FIELD(macl, "MACL")
    CMP_FIELD(s,   "S  ")
    CMP_FIELD(q,   "Q  ")
    CMP_FIELD(m,   "M  ")
    CMP_FIELD(fpul, "FPUL")
    CMP_FIELD(fpscr, "FPSCR")
    CMP_FIELD(md,  "SR.MD")
    CMP_FIELD(rb,  "SR.RB")
    CMP_FIELD(bl,  "SR.BL")
    CMP_FIELD(fd,  "SR.FD")
    CMP_FIELD(imask, "SR.IMASK")
    CMP_FIELD(vbr, "VBR")
    CMP_FIELD(ssr, "SSR")
    CMP_FIELD(spc, "SPC")
    CMP_FIELD(sgr, "SGR")
    CMP_FIELD(dbr, "DBR")
    CMP_FIELD(tra, "TRA")
    CMP_FIELD(expevt, "EXPEVT")
    CMP_FIELD(intevt, "INTEVT")
#undef CMP_FIELD
    for (k = 0; k < 8; ++k) {
        if (got->r_other[k] != want->r_other[k]) {
            say(r, "      R%u_BANK  recompiled 0x%08X   reference 0x%08X\n", k, got->r_other[k], want->r_other[k]);
            ++diffs;
        }
    }
    {
        unsigned b, cur = (want->fpscr >> 21) & 1u;
        for (b = 0; b < 2; ++b) {
            for (k = 0; k < 16; ++k) {
                if (!fp_close(got->bank[b][k], want->bank[b][k], g_tol[b][k])) {
                    say(r, b == cur ? "      FR%-2u  recompiled 0x%08X   reference 0x%08X\n"
                                    : "      XF%-2u  recompiled 0x%08X   reference 0x%08X\n",
                        k, got->bank[b][k], want->bank[b][k]);
                    ++diffs;
                }
            }
        }
    }
    return diffs;
}

static void describe_log(Report* r, const Memory* m) {
    int k;
    for (k = 0; k < m->count && k < LOG_MAX; ++k) {
        if (m->log[k].write == 2) {
            say(r, "        store-queue flush (PREF) at 0x%08X\n", m->log[k].addr, 0, 0);
            continue;
        }
        if (m->log[k].write == 3) {
            say(r, "        exception 0x%03X: handler at 0x%08X\n", m->log[k].value, m->log[k].addr, 0);
            continue;
        }
        if (m->log[k].write == 4) {
            say(r, "        SLEEP, resuming at 0x%08X\n", m->log[k].addr, 0, 0);
            continue;
        }
        say(r, m->log[k].write ? "        write%u 0x%08X = 0x%08X\n" : "        read%u  0x%08X -> 0x%08X\n",
            m->log[k].size * 8u, m->log[k].addr, m->log[k].value);
    }
    if (m->count == 0) say(r, "        (none)\n", 0, 0, 0);
}

static int compare_memory(const Memory* got, const Memory* want, Report* r) {
    int diffs = 0;
    int same_log = got->count == want->count;
    unsigned k;
    int j;
    for (j = 0; same_log && j < got->count && j < LOG_MAX; ++j) {
        const Access* a = &got->log[j];
        const Access* b = &want->log[j];
        same_log = a->write == b->write && a->size == b->size && a->addr == b->addr && a->value == b->value;
    }
    if (!same_log) {
        say(r, "      memory accesses differ\n", 0, 0, 0);
        say(r, "      recompiled:\n", 0, 0, 0);
        describe_log(r, got);
        say(r, "      reference:\n", 0, 0, 0);
        describe_log(r, want);
        ++diffs;
    }
    for (k = 0; k < REF_SCRATCH_SIZE; ++k) {
        if (got->window[k] != want->window[k]) {
            say(r, "      byte at 0x%08X   recompiled 0x%02X   reference 0x%02X\n",
                REF_SCRATCH_BASE + k, got->window[k], want->window[k]);
            ++diffs;
            break; /* one is enough to point at the problem */
        }
    }
    return diffs;
}

static void describe_input(Report* r, const RefState* s, int fpu) {
    unsigned k;
    say(r, "      inputs:", 0, 0, 0);
    for (k = 0; k < 16; ++k) {
        say(r, (k % 4 == 0) ? "\n        R%-2u=0x%08X" : "  R%-2u=0x%08X", k, s->r[k], 0);
    }
    say(r, "\n        T=%u  PR=0x%08X  GBR=0x%08X", s->t, s->pr, s->gbr);
    say(r, "  MACH=0x%08X  MACL=0x%08X", s->mach, s->macl, 0);
    say(r, "  S=%u Q=%u M=%u\n", s->s, s->q, s->m);
    say(r, "        SR: MD=%u RB=%u", s->md, s->rb, 0);
    say(r, " BL=%u FD=%u IMASK=%u", s->bl, s->fd, s->imask);
    say(r, "  VBR=0x%08X  SSR=0x%08X  SPC=0x%08X", s->vbr, s->ssr, s->spc);
    say(r, "  SGR=0x%08X  DBR=0x%08X\n", s->sgr, s->dbr, 0);
    for (k = 0; k < 8; ++k) {
        say(r, (k % 4 == 0) ? "        R%u_BANK=0x%08X" : "  R%u_BANK=0x%08X", k, s->r_other[k], 0);
        if (k % 4 == 3) say(r, "\n", 0, 0, 0);
    }
    if (fpu) {
        unsigned cur = (s->fpscr >> 21) & 1u;
        say(r, "        FPSCR=0x%08X (PR=%u", s->fpscr, (s->fpscr >> 19) & 1u, 0);
        say(r, " SZ=%u FR=%u", (s->fpscr >> 20) & 1u, cur, 0);
        say(r, " DN=%u RM=%u)  FPUL=0x%08X", (s->fpscr >> 18) & 1u, s->fpscr & 3u, s->fpul);
        for (k = 0; k < 16; ++k) {
            say(r, (k % 4 == 0) ? "\n        FR%-2u=0x%08X" : "  FR%-2u=0x%08X", k, s->bank[cur][k], 0);
        }
        for (k = 0; k < 16; ++k) {
            say(r, (k % 4 == 0) ? "\n        XF%-2u=0x%08X" : "  XF%-2u=0x%08X", k, s->bank[cur ^ 1u][k], 0);
        }
        say(r, "\n", 0, 0, 0);
    }
}

/* --- Crash context ---------------------------------------------------------
 * If recompiled code stops the program (sh4_unimplemented, a misaligned
 * access, ...), runtime.h exits with status 70 (SH4_EXIT_ON_FATAL). Say
 * which test was running when that happened. */
static const SemCase* g_running_case = NULL;
static unsigned g_running_vector = 0;

static void report_crash_context(void) {
    if (g_running_case != NULL) {
        fprintf(stderr, "semtest: the program stopped while running %s (\"%s\", word 0x%04X at 0x%08X), vector %u\n",
                g_running_case->form, g_running_case->disasm, (unsigned)g_running_case->raw,
                (unsigned)g_running_case->pc, g_running_vector);
    }
}

/* --- Running one case ------------------------------------------------------ */

static const RefEntry* find_ref(const char* form) {
    const RefEntry* e;
    for (e = ref_table; e->form != NULL; ++e) {
        if (strcmp(e->form, form) == 0) return e;
    }
    return NULL;
}

static uint64_t mix64(uint64_t x) {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDull;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ull;
    return x ^ (x >> 33);
}

/* Builds input vector `v`. The first EDGE_COUNT^2 * 2 vectors sweep every
 * pair of edge values through the instruction's n and m fields (and R0),
 * with T both ways; the rest are random. */
static void make_input(const SemCase* c, unsigned v, RefState* s, Memory* mem) {
    const unsigned sweep = (unsigned)(EDGE_COUNT * EDGE_COUNT * 2);
    unsigned k;
    for (k = 0; k < 16; ++k) s->r[k] = random_value();
    s->pr = random_value();
    s->gbr = random_value();
    s->pc = rng32();
    s->mach = random_value();
    s->macl = random_value();
    s->t = rng32() & 1u;
    s->s = rng32() & 1u;
    s->q = rng32() & 1u;
    s->m = rng32() & 1u;
    for (k = 0; k < 16; ++k) {
        s->bank[0][k] = random_fp(k);
        s->bank[1][k] = random_fp(k);
    }
    s->fpul = (rng32() & 1u) ? random_fp(0) : random_value();
    s->fpscr = rng32() & 0x003FFFFFu;
    s->md = rng32() & 1u;
    s->rb = rng32() & 1u;
    s->bl = rng32() & 1u;
    s->fd = 0;               /* FD = 1 makes FPU instructions stop (see the README) */
    s->imask = rng32() & 0xFu;
    for (k = 0; k < 8; ++k) s->r_other[k] = random_value();
    s->vbr = random_value();
    s->ssr = random_value();
    s->spc = random_value();
    s->sgr = random_value();
    s->dbr = random_value();
    s->tra = random_value();
    s->expevt = random_value();
    s->intevt = random_value();
    if (v < sweep) {
        unsigned a = (v / 2) / EDGE_COUNT, b = (v / 2) % EDGE_COUNT;
        unsigned n = (c->raw >> 8) & 0xFu, m = (c->raw >> 4) & 0xFu;
        s->r[0] = kEdges[b];
        s->r[m] = kEdges[b];
        s->r[n] = kEdges[a];
        s->t = v & 1u;
        {   /* the same sweep through the FPU registers the fields name */
            unsigned cur = (s->fpscr >> 21) & 1u;
            s->bank[cur][0] = kFpEdges[b % FP_EDGE_COUNT];
            s->bank[cur][m] = kFpEdges[b % FP_EDGE_COUNT];
            s->bank[cur][n] = kFpEdges[a % FP_EDGE_COUNT];
            if (v & 2u) { s->bank[cur][n | 1u] = 0; s->bank[cur][m | 1u] = 0; }
            s->fpul = (v & 2u) ? kFpEdges[a % FP_EDGE_COUNT] : kEdges[a];
        }
    }
    memset(mem, 0, sizeof *mem);
    for (k = 0; k < REF_SCRATCH_SIZE; k += 4) {
        uint32_t x = rng32();
        memcpy(&mem->window[k], &x, 4);
    }
}

typedef struct {
    unsigned vectors;
    uint32_t seed;
    int verbose;
} Options;

/* Returns the number of failing vectors. */
static unsigned run_case(const SemCase* c, const RefEntry* ref, const Options* opt, int* header_printed,
                         int* setup_error) {
    unsigned failures = 0;
    unsigned v;
    const unsigned total = (unsigned)(EDGE_COUNT * EDGE_COUNT * 2) + opt->vectors;
    RefInsn insn;
    insn.raw = c->raw;
    insn.pc = c->pc;

    g_rng = mix64(opt->seed ^ ((uint64_t)c->raw << 32) ^ c->pc);
    g_running_case = c;

    for (v = 0; v < total; ++v) {
        RefState input, want, got;
        Memory init_mem, ref_mem, rc_mem;
        CPUState cpu;
        Report report;
        int diffs;

        make_input(c, v, &input, &init_mem);
        if (ref->setup != NULL) ref->setup(&input, &insn);

        /* Reference. It runs first, so a setup mistake that would make the
         * recompiled code fault is caught and explained here instead. */
        want = input;
        ref_mem = init_mem;
        g_mem = &ref_mem;
        memset(g_tol, 0, sizeof g_tol);
        g_tol_bank = (input.fpscr >> 21) & 1u;
        ref->exec(&want, &insn);
        want.pc = want.pr;   /* the RTS that follows the instruction */
        if (ref_mem.misaligned) {
            if (!*header_printed) {
                printf("  FAIL  %s\n", c->form);
                *header_printed = 1;
            }
            printf("    %s (word 0x%04X at 0x%08X), vector %u: the reference made a misaligned access.\n"
                   "      The test setup is wrong (or missing): this form needs a setup function in\n"
                   "      ref_sh4.c that points its address registers into the scratch window.\n"
                   "      (Skipping this form's other encodings.)\n",
                   c->disasm, (unsigned)c->raw, (unsigned)c->pc, v);
            *setup_error = 1;
            g_running_case = NULL;
            return failures + 1;
        }

        /* Recompiled code. */
        rc_mem = init_mem;
        g_mem = &rc_mem;
        state_to_cpu(&input, &cpu);
        g_left_code = 0;
        g_running_vector = v;
        c->fn(&cpu);
        cpu_to_state(&cpu, &got);

        report.len = 0;
        report.text[0] = '\0';
        if (g_left_code) {
            say(&report, "      control left the recompiled code for 0x%08X (a non-branch must fall through)\n",
                g_left_to, 0, 0);
        }
        diffs = g_left_code + compare_states(&got, &want, &report) + compare_memory(&rc_mem, &ref_mem, &report);
        if (diffs > 0) {
            ++failures;
            if (failures <= 3 || opt->verbose) {
                Report in;
                in.len = 0;
                in.text[0] = '\0';
                describe_input(&in, &input, c->form[0] == 'F' || strstr(c->form, "FP") != NULL);
                if (!*header_printed) {
                    printf("  FAIL  %s\n", c->form);
                    *header_printed = 1;
                }
                printf("    %s (word 0x%04X at 0x%08X), vector %u:\n%s%s", c->disasm, (unsigned)c->raw,
                       (unsigned)c->pc, v, in.text, report.text);
            }
        }
    }
    g_running_case = NULL;
    return failures;
}

/* --- IR-op self-test --------------------------------------------------------
 * The Stage 0 IR ops have no lifted instruction using them yet, so semtest
 * also emits a small function per op (R1, R2, T in; R3, R5, T out) and the
 * expected results, computed independently in C++. This runs them. */

/* Called by the CallHelper self-test functions (declared in program.c). */
uint32_t sh4_semtest_mix(CPUState* cpu, uint32_t a, uint32_t b);
void sh4_semtest_poke(CPUState* cpu);

uint32_t sh4_semtest_mix(CPUState* cpu, uint32_t a, uint32_t b) {
    return (a * 2654435761u) ^ (b << 1) ^ cpu->r[4];
}

void sh4_semtest_poke(CPUState* cpu) {
    cpu->r[5] = cpu->r[1] ^ 0x5EEDF00Du;
}

static unsigned run_irop_selftest(void) {
    unsigned failures = 0;
    unsigned k;
    for (k = 0; k < sem_irop_check_count; ++k) {
        const SemIropCheck* ck = &sem_irop_checks[k];
        CPUState cpu;
        memset(&cpu, 0, sizeof cpu);
        cpu.r[1] = ck->r1;
        cpu.r[2] = ck->r2;
        cpu.r[3] = 0xDEAD0003u;
        cpu.r[4] = 0x13579BDFu;
        cpu.r[5] = 0xDEAD0005u;
        cpu.sr_t = ck->t;
        sem_irop_fns[ck->fn].fn(&cpu);
        if (cpu.r[3] != ck->want_r3 || cpu.r[5] != ck->want_r5 || cpu.sr_t != ck->want_t) {
            if (++failures <= 10) {
                printf("  FAIL  IR op %s: R1=0x%08X R2=0x%08X T=%u -> R3=0x%08X R5=0x%08X T=%u,"
                       " expected R3=0x%08X R5=0x%08X T=%u\n",
                       sem_irop_fns[ck->fn].name, (unsigned)ck->r1, (unsigned)ck->r2, (unsigned)ck->t,
                       (unsigned)cpu.r[3], (unsigned)cpu.r[5], (unsigned)cpu.sr_t,
                       (unsigned)ck->want_r3, (unsigned)ck->want_r5, (unsigned)ck->want_t);
            }
        }
    }
    return failures;
}

/* --- Main ------------------------------------------------------------------ */

static int form_status(const char* form) {
    unsigned k;
    for (k = 0; k < sem_form_count; ++k) {
        if (strcmp(sem_forms[k].form, form) == 0) return sem_forms[k].status;
    }
    return -1;
}

int main(int argc, char** argv) {
    Options opt;
    int allow_missing = 0;
    int k;
    unsigned c, forms_ok = 0, forms_failed = 0, irop_failures;
    unsigned no_ref = 0, pending = 0, bad_names = 0, encodings = 0;
    const RefEntry* e;

    opt.vectors = 2000;
    opt.seed = 0x5EED5EEDu;
    opt.verbose = 0;
    for (k = 1; k < argc; ++k) {
        if (strcmp(argv[k], "--vectors") == 0 && k + 1 < argc) {
            opt.vectors = (unsigned)strtoul(argv[++k], NULL, 0);
        } else if (strcmp(argv[k], "--seed") == 0 && k + 1 < argc) {
            opt.seed = (uint32_t)strtoul(argv[++k], NULL, 0);
        } else if (strcmp(argv[k], "--allow-missing") == 0) {
            allow_missing = 1;
        } else if (strcmp(argv[k], "--verbose") == 0) {
            opt.verbose = 1;
        } else {
            fprintf(stderr, "driver: unknown argument %s\n", argv[k]);
            return 2;
        }
    }
    atexit(report_crash_context);

    printf("IR-op self-test: %u checks over %u functions\n", (unsigned)sem_irop_check_count,
           (unsigned)sem_irop_fn_count);
    irop_failures = run_irop_selftest();
    printf("  %s\n\n", irop_failures == 0 ? "ok" : "FAILED");

    /* (No %llu/%zu anywhere: old Windows C runtimes misread them.) */
    printf("Instructions: %u random vectors + %u edge-value vectors per encoding, seed 0x%08X\n",
           opt.vectors, (unsigned)(EDGE_COUNT * EDGE_COUNT * 2), (unsigned)opt.seed);

    /* Cases arrive grouped by form; walk them one form at a time. */
    for (c = 0; c < sem_case_count;) {
        const char* form = sem_cases[c].form;
        const RefEntry* ref = find_ref(form);
        unsigned first = c, failed_vectors = 0;
        int header = 0, setup_error = 0;
        while (c < sem_case_count && strcmp(sem_cases[c].form, form) == 0) ++c;
        encodings += c - first;
        if (ref == NULL) {
            printf("  MISSING  %-26s lifted, but ref_sh4.c has no reference - untested\n", form);
            ++no_ref;
            continue;
        }
        for (; first < c && !setup_error; ++first) {
            failed_vectors += run_case(&sem_cases[first], ref, &opt, &header, &setup_error);
        }
        if (failed_vectors == 0) {
            ++forms_ok;
            if (opt.verbose) printf("  ok    %s\n", form);
        } else {
            ++forms_failed;
            printf("        %u failing vector(s) in total for %s\n", failed_vectors, form);
        }
    }

    for (e = ref_table; e->form != NULL; ++e) {
        int status = form_status(e->form);
        if (status < 0) {
            printf("  BAD NAME %-26s in ref_sh4.c matches no instruction form (typo?)\n", e->form);
            ++bad_names;
        } else if (status == SEM_NOT_LIFTED) {
            ++pending;
            if (opt.verbose) printf("  pending  %s (reference ready, not lifted yet)\n", e->form);
        }
    }

    printf("\nSummary\n");
    printf("  verified       %3u instruction forms (%u encodings)\n", forms_ok, encodings);
    printf("  FAILED         %3u\n", forms_failed);
    printf("  no reference   %3u   lifted but untested%s\n", no_ref,
           allow_missing ? " (allowed by --allow-missing)" : "");
    printf("  pending        %3u   reference written, lifter not done yet\n", pending);
    if (bad_names) printf("  bad names      %3u\n", bad_names);
    printf("  IR-op self-test %s\n", irop_failures == 0 ? "ok" : "FAILED");

    if (forms_failed || irop_failures || bad_names || (no_ref && !allow_missing)) {
        printf("\nsemtest: FAILED\n");
        return 1;
    }
    printf("\nsemtest: all checks passed\n");
    return 0;
}
