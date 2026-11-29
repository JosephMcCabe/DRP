#pragma once
#include <float.h>
#include <math.h>
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Dreamcast main RAM: 16 MB at physical 0x0C000000, mirrored through
// 0x0FFFFFFF (area 3).
#define SH4_RAM_SIZE 0x01000000u

typedef struct CPUState CPUState;

// Host hooks for guest addresses that aren't main RAM (hardware
// registers, VRAM, sound RAM, the P4 on-chip region...). `size` is
// 1, 2 or 4. Either may be NULL, in which case any access that reaches
// it aborts with a diagnostic.
typedef uint32_t (*sh4_mmio_read_fn)(CPUState* cpu, uint32_t addr, unsigned size);
typedef void (*sh4_mmio_write_fn)(CPUState* cpu, uint32_t addr, uint32_t value, unsigned size);

// Called when control reaches guest address `pc` that the running
// function doesn't contain (a branch out of the decoded code, or code
// that ran off its end). After the hook returns, the emitted function
// returns too. NULL means abort - the safe default until a host
// dispatcher exists to look `pc` up among other recompiled functions.
typedef void (*sh4_unrecompiled_fn)(CPUState* cpu, uint32_t pc);

// Called when guest code executes PREF on an address in the store-queue
// area (0xE0000000-0xE3FFFFFF): the SH-4 then writes one of its two 32-byte
// store queues out to external memory (bit 5 of `addr` picks which; QACR0/1
// give the destination's top bits). KallistiOS uses this to feed the PVR's
// tile accelerator and for fast copies. The guest fills the queues with
// ordinary stores to that same area, which reach mmio_write, so a host that
// supports store queues buffers those writes there and flushes them here.
// NULL means stop: dropping the flush would silently lose the data.
typedef void (*sh4_store_queue_fn)(CPUState* cpu, uint32_t addr);

// TRAPA #imm. With this set, the host handles the trap itself (a system
// call it emulates, say) and execution continues after the TRAPA. Without
// it, the runtime does what the hardware does - exception entry, then the
// guest's own handler at VBR + 0x100, if that was recompiled (see
// sh4_raise_exception) - or stops if it can't.
typedef void (*sh4_trapa_fn)(CPUState* cpu, uint32_t imm);

// SLEEP: the CPU waits for an interrupt. The host decides what that means
// (run its main loop, deliver an interrupt with sh4_raise_interrupt(...,
// resume), ...); execution continues at `resume`, the instruction after the
// SLEEP, when it returns. NULL means stop.
typedef void (*sh4_sleep_fn)(CPUState* cpu, uint32_t resume);

// A recompiled guest function. Each one takes over the guest's state,
// runs until the guest function returns (RTS), and sets cpu->pc to the
// address it returned to.
typedef void (*sh4_func)(CPUState* cpu);

// Maps a guest address to the recompiled function that starts there, or
// NULL. emitProgramC() generates one, sh4_program_find_function, for the
// functions it recompiled; the host stores it in CPUState::find_function.
typedef sh4_func (*sh4_find_function_fn)(uint32_t addr);
sh4_func sh4_program_find_function(uint32_t addr);

// Machine state every emitted function receives a pointer to. Mirrors
// the register set in ir.hpp's `Reg` enum: R0-R15 general purpose,
// PC/PR/GBR, MACH/MACL (the multiply-accumulate result), and the SR bits
// lifted instructions use - T, S (MAC saturation), Q and M (division) -
// each stored as 0/1 rather than packed into a full SR word; then the FPU,
// the system registers and the register bank.
// The host owns `ram` (SH4_RAM_SIZE bytes) and sets the hooks. After
// zeroing it, call sh4_cpu_reset() to get the power-on SR and FPSCR.
//
// `pc` isn't updated per instruction. It records where control went when
// a recompiled function last handed control back: the return address of
// an RTS, or the address passed to the unrecompiled-code hook.
struct CPUState {
    uint32_t r[16];
    uint32_t pc;
    uint32_t pr;
    uint32_t gbr;
    uint32_t mach;
    uint32_t macl;
    uint8_t sr_t;
    uint8_t sr_s;
    uint8_t sr_q;
    uint8_t sr_m;

    // FPU. Registers hold raw IEEE-754 bit patterns, never C floats, so
    // moves (FMOV, FLDS/FSTS) and sign operations (FABS/FNEG) are bit-exact
    // even for NaNs. fr[] is always the bank FPSCR.FR currently selects and
    // xf[] the other one: changing FR swaps the two arrays (see
    // sh4_write_fpscr), so code indexes fr[] directly. A double DRn is the
    // pair fr[n] (high word) : fr[n+1] (low word). (64-bit FMOV moves fr[n]
    // to/from the lower address: see the lifter's FMOV notes.)
    // Hardware resets FPSCR to SH4_FPSCR_RESET (round to zero, denormals
    // flushed); a host that zeroes CPUState gets round-to-nearest and DN=0.
    uint32_t fr[16];
    uint32_t xf[16];
    uint32_t fpul;
    uint32_t fpscr;   // change only through sh4_write_fpscr()

    // The rest of SR - MD (bit 30), RB (29), BL (28), FD (15), IMASK (7-4) -
    // in their SR bit positions; T, S, Q and M live in the fields above.
    // Read and write the whole register with sh4_read_sr()/sh4_write_sr()
    // (which swaps register banks). r[0..7] are always the bank in use
    // (bank 1 when MD = 1 and RB = 1, else bank 0); r_bank[] is the other
    // one, the Rn_BANK registers of LDC/STC.
    uint32_t sr_rest;
    uint32_t r_bank[8];
    uint32_t vbr;     // exception vector base
    uint32_t ssr;     // SR saved on exception entry
    uint32_t spc;     // PC saved on exception entry
    uint32_t sgr;     // R15 saved on exception entry
    uint32_t dbr;     // debug vector base
    // Exception event registers, memory-mapped at 0xFF000020/24/28.
    uint32_t tra;     // TRAPA immediate << 2
    uint32_t expevt;  // exception code
    uint32_t intevt;  // interrupt code

    uint8_t* ram;
    sh4_mmio_read_fn mmio_read;
    sh4_mmio_write_fn mmio_write;
    sh4_unrecompiled_fn on_unrecompiled;
    sh4_find_function_fn find_function;
    sh4_store_queue_fn on_store_queue;
    sh4_trapa_fn on_trapa;
    sh4_sleep_fn on_sleep;
};

// --- Stopping points --------------------------------------------------------
//
// Emitted code never skips something it can't do: it stops here instead,
// saying where and why. All of these go to stderr.

// How a stop ends the process. abort() by default, so a debugger breaks
// right there and crash dumps get written. Define SH4_EXIT_ON_FATAL (e.g.
// -DSH4_EXIT_ON_FATAL) to exit with status 70 instead - useful in automated
// tests, where abort() on Windows can open an error-report dialog and hang.
static inline void sh4_die(void) {
    fflush(stderr);
#ifdef SH4_EXIT_ON_FATAL
    exit(70);
#else
    abort();
#endif
}

// Every stop goes through sh4_stop(), which formats its message (printf
// style, no trailing newline) and then:
//   - with SH4_FATAL_HANDLER defined to the name of a host function
//         void NAME(const char* message);
//     hands the message to that function first. The function may longjmp
//     out - a test harness (fntest) uses this to catch a stop and carry on
//     with the next case. If it returns, the stop continues as below.
//     Define it the same way for every C file of the program.
//   - prints "message\n" to stderr and ends the process with sh4_die().
#ifdef SH4_FATAL_HANDLER
void SH4_FATAL_HANDLER(const char* message);
#endif

#if defined(__GNUC__) || defined(__clang__)
__attribute__((format(printf, 1, 2)))
#endif
static inline void sh4_stop(const char* format, ...) {
    char message[512];
    va_list args;
    va_start(args, format);
    vsnprintf(message, sizeof message, format, args);
    va_end(args);
#ifdef SH4_FATAL_HANDLER
    SH4_FATAL_HANDLER(message);
#endif
    fprintf(stderr, "%s\n", message);
    sh4_die();
}

// A guest instruction this recompiler can't execute (LDTLB, an invalid
// encoding, a branch in a delay slot, or a delay slot outside the decoded
// code).
static inline void sh4_unimplemented(CPUState* cpu, uint32_t pc, uint32_t raw, const char* reason) {
    (void)cpu;
    sh4_stop("sh4: stopped at 0x%08X (word 0x%04X): %s", (unsigned)pc, (unsigned)raw, reason);
}

// An FPU instruction in an FPU mode it can't run in (FMAC with FPSCR.PR = 1,
// PR and SZ both set, ...). The lifter handles the instruction; this mode
// is undefined or an illegal instruction on the SH-4.
static inline void sh4_fpu_mode_stop(CPUState* cpu, uint32_t pc, uint32_t raw, const char* reason) {
    sh4_stop("sh4: stopped at 0x%08X (word 0x%04X): %s (FPSCR = 0x%08X)", (unsigned)pc, (unsigned)raw,
             reason, (unsigned)cpu->fpscr);
}

// Control is leaving this function for guest code it doesn't contain.
static inline void sh4_unrecompiled(CPUState* cpu, uint32_t pc) {
    cpu->pc = pc;
    if (cpu->on_unrecompiled != NULL) {
        cpu->on_unrecompiled(cpu, pc);
        return;
    }
    sh4_stop("sh4: control reached 0x%08X, which was not recompiled", (unsigned)pc);
}

// --- Calls and jumps between recompiled functions ---------------------------
//
// Direct calls (BSR to a recompiled function) are plain C calls. These
// handle everything whose target is only known at run time.

// Calls the recompiled function at `addr` (JSR, BSRF, or a BSR whose
// callee wasn't recompiled). Not a function entry: the unrecompiled-code
// path, which stops unless the host installed a handler.
static inline void sh4_call(CPUState* cpu, uint32_t addr) {
    sh4_func fn = (cpu->find_function != NULL) ? cpu->find_function(addr) : NULL;
    if (fn != NULL) {
        fn(cpu);
        return;
    }
    sh4_unrecompiled(cpu, addr);
}

// JMP/BRAF: a jump (not a call) to `addr`. Treated as a tail call: the
// function there runs and its RTS returns to *our* caller, because PR
// still holds our caller's return address. The emitted code returns right
// after this. Jumps to addresses that aren't function entries (switch
// jump tables) aren't supported yet and stop.
static inline void sh4_jump(CPUState* cpu, uint32_t addr) {
    sh4_call(cpu, addr);
}

// After a call, the callee's RTS must have returned to the instruction
// after the call. If guest code rewrote PR to return somewhere else, C's
// call stack and the guest's disagree; stop rather than continue in the
// wrong place.
static inline void sh4_check_return(CPUState* cpu, uint32_t expected) {
    if (cpu->pc != expected) {
        sh4_stop("sh4: call returned to 0x%08X, but the caller expected 0x%08X",
                 (unsigned)cpu->pc, (unsigned)expected);
    }
}

// --- Calls from refined C ---------------------------------------------------
//
// A refined function (the recompiled C rewritten by hand or by refine.py)
// calls other recompiled functions through these, so each callee still sees
// exactly the guest call it was compiled for: arguments in R4-R7, PR = the
// guest return address `ret` (the address after the original call's delay
// slot - callees may save PR on the stack, and their RTS returns to it), and
// the same return check as an emitted call. Each returns R0, the callee's
// result. All arguments are evaluated before any register is written, so
// nested calls are safe:
//     m = sh4_invoke2(cpu, sh4_fn_8C010000, 0x8C01003Eu, lo, sh4_invoke2(...));
// Arguments past the fourth go on the guest stack, as the original code
// did, before the call.
static inline uint32_t sh4_invoke(CPUState* cpu, sh4_func fn, uint32_t ret) {
    cpu->pr = ret;
    fn(cpu);
    sh4_check_return(cpu, ret);
    return cpu->r[0];
}

static inline uint32_t sh4_invoke1(CPUState* cpu, sh4_func fn, uint32_t ret, uint32_t a0) {
    cpu->r[4] = a0;
    return sh4_invoke(cpu, fn, ret);
}

static inline uint32_t sh4_invoke2(CPUState* cpu, sh4_func fn, uint32_t ret, uint32_t a0, uint32_t a1) {
    cpu->r[4] = a0;
    cpu->r[5] = a1;
    return sh4_invoke(cpu, fn, ret);
}

static inline uint32_t sh4_invoke3(CPUState* cpu, sh4_func fn, uint32_t ret, uint32_t a0, uint32_t a1,
                                   uint32_t a2) {
    cpu->r[4] = a0;
    cpu->r[5] = a1;
    cpu->r[6] = a2;
    return sh4_invoke(cpu, fn, ret);
}

static inline uint32_t sh4_invoke4(CPUState* cpu, sh4_func fn, uint32_t ret, uint32_t a0, uint32_t a1,
                                   uint32_t a2, uint32_t a3) {
    cpu->r[4] = a0;
    cpu->r[5] = a1;
    cpu->r[6] = a2;
    cpu->r[7] = a3;
    return sh4_invoke(cpu, fn, ret);
}

// The same for a callee known only by its address at run time (a function
// pointer; JSR/BSRF in the original): goes through CPUState::find_function,
// like an emitted indirect call.
static inline uint32_t sh4_invoke_at(CPUState* cpu, uint32_t addr, uint32_t ret) {
    cpu->pr = ret;
    sh4_call(cpu, addr);
    sh4_check_return(cpu, ret);
    return cpu->r[0];
}

static inline uint32_t sh4_invoke_at1(CPUState* cpu, uint32_t addr, uint32_t ret, uint32_t a0) {
    cpu->r[4] = a0;
    return sh4_invoke_at(cpu, addr, ret);
}

static inline uint32_t sh4_invoke_at2(CPUState* cpu, uint32_t addr, uint32_t ret, uint32_t a0, uint32_t a1) {
    cpu->r[4] = a0;
    cpu->r[5] = a1;
    return sh4_invoke_at(cpu, addr, ret);
}

static inline uint32_t sh4_invoke_at3(CPUState* cpu, uint32_t addr, uint32_t ret, uint32_t a0, uint32_t a1,
                                      uint32_t a2) {
    cpu->r[4] = a0;
    cpu->r[5] = a1;
    cpu->r[6] = a2;
    return sh4_invoke_at(cpu, addr, ret);
}

static inline uint32_t sh4_invoke_at4(CPUState* cpu, uint32_t addr, uint32_t ret, uint32_t a0, uint32_t a1,
                                      uint32_t a2, uint32_t a3) {
    cpu->r[4] = a0;
    cpu->r[5] = a1;
    cpu->r[6] = a2;
    cpu->r[7] = a3;
    return sh4_invoke_at(cpu, addr, ret);
}

// The IR for a block didn't say where control goes next. That's a bug in
// the recompiler, not the guest program.
static inline void sh4_no_successor(uint32_t blockPc) {
    sh4_stop("sh4: block at 0x%08X ended without a known successor (recompiler bug)",
             (unsigned)blockPc);
}

// CMP/STR: true if any of the four byte lanes of `a` and `b` are
// equal. There's no single C operator for this, so emitted code calls
// out to this helper rather than inlining the byte-compare logic at
// every call site.
static inline uint8_t sh4_cmp_str(uint32_t a, uint32_t b) {
    uint32_t x = a ^ b;
    return (uint8_t)(
        ((x & 0x000000FFu) == 0) ||
        ((x & 0x0000FF00u) == 0) ||
        ((x & 0x00FF0000u) == 0) ||
        ((x & 0xFF000000u) == 0));
}

// --- Instruction helpers (IROpcode::CallHelper targets) ----------------------
//
// Instructions whose semantics would be awkward or undefined as plain C
// expressions. Each takes the CPUState first (the CallHelper convention),
// even when it doesn't need it.

// SHAD Rm,Rn / SHLD Rm,Rn: shift `value` by the count in `count` (Rm).
// Rm >= 0 shifts left by Rm & 31. Rm < 0 shifts right by (~Rm & 31) + 1,
// i.e. 1..32 - and a C shift by 32 is undefined, so that case is spelled out:
// SHAD then gives the sign everywhere (0 or 0xFFFFFFFF), SHLD gives 0. The
// arithmetic shift uses unsigned arithmetic only (C99 leaves >> on negative
// values implementation-defined).
static inline uint32_t sh4_shad(CPUState* cpu, uint32_t value, uint32_t count) {
    unsigned k;
    (void)cpu;
    if ((count & 0x80000000u) == 0) {
        return value << (count & 31u);
    }
    if ((count & 31u) == 0) {
        return (value & 0x80000000u) ? 0xFFFFFFFFu : 0u;
    }
    k = ((~count) & 31u) + 1u; /* 1..31 here */
    return (value >> k) | (uint32_t)((0u - (value >> 31)) << (32u - k));
}

static inline uint32_t sh4_shld(CPUState* cpu, uint32_t value, uint32_t count) {
    (void)cpu;
    if ((count & 0x80000000u) == 0) {
        return value << (count & 31u);
    }
    if ((count & 31u) == 0) {
        return 0u;
    }
    return value >> (((~count) & 31u) + 1u);
}

// DIV1 Rm,Rn: one step of SH-4 non-restoring division. Takes Rn and Rm,
// returns the new Rn, and updates Q and T (reads M). This is the manual's
// eight-way case table folded into its pattern: shift T into Rn; subtract
// Rm when the old Q equals M, else add it; the new Q is the bit shifted out
// of Rn, xor M, xor the borrow/carry of that subtract/add; T = (Q == M).
static inline uint32_t sh4_div1(CPUState* cpu, uint32_t rn, uint32_t rm) {
    uint8_t q = (uint8_t)(rn >> 31);
    uint32_t shifted = (rn << 1) | (uint32_t)(cpu->sr_t & 1u);
    uint32_t result;
    uint8_t carry;
    if (cpu->sr_q == cpu->sr_m) {
        result = shifted - rm;
        carry = (uint8_t)(result > shifted);   /* borrow */
    } else {
        result = shifted + rm;
        carry = (uint8_t)(result < shifted);   /* carry */
    }
    q = (uint8_t)(q ^ cpu->sr_m ^ carry);
    cpu->sr_q = q;
    cpu->sr_t = (uint8_t)(q == cpu->sr_m);
    return result;
}

// Sign-extends to 64 bits without signed conversions of out-of-range values.
static inline int64_t sh4_sext32_64(uint32_t v) {
    return (int64_t)(v & 0x7FFFFFFFu) - ((v & 0x80000000u) ? (int64_t)0x80000000 : 0);
}

// MAC.L @Rm+,@Rn+ (after the two loads): MAC += (signed) a * b. With S = 1
// the result saturates to 48 bits, as the SH7091 does it (QEMU's
// hardware-verified fix, 2024): clamp to [-2^47, 2^47 - 1], and if the
// 64-bit add itself overflowed, take the bound on MAC's side.
static inline void sh4_mac_l(CPUState* cpu, uint32_t a, uint32_t b) {
    const uint64_t upper = 0x00007FFFFFFFFFFFull, lower = 0xFFFF800000000000ull;
    const uint64_t bias = 0x8000000000000000ull;   /* signed compare via unsigned */
    uint64_t mac = ((uint64_t)cpu->mach << 32) | cpu->macl;
    uint64_t product = (uint64_t)(sh4_sext32_64(a) * sh4_sext32_64(b));
    uint64_t sum = mac + product;
    if (cpu->sr_s) {
        if (((~(mac ^ product) & (mac ^ sum)) >> 63) != 0) {
            sum = (mac >> 63) ? lower : upper;
        } else if ((sum ^ bias) > (upper ^ bias)) {
            sum = upper;
        } else if ((sum ^ bias) < (lower ^ bias)) {
            sum = lower;
        }
    }
    cpu->mach = (uint32_t)(sum >> 32);
    cpu->macl = (uint32_t)sum;
}

// MAC.W @Rm+,@Rn+ (after the two loads; a and b are the 16-bit values):
// MAC += (signed 16 x 16) a * b. With S = 1, as the SH7091 does it: a 32-bit
// saturating add on MACL alone; on overflow MACL gets the bound and MACH is
// set to 1, otherwise MACH is left alone.
static inline void sh4_mac_w(CPUState* cpu, uint32_t a, uint32_t b) {
    int64_t sa = (int64_t)(a & 0x7FFFu) - ((a & 0x8000u) ? 0x8000 : 0);
    int64_t sb = (int64_t)(b & 0x7FFFu) - ((b & 0x8000u) ? 0x8000 : 0);
    int64_t product = sa * sb;                         /* |product| <= 2^30 */
    if (cpu->sr_s) {
        int64_t sum = sh4_sext32_64(cpu->macl) + product;
        if (sum > 0x7FFFFFFF) {
            cpu->macl = 0x7FFFFFFFu;
            cpu->mach = 1;
        } else if (sum < -(int64_t)0x80000000) {
            cpu->macl = 0x80000000u;
            cpu->mach = 1;
        } else {
            cpu->macl = (uint32_t)(uint64_t)sum;
        }
    } else {
        uint64_t mac = ((uint64_t)cpu->mach << 32) | cpu->macl;
        mac += (uint64_t)product;                      /* wraps modulo 2^64 */
        cpu->mach = (uint32_t)(mac >> 32);
        cpu->macl = (uint32_t)mac;
    }
}

// PREF @Rn: a prefetch hint, which changes nothing we model - except in the
// store-queue area, where it's a store-queue flush the host must perform
// (see sh4_store_queue_fn).
static inline void sh4_pref(CPUState* cpu, uint32_t addr) {
    if ((addr & 0xFC000000u) != 0xE0000000u) {
        return;
    }
    if (cpu->on_store_queue != NULL) {
        cpu->on_store_queue(cpu, addr);
        return;
    }
    sh4_stop("sh4: PREF @0x%08X flushes a store queue, but the host has no store-queue handler"
             " (CPUState.on_store_queue)", (unsigned)addr);
}

// OCBI / OCBP / OCBWB @Rn: operand-cache maintenance (invalidate, purge,
// write back). No cache is modelled - memory is always up to date - so these
// do nothing. They're kept as named calls so the emitted C still says what
// the guest did, and so a host could hook them if it ever needs to. (One
// difference from hardware: OCBI throws away a dirty cache line's data
// unwritten; code that depended on losing data that way would behave
// differently here. Real programs use it on buffers they're about to read
// fresh from hardware, where it makes no difference.)
static inline void sh4_ocbi(CPUState* cpu, uint32_t addr)  { (void)cpu; (void)addr; }
static inline void sh4_ocbp(CPUState* cpu, uint32_t addr)  { (void)cpu; (void)addr; }
static inline void sh4_ocbwb(CPUState* cpu, uint32_t addr) { (void)cpu; (void)addr; }

// --- Guest memory -----------------------------------------------------------
//
// Address handling assumes the MMU is off, which is how Dreamcast games
// normally run: the top three address bits only select the P0-P3 region
// (cached/uncached views of the same memory), so they're masked off to get
// the 29-bit physical address. P4 (0xE0000000 and up) is on-chip control
// space and always goes to the MMIO hooks.

static inline void sh4_fault(const char* what, uint32_t addr, unsigned size) {
    sh4_stop("sh4: %s: %u-byte access at 0x%08X", what, size, (unsigned)addr);
}

// Returns a host pointer for `addr` if it falls in main RAM, else NULL.
static inline uint8_t* sh4_ram_ptr(CPUState* cpu, uint32_t addr) {
    if (addr >= 0xE0000000u || cpu->ram == NULL) {
        return NULL;
    }
    uint32_t phys = addr & 0x1FFFFFFFu;
    if ((phys & 0xFC000000u) != 0x0C000000u) {
        return NULL;
    }
    return cpu->ram + (phys & (SH4_RAM_SIZE - 1u));
}

// TRA, EXPEVT and INTEVT (P4 0xFF000020/24/28) are CPU registers, kept in
// CPUState; 32-bit accesses to them are handled here, not by the hooks.
static inline uint32_t* sh4_event_register(CPUState* cpu, uint32_t addr) {
    return addr == 0xFF000020u ? &cpu->tra : addr == 0xFF000024u ? &cpu->expevt : &cpu->intevt;
}

static inline uint32_t sh4_mem_read(CPUState* cpu, uint32_t addr, unsigned size) {
    if (addr & (size - 1u)) {
        sh4_fault("misaligned read (address error on real hardware)", addr, size);
    }
    uint8_t* p = sh4_ram_ptr(cpu, addr);
    if (p != NULL) {
        // Built byte by byte so the result is the same on any host endianness.
        uint32_t v = 0;
        for (unsigned i = 0; i < size; ++i) {
            v |= (uint32_t)p[i] << (8u * i);
        }
        return v;
    }
    if (size == 4 && addr >= 0xFF000020u && addr <= 0xFF000028u) {
        return *sh4_event_register(cpu, addr);
    }
    if (cpu->mmio_read != NULL) {
        return cpu->mmio_read(cpu, addr, size);
    }
    sh4_fault("read from unmapped address", addr, size);
    return 0;
}

static inline void sh4_mem_write(CPUState* cpu, uint32_t addr, uint32_t value, unsigned size) {
    if (addr & (size - 1u)) {
        sh4_fault("misaligned write (address error on real hardware)", addr, size);
    }
    uint8_t* p = sh4_ram_ptr(cpu, addr);
    if (p != NULL) {
        for (unsigned i = 0; i < size; ++i) {
            p[i] = (uint8_t)(value >> (8u * i));
        }
        return;
    }
    if (size == 4 && addr >= 0xFF000020u && addr <= 0xFF000028u) {
        *sh4_event_register(cpu, addr) = value;
        return;
    }
    if (cpu->mmio_write != NULL) {
        cpu->mmio_write(cpu, addr, value, size);
        return;
    }
    sh4_fault("write to unmapped address", addr, size);
}

// What emitted code calls. Loads return the value zero-extended.
static inline uint32_t sh4_read8(CPUState* cpu, uint32_t addr)  { return sh4_mem_read(cpu, addr, 1); }
static inline uint32_t sh4_read16(CPUState* cpu, uint32_t addr) { return sh4_mem_read(cpu, addr, 2); }
static inline uint32_t sh4_read32(CPUState* cpu, uint32_t addr) { return sh4_mem_read(cpu, addr, 4); }
static inline void sh4_write8(CPUState* cpu, uint32_t addr, uint32_t v)  { sh4_mem_write(cpu, addr, v & 0xFFu, 1); }
static inline void sh4_write16(CPUState* cpu, uint32_t addr, uint32_t v) { sh4_mem_write(cpu, addr, v & 0xFFFFu, 2); }
static inline void sh4_write32(CPUState* cpu, uint32_t addr, uint32_t v) { sh4_mem_write(cpu, addr, v, 4); }

// --- FPU --------------------------------------------------------------------
//
// SH-4 floating point on top of the host's IEEE-754 doubles, bit-exact for
// the operations IEEE defines exactly (add, subtract, multiply, divide,
// square root, FMAC, conversions, compares), in both of the SH-4's rounding
// modes. The host stays in its default round-to-nearest mode throughout;
// round-to-zero (the SH-4's power-on mode) and correct single-precision
// rounding are obtained by computing in double and then correcting the
// last bit using the exact error of that computation (TwoSum for sums, an
// exact integer product for products, quotients and square roots).
//
// What's modelled:
//   - FPSCR.RM: 0 round to nearest even, 1 round to zero. 2/3 are reserved:
//     stop.
//   - FPSCR.DN = 1: denormal operands are read as zero and results whose
//     exact value is below the smallest normal number become zero (same
//     sign). With DN = 0 the SH-4 raises an FPU error exception for these,
//     which isn't modelled: stop.
//   - NaN results are always the SH-4's default NaN (0x7FBFFFFF single,
//     0x7FF7FFFF_FFFFFFFF double): the SH-4 doesn't propagate NaN payloads.
// What isn't:
//   - FPSCR's cause and flag bits are not updated (they keep whatever the
//     program last wrote). With any exception *enable* bit set, the first
//     arithmetic instruction stops instead.
//   - FIPR, FTRV, FSCA and FSRRA are approximations on the SH-4 itself; here
//     they're computed accurately in double and rounded, which matches the
//     hardware to within its stated error, not bit for bit.
//
// Host requirements, checked where possible: no excess precision (on 32-bit
// x86 build with -msse2 -mfpmath=sse), no -ffast-math, and no automatic
// fused multiply-add contraction (-ffp-contract=off; implied by -std=c99 on
// gcc). Uses sqrt/sin/cos from <math.h>: link with -lm on Linux.

#if defined(FLT_EVAL_METHOD) && (FLT_EVAL_METHOD == 1 || FLT_EVAL_METHOD == 2)
#error "runtime.h: the FPU helpers need floating-point arithmetic without excess precision (FLT_EVAL_METHOD == 0). On 32-bit x86 build with -msse2 -mfpmath=sse."
#endif
#ifdef __FAST_MATH__
#error "runtime.h: the FPU helpers need exact IEEE arithmetic; don't build with -ffast-math."
#endif
#ifdef __clang__
#pragma STDC FP_CONTRACT OFF
#endif

typedef char sh4_float_must_be_32_bits[sizeof(float) == 4 ? 1 : -1];
typedef char sh4_double_must_be_64_bits[sizeof(double) == 8 ? 1 : -1];

#define SH4_FPSCR_RM      0x00000003u
#define SH4_FPSCR_ENABLE  0x00000F80u
#define SH4_FPSCR_DN      0x00040000u
#define SH4_FPSCR_PR      0x00080000u
#define SH4_FPSCR_SZ      0x00100000u
#define SH4_FPSCR_FR      0x00200000u
#define SH4_FPSCR_MASK    0x003FFFFFu   /* bits 22-31 always read as 0 */
#define SH4_FPSCR_RESET   0x00040001u   /* the power-on value */

#define SH4_F32_QNAN      0x7FBFFFFFu
#define SH4_F64_QNAN      0x7FF7FFFFFFFFFFFFull

// Every FPSCR write goes through here (LDS, LDS.L, FRCHG, FSCHG): when FR
// changes, the banks swap, so fr[] keeps meaning "the current bank".
static inline void sh4_write_fpscr(CPUState* cpu, uint32_t value) {
    value &= SH4_FPSCR_MASK;
    if ((cpu->fpscr ^ value) & SH4_FPSCR_FR) {
        uint32_t tmp[16];
        memcpy(tmp, cpu->fr, sizeof tmp);
        memcpy(cpu->fr, cpu->xf, sizeof tmp);
        memcpy(cpu->xf, tmp, sizeof tmp);
    }
    cpu->fpscr = value;
}

static inline void sh4_frchg(CPUState* cpu) { sh4_write_fpscr(cpu, cpu->fpscr ^ SH4_FPSCR_FR); }
static inline void sh4_fschg(CPUState* cpu) { sh4_write_fpscr(cpu, cpu->fpscr ^ SH4_FPSCR_SZ); }

// FMOV with FPSCR.SZ = 1 moves 64 bits and needs an 8-byte aligned address.
static inline void sh4_check_align8(CPUState* cpu, uint32_t addr) {
    (void)cpu;
    if (addr & 7u) {
        sh4_fault("misaligned 64-bit FMOV (address error on real hardware)", addr, 8);
    }
}

static inline void sh4_fpu_stop(const char* what, uint32_t value) {
    sh4_stop("sh4: %s (0x%08X)", what, (unsigned)value);
}

// Start of every helper that computes something: stops on the FPSCR
// settings that aren't modelled, and returns 1 for round-to-zero.
static inline int sh4_fpu_begin(CPUState* cpu) {
    uint32_t f = cpu->fpscr;
    if (f & SH4_FPSCR_ENABLE) {
        sh4_fpu_stop("FPU exception traps are enabled in FPSCR, which isn't modelled; FPSCR =", f);
    }
    if (f & 2u) {
        sh4_fpu_stop("FPSCR.RM selects a reserved rounding mode; FPSCR =", f);
    }
    return (int)(f & 1u);
}

// --- bit patterns <-> host values
static inline double sh4_f32_value(uint32_t bits) {
    float f;
    memcpy(&f, &bits, sizeof f);
    return (double)f;
}
static inline uint32_t sh4_f32_bits(float f) {
    uint32_t b;
    memcpy(&b, &f, sizeof b);
    return b;
}
static inline double sh4_f64_value(uint64_t bits) {
    double d;
    memcpy(&d, &bits, sizeof d);
    return d;
}
static inline uint64_t sh4_f64_bits(double d) {
    uint64_t b;
    memcpy(&b, &d, sizeof b);
    return b;
}
static inline uint64_t sh4_dr(const CPUState* cpu, uint32_t n) {
    return ((uint64_t)cpu->fr[n] << 32) | cpu->fr[n + 1];
}
static inline void sh4_set_dr(CPUState* cpu, uint32_t n, uint64_t v) {
    cpu->fr[n] = (uint32_t)(v >> 32);
    cpu->fr[n + 1] = (uint32_t)v;
}

static inline int sh4_f32_is_nan(uint32_t x) { return (x & 0x7FFFFFFFu) > 0x7F800000u; }
static inline int sh4_f64_is_nan(uint64_t x) { return (x & 0x7FFFFFFFFFFFFFFFull) > 0x7FF0000000000000ull; }
static inline int sh4_is_inf(double x) { return x - x != x - x; }   /* inf - inf is NaN */
static inline double sh4_abs(double x) { return x < 0 ? -x : x; }

// Operands: denormals become zero (DN = 1) or stop (DN = 0).
static inline uint32_t sh4_f32_in(CPUState* cpu, uint32_t x) {
    if ((x & 0x7F800000u) == 0 && (x & 0x007FFFFFu) != 0) {
        if (!(cpu->fpscr & SH4_FPSCR_DN)) {
            sh4_fpu_stop("denormalized FPU operand with FPSCR.DN = 0 (an FPU error exception on SH-4, not modelled); operand", x);
        }
        return x & 0x80000000u;
    }
    return x;
}
static inline uint64_t sh4_f64_in(CPUState* cpu, uint64_t x) {
    if ((x & 0x7FF0000000000000ull) == 0 && (x & 0x000FFFFFFFFFFFFFull) != 0) {
        if (!(cpu->fpscr & SH4_FPSCR_DN)) {
            sh4_fpu_stop("denormalized FPU operand with FPSCR.DN = 0 (an FPU error exception on SH-4, not modelled); high word", (uint32_t)(x >> 32));
        }
        return x & 0x8000000000000000ull;
    }
    return x;
}

// A result whose exact value is nonzero but below the smallest normal number.
static inline void sh4_fpu_tiny(CPUState* cpu) {
    if (!(cpu->fpscr & SH4_FPSCR_DN)) {
        sh4_fpu_stop("FPU result below the normal range with FPSCR.DN = 0 (an FPU error exception on SH-4, not modelled); FPSCR =", cpu->fpscr);
    }
}

// sign(a * b - c), exactly, for positive normal doubles: the 106-bit
// product of the mantissas is compared with c's mantissa as integers.
static inline uint64_t sh4_f64_mantissa(double v, int* exp) {
    uint64_t u = sh4_f64_bits(v);
    *exp = (int)((u >> 52) & 0x7FF) - 1075;
    return (u & 0x000FFFFFFFFFFFFFull) | 0x0010000000000000ull;
}
static inline int sh4_cmp_mul(double a, double b, double c) {
    int ea, eb, ec, plen, k;
    uint64_t ma = sh4_f64_mantissa(a, &ea), mb = sh4_f64_mantissa(b, &eb), mc = sh4_f64_mantissa(c, &ec);
    uint64_t a0 = ma & 0xFFFFFFFFu, a1 = ma >> 32, b0 = mb & 0xFFFFFFFFu, b1 = mb >> 32;
    uint64_t p00 = a0 * b0, p01 = a0 * b1, p10 = a1 * b0, p11 = a1 * b1;
    uint64_t mid = (p00 >> 32) + (p01 & 0xFFFFFFFFu) + (p10 & 0xFFFFFFFFu);
    uint64_t lo = (mid << 32) | (p00 & 0xFFFFFFFFu);
    uint64_t hi = p11 + (p01 >> 32) + (p10 >> 32) + (mid >> 32);   /* product in [2^104, 2^106) */
    uint64_t chi, clo;
    int d = ea + eb - ec;            /* a*b - c = (product * 2^d - mc) * 2^ec */
    plen = (hi >> 41) ? 106 : 105;
    if (plen + d > 53) return 1;
    if (plen + d < 53) return -1;
    k = plen - 53;                   /* 52 or 53: compare product with mc << k */
    chi = mc >> (64 - k);
    clo = mc << k;
    if (hi != chi) return hi > chi ? 1 : -1;
    if (lo != clo) return lo > clo ? 1 : -1;
    return 0;
}

// Rounds the exact result v of an operation to single precision. The caller
// passes s = v rounded to double (host arithmetic) and dir = the sign of
// |v| - |s| (0 when s is exact). s may be infinite only when v is.
static inline uint32_t sh4_round_f32(CPUState* cpu, double s, int dir, int rz) {
    const uint32_t sign = (uint32_t)(sh4_f64_bits(s) >> 32) & 0x80000000u;
    const double as = sh4_abs(s);
    const double halfway_past_max = 0x1.FFFFFFp127;   /* FLT_MAX + half an ulp */
    uint32_t b;
    double af;
    if (as < (double)FLT_MIN || (as == (double)FLT_MIN && dir < 0)) {
        if (as == 0 && dir == 0) return sign;               /* exact zero */
        sh4_fpu_tiny(cpu);
        return sign;
    }
    if (as > (double)FLT_MAX) {                             /* out of range (or infinite) */
        if (sh4_is_inf(as) && dir == 0) return sign | 0x7F800000u;
        if (rz) return sign | 0x7F7FFFFFu;
        if (as > halfway_past_max || (as == halfway_past_max && dir >= 0)) return sign | 0x7F800000u;
        return sign | 0x7F7FFFFFu;
    }
    b = sh4_f32_bits((float)s);                             /* round to nearest, ties to even */
    af = sh4_abs(sh4_f32_value(b));
    if (rz) {
        if (af > as || (af == as && dir < 0)) b -= 1u;      /* one step toward zero */
    } else if (af != as && dir != 0) {
        /* s may sit exactly halfway between two floats although v doesn't */
        uint32_t mag = b & 0x7FFFFFFFu;
        uint32_t other = af < as ? mag + 1u : mag - 1u;
        double ao = sh4_f32_value(other);
        if (other < 0x7F800000u && (af + ao) * 0.5 == as) {
            uint32_t up = mag > other ? mag : other, down = mag > other ? other : mag;
            b = sign | (dir > 0 ? up : down);
        }
    }
    return b;
}

// Same for double precision; here s itself is already correctly rounded to
// nearest (one host operation), so only round-to-zero, overflow and tiny
// results need work. dir is the sign of |v| - |s|.
static inline uint64_t sh4_round_f64(CPUState* cpu, double s, int dir, int rz) {
    uint64_t b = sh4_f64_bits(s);
    const uint64_t sign = b & 0x8000000000000000ull, mag = b & 0x7FFFFFFFFFFFFFFFull;
    if (mag < 0x0010000000000000ull || (mag == 0x0010000000000000ull && dir < 0)) {
        if (mag == 0 && dir == 0) return b;
        sh4_fpu_tiny(cpu);
        return sign;
    }
    if (rz && dir < 0) b -= 1u;       /* toward zero; infinity becomes the largest finite */
    return b;
}

static inline int sh4_dir_of(double tail, double s) {
    if (tail == 0) return 0;
    return (tail > 0) == (s > 0) ? 1 : -1;
}

// --- single precision (values in, value out) -------------------------------

static inline uint32_t sh4_fadd_s(CPUState* cpu, uint32_t a, uint32_t b) {
    int rz = sh4_fpu_begin(cpu);
    double x, y, s, bb, tail;
    if (sh4_f32_is_nan(a) || sh4_f32_is_nan(b)) return SH4_F32_QNAN;
    x = sh4_f32_value(sh4_f32_in(cpu, a));
    y = sh4_f32_value(sh4_f32_in(cpu, b));
    s = x + y;
    if (s != s) return SH4_F32_QNAN;                        /* inf + -inf */
    if (sh4_is_inf(s)) return sh4_round_f32(cpu, s, 0, rz); /* only from an infinite operand */
    bb = s - x;                                             /* TwoSum: x + y == s + tail exactly */
    tail = (x - (s - bb)) + (y - bb);
    return sh4_round_f32(cpu, s, sh4_dir_of(tail, s), rz);
}

static inline uint32_t sh4_fsub_s(CPUState* cpu, uint32_t a, uint32_t b) {
    return sh4_fadd_s(cpu, a, b ^ 0x80000000u);
}

static inline uint32_t sh4_fmul_s(CPUState* cpu, uint32_t a, uint32_t b) {
    int rz = sh4_fpu_begin(cpu);
    double p;
    if (sh4_f32_is_nan(a) || sh4_f32_is_nan(b)) return SH4_F32_QNAN;
    p = sh4_f32_value(sh4_f32_in(cpu, a)) * sh4_f32_value(sh4_f32_in(cpu, b));   /* exact in double */
    if (p != p) return SH4_F32_QNAN;                        /* 0 * inf */
    return sh4_round_f32(cpu, p, 0, rz);
}

static inline uint32_t sh4_fdiv_s(CPUState* cpu, uint32_t a, uint32_t b) {
    int rz = sh4_fpu_begin(cpu);
    double x, y, q;
    if (sh4_f32_is_nan(a) || sh4_f32_is_nan(b)) return SH4_F32_QNAN;
    x = sh4_f32_value(sh4_f32_in(cpu, a));
    y = sh4_f32_value(sh4_f32_in(cpu, b));
    if ((x == 0 && y == 0) || (sh4_is_inf(x) && sh4_is_inf(y))) return SH4_F32_QNAN;
    q = x / y;                                              /* y == 0: infinity (exact) */
    if (x == 0 || y == 0 || sh4_is_inf(x) || sh4_is_inf(y)) return sh4_round_f32(cpu, q, 0, rz);
    return sh4_round_f32(cpu, q, -sh4_cmp_mul(sh4_abs(q), sh4_abs(y), sh4_abs(x)), rz);
}

static inline uint32_t sh4_fsqrt_s(CPUState* cpu, uint32_t a) {
    int rz = sh4_fpu_begin(cpu);
    double x, s;
    if (sh4_f32_is_nan(a)) return SH4_F32_QNAN;
    a = sh4_f32_in(cpu, a);
    x = sh4_f32_value(a);
    if (x == 0) return a;                                   /* sqrt(-0) = -0 */
    if (x < 0) return SH4_F32_QNAN;
    if (sh4_is_inf(x)) return a;
    s = sqrt(x);
    return sh4_round_f32(cpu, s, -sh4_cmp_mul(s, s, x), rz);
}

static inline uint32_t sh4_fcmp_eq_s(CPUState* cpu, uint32_t n, uint32_t m) {
    sh4_fpu_begin(cpu);
    if (sh4_f32_is_nan(n) || sh4_f32_is_nan(m)) return 0;
    return sh4_f32_value(sh4_f32_in(cpu, n)) == sh4_f32_value(sh4_f32_in(cpu, m));
}

static inline uint32_t sh4_fcmp_gt_s(CPUState* cpu, uint32_t n, uint32_t m) {
    sh4_fpu_begin(cpu);
    if (sh4_f32_is_nan(n) || sh4_f32_is_nan(m)) return 0;
    return sh4_f32_value(sh4_f32_in(cpu, n)) > sh4_f32_value(sh4_f32_in(cpu, m));
}

static inline double sh4_int32_value(uint32_t v) {
    return (v & 0x80000000u) ? -(double)(0u - v) : (double)v;
}

static inline uint32_t sh4_float_s(CPUState* cpu, uint32_t fpul) {      /* FLOAT FPUL,FRn */
    int rz = sh4_fpu_begin(cpu);
    return sh4_round_f32(cpu, sh4_int32_value(fpul), 0, rz);
}

// FTRC: truncates; out of range saturates, NaN gives 0x80000000.
static inline uint32_t sh4_ftrc_value(double x) {
    if (x != x) return 0x80000000u;
    if (x >= 2147483648.0) return 0x7FFFFFFFu;
    if (x < -2147483648.0) return 0x80000000u;
    return (uint32_t)(int32_t)x;
}

static inline uint32_t sh4_ftrc_s(CPUState* cpu, uint32_t a) {         /* FTRC FRm,FPUL */
    sh4_fpu_begin(cpu);
    if (sh4_f32_is_nan(a)) return 0x80000000u;
    return sh4_ftrc_value(sh4_f32_value(sh4_f32_in(cpu, a)));
}

// FMAC FR0,FRm,FRn: FRn = FR0 * FRm + FRn with a single rounding.
static inline void sh4_fmac(CPUState* cpu, uint32_t m, uint32_t n) {
    int rz = sh4_fpu_begin(cpu);
    uint32_t a = cpu->fr[0], b = cpu->fr[m], c = cpu->fr[n];
    double p, z, s, bb, tail;
    if (sh4_f32_is_nan(a) || sh4_f32_is_nan(b) || sh4_f32_is_nan(c)) {
        cpu->fr[n] = SH4_F32_QNAN;
        return;
    }
    p = sh4_f32_value(sh4_f32_in(cpu, a)) * sh4_f32_value(sh4_f32_in(cpu, b));   /* exact */
    z = sh4_f32_value(sh4_f32_in(cpu, c));
    s = p + z;
    if (s != s) {
        cpu->fr[n] = SH4_F32_QNAN;
    } else if (sh4_is_inf(s)) {
        cpu->fr[n] = sh4_round_f32(cpu, s, 0, rz);
    } else {
        bb = s - p;
        tail = (p - (s - bb)) + (z - bb);
        cpu->fr[n] = sh4_round_f32(cpu, s, sh4_dir_of(tail, s), rz);
    }
}

// --- double precision (PR = 1; register pairs by index) --------------------

static inline uint64_t sh4_f64_add(CPUState* cpu, uint64_t a, uint64_t b) {
    int rz = sh4_fpu_begin(cpu);
    double x, y, s, bb, tail;
    if (sh4_f64_is_nan(a) || sh4_f64_is_nan(b)) return SH4_F64_QNAN;
    x = sh4_f64_value(sh4_f64_in(cpu, a));
    y = sh4_f64_value(sh4_f64_in(cpu, b));
    s = x + y;
    if (s != s) return SH4_F64_QNAN;
    if (sh4_is_inf(s)) {
        if (sh4_is_inf(x) || sh4_is_inf(y)) return sh4_f64_bits(s);
        return sh4_round_f64(cpu, s, -1, rz);               /* overflow */
    }
    bb = s - x;
    tail = (x - (s - bb)) + (y - bb);
    return sh4_round_f64(cpu, s, sh4_dir_of(tail, s), rz);
}

static inline uint64_t sh4_f64_mul(CPUState* cpu, uint64_t a, uint64_t b) {
    int rz = sh4_fpu_begin(cpu);
    double x, y, p, ap;
    if (sh4_f64_is_nan(a) || sh4_f64_is_nan(b)) return SH4_F64_QNAN;
    x = sh4_f64_value(sh4_f64_in(cpu, a));
    y = sh4_f64_value(sh4_f64_in(cpu, b));
    p = x * y;
    if (p != p) return SH4_F64_QNAN;
    if (sh4_is_inf(x) || sh4_is_inf(y) || x == 0 || y == 0) return sh4_f64_bits(p);   /* exact */
    if (sh4_is_inf(p)) return sh4_round_f64(cpu, p, -1, rz);
    ap = sh4_abs(p);
    if (ap < DBL_MIN) return sh4_round_f64(cpu, p, 1, rz);  /* tiny: inexact, flushed */
    return sh4_round_f64(cpu, p, sh4_cmp_mul(sh4_abs(x), sh4_abs(y), ap), rz);
}

static inline uint64_t sh4_f64_div(CPUState* cpu, uint64_t a, uint64_t b) {
    int rz = sh4_fpu_begin(cpu);
    double x, y, q, aq;
    if (sh4_f64_is_nan(a) || sh4_f64_is_nan(b)) return SH4_F64_QNAN;
    x = sh4_f64_value(sh4_f64_in(cpu, a));
    y = sh4_f64_value(sh4_f64_in(cpu, b));
    if ((x == 0 && y == 0) || (sh4_is_inf(x) && sh4_is_inf(y))) return SH4_F64_QNAN;
    q = x / y;
    if (x == 0 || y == 0 || sh4_is_inf(x) || sh4_is_inf(y)) return sh4_f64_bits(q);   /* exact */
    if (sh4_is_inf(q)) return sh4_round_f64(cpu, q, -1, rz);
    aq = sh4_abs(q);
    if (aq < DBL_MIN) return sh4_round_f64(cpu, q, 1, rz);
    return sh4_round_f64(cpu, q, -sh4_cmp_mul(aq, sh4_abs(y), sh4_abs(x)), rz);
}

static inline uint64_t sh4_f64_sqrt(CPUState* cpu, uint64_t a) {
    int rz = sh4_fpu_begin(cpu);
    double x, s;
    if (sh4_f64_is_nan(a)) return SH4_F64_QNAN;
    a = sh4_f64_in(cpu, a);
    x = sh4_f64_value(a);
    if (x == 0 || (sh4_is_inf(x) && x > 0)) return a;
    if (x < 0) return SH4_F64_QNAN;
    s = sqrt(x);
    return sh4_round_f64(cpu, s, -sh4_cmp_mul(s, s, x), rz);
}

static inline void sh4_fadd_d(CPUState* cpu, uint32_t n, uint32_t m) {
    sh4_set_dr(cpu, n, sh4_f64_add(cpu, sh4_dr(cpu, n), sh4_dr(cpu, m)));
}
static inline void sh4_fsub_d(CPUState* cpu, uint32_t n, uint32_t m) {
    sh4_set_dr(cpu, n, sh4_f64_add(cpu, sh4_dr(cpu, n), sh4_dr(cpu, m) ^ 0x8000000000000000ull));
}
static inline void sh4_fmul_d(CPUState* cpu, uint32_t n, uint32_t m) {
    sh4_set_dr(cpu, n, sh4_f64_mul(cpu, sh4_dr(cpu, n), sh4_dr(cpu, m)));
}
static inline void sh4_fdiv_d(CPUState* cpu, uint32_t n, uint32_t m) {
    sh4_set_dr(cpu, n, sh4_f64_div(cpu, sh4_dr(cpu, n), sh4_dr(cpu, m)));
}
static inline void sh4_fsqrt_d(CPUState* cpu, uint32_t n) {
    sh4_set_dr(cpu, n, sh4_f64_sqrt(cpu, sh4_dr(cpu, n)));
}

static inline uint32_t sh4_fcmp_eq_d(CPUState* cpu, uint32_t n, uint32_t m) {
    uint64_t a = sh4_dr(cpu, n), b = sh4_dr(cpu, m);
    sh4_fpu_begin(cpu);
    if (sh4_f64_is_nan(a) || sh4_f64_is_nan(b)) return 0;
    return sh4_f64_value(sh4_f64_in(cpu, a)) == sh4_f64_value(sh4_f64_in(cpu, b));
}
static inline uint32_t sh4_fcmp_gt_d(CPUState* cpu, uint32_t n, uint32_t m) {
    uint64_t a = sh4_dr(cpu, n), b = sh4_dr(cpu, m);
    sh4_fpu_begin(cpu);
    if (sh4_f64_is_nan(a) || sh4_f64_is_nan(b)) return 0;
    return sh4_f64_value(sh4_f64_in(cpu, a)) > sh4_f64_value(sh4_f64_in(cpu, b));
}

static inline void sh4_float_d(CPUState* cpu, uint32_t n, uint32_t fpul) {  /* FLOAT FPUL,DRn */
    sh4_fpu_begin(cpu);
    sh4_set_dr(cpu, n, sh4_f64_bits(sh4_int32_value(fpul)));    /* exact */
}

static inline uint32_t sh4_ftrc_d(CPUState* cpu, uint32_t m) {          /* FTRC DRm,FPUL */
    uint64_t a = sh4_dr(cpu, m);
    sh4_fpu_begin(cpu);
    if (sh4_f64_is_nan(a)) return 0x80000000u;
    return sh4_ftrc_value(sh4_f64_value(sh4_f64_in(cpu, a)));
}

static inline uint32_t sh4_fcnvds(CPUState* cpu, uint32_t m) {          /* FCNVDS DRm,FPUL */
    uint64_t a = sh4_dr(cpu, m);
    int rz = sh4_fpu_begin(cpu);
    if (sh4_f64_is_nan(a)) return SH4_F32_QNAN;
    return sh4_round_f32(cpu, sh4_f64_value(sh4_f64_in(cpu, a)), 0, rz);
}

static inline void sh4_fcnvsd(CPUState* cpu, uint32_t n, uint32_t fpul) { /* FCNVSD FPUL,DRn */
    sh4_fpu_begin(cpu);
    if (sh4_f32_is_nan(fpul)) {
        sh4_set_dr(cpu, n, SH4_F64_QNAN);
        return;
    }
    sh4_set_dr(cpu, n, sh4_f64_bits(sh4_f32_value(sh4_f32_in(cpu, fpul))));   /* exact */
}

// --- vector and approximation instructions (PR = 0) -------------------------
// Approximations on the SH-4 itself; computed accurately here (see above).

static inline uint32_t sh4_dot4(CPUState* cpu, const uint32_t* a, const uint32_t* b, int rz) {
    double acc = 0;
    int i;
    for (i = 0; i < 4; ++i) {
        if (sh4_f32_is_nan(a[i]) || sh4_f32_is_nan(b[i])) return SH4_F32_QNAN;
    }
    for (i = 0; i < 4; ++i) {
        acc += sh4_f32_value(sh4_f32_in(cpu, a[i])) * sh4_f32_value(sh4_f32_in(cpu, b[i]));
    }
    if (acc != acc) return SH4_F32_QNAN;
    return sh4_round_f32(cpu, acc, 0, rz);
}

static inline void sh4_fipr(CPUState* cpu, uint32_t m, uint32_t n) {    /* FIPR FVm,FVn */
    int rz = sh4_fpu_begin(cpu);
    cpu->fr[n + 3] = sh4_dot4(cpu, &cpu->fr[m], &cpu->fr[n], rz);
}

// FTRV XMTRX,FVn: FVn = XMTRX * FVn, XMTRX = XF0-XF15 stored column-major.
static inline void sh4_ftrv(CPUState* cpu, uint32_t n) {
    int rz = sh4_fpu_begin(cpu);
    uint32_t v[4], row[4], out[4];
    int i, j;
    memcpy(v, &cpu->fr[n], sizeof v);
    for (i = 0; i < 4; ++i) {
        for (j = 0; j < 4; ++j) row[j] = cpu->xf[i + 4 * j];
        out[i] = sh4_dot4(cpu, row, v, rz);
    }
    memcpy(&cpu->fr[n], out, sizeof out);
}

static inline uint32_t sh4_f32_round_nearest(double v) {
    if (v == 0) return 0;                                   /* +0 for exact zeros */
    return sh4_f32_bits((float)v);
}

// FSCA FPUL,DRn: FRn = sin, FRn+1 = cos of (FPUL & 0xFFFF) / 65536 of a turn.
// Quarter turns are reduced exactly, so 0, 1 and -1 come out exact.
static inline void sh4_fsca(CPUState* cpu, uint32_t n, uint32_t fpul) {
    const uint32_t angle = fpul & 0xFFFFu, r = angle & 0x3FFFu;
    const double x = (double)r * (6.28318530717958647692528676655900577 / 65536.0);
    const double s = r ? sin(x) : 0.0, c = r ? cos(x) : 1.0;
    double sv, cv;
    switch (angle >> 14) {
        case 0:  sv = s;  cv = c;  break;
        case 1:  sv = c;  cv = -s; break;
        case 2:  sv = -s; cv = -c; break;
        default: sv = -c; cv = s;  break;
    }
    cpu->fr[n] = sh4_f32_round_nearest(sv);
    cpu->fr[n + 1] = sh4_f32_round_nearest(cv);
}

// FSRRA FRn: 1 / sqrt(FRn).
static inline uint32_t sh4_fsrra(CPUState* cpu, uint32_t a) {
    int rz = sh4_fpu_begin(cpu);
    double x;
    if (sh4_f32_is_nan(a)) return SH4_F32_QNAN;
    a = sh4_f32_in(cpu, a);
    x = sh4_f32_value(a);
    if (x == 0) return (a & 0x80000000u) | 0x7F800000u;    /* 1/sqrt(+-0) = +-inf */
    if (x < 0) return SH4_F32_QNAN;
    if (sh4_is_inf(x)) return 0;
    return sh4_round_f32(cpu, 1.0 / sqrt(x), 0, rz);
}

// --- System: SR, register banks, exceptions and interrupts ------------------
//
// Exceptions and interrupts are run the way the hardware does them, with
// the guest's own (recompiled) handlers called as C functions: entry saves
// SPC/SSR/SGR, sets SR.MD/RB/BL (switching to register bank 1) and calls
// the function at VBR + 0x100 (exceptions) or VBR + 0x600 (interrupts); the
// handler's RTE restores SR from SSR and returns to SPC. A handler that
// returns anywhere else - a context switch to another thread - stops the
// program: one C call stack can't follow it there. The host may also handle
// TRAPA and SLEEP itself (on_trapa, on_sleep), and decides when interrupts
// happen (sh4_raise_interrupt), e.g. from its on_sleep or between frames.

#define SH4_SR_MD     0x40000000u
#define SH4_SR_RB     0x20000000u
#define SH4_SR_BL     0x10000000u
#define SH4_SR_FD     0x00008000u
#define SH4_SR_IMASK  0x000000F0u
#define SH4_SR_MASK   0x700083F3u   /* the bits that exist; others read as 0 */
#define SH4_SR_RESET  0x700000F0u   /* power-on: MD, RB, BL set, IMASK = 15 */

static inline uint32_t sh4_read_sr(const CPUState* cpu) {
    return cpu->sr_rest | ((uint32_t)(cpu->sr_m & 1u) << 9) | ((uint32_t)(cpu->sr_q & 1u) << 8) |
           ((uint32_t)(cpu->sr_s & 1u) << 1) | (uint32_t)(cpu->sr_t & 1u);
}

// Bank 1 is in use only in privileged mode with RB set.
static inline int sh4_bank1_selected(uint32_t sr) {
    return (sr & (SH4_SR_MD | SH4_SR_RB)) == (SH4_SR_MD | SH4_SR_RB);
}

// Every SR write goes through here (LDC, LDC.L, RTE, exception entry): when
// the selected bank changes, r[0..7] and r_bank[] swap, so r[] stays "the
// registers in use".
static inline void sh4_write_sr(CPUState* cpu, uint32_t value) {
    value &= SH4_SR_MASK;
    if (sh4_bank1_selected(cpu->sr_rest) != sh4_bank1_selected(value)) {
        uint32_t tmp[8];
        memcpy(tmp, cpu->r, sizeof tmp);
        memcpy(cpu->r, cpu->r_bank, sizeof tmp);
        memcpy(cpu->r_bank, tmp, sizeof tmp);
    }
    cpu->sr_rest = value & (SH4_SR_MD | SH4_SR_RB | SH4_SR_BL | SH4_SR_FD | SH4_SR_IMASK);
    cpu->sr_t = (uint8_t)(value & 1u);
    cpu->sr_s = (uint8_t)((value >> 1) & 1u);
    cpu->sr_q = (uint8_t)((value >> 8) & 1u);
    cpu->sr_m = (uint8_t)((value >> 9) & 1u);
}

// The power-on state of SR and FPSCR, for a freshly zeroed CPUState (r[] is
// then simply bank 1's registers; nothing is swapped).
static inline void sh4_cpu_reset(CPUState* cpu) {
    cpu->sr_rest = SH4_SR_RESET;
    cpu->sr_t = cpu->sr_s = cpu->sr_q = cpu->sr_m = 0;
    cpu->fpscr = SH4_FPSCR_RESET;
    cpu->vbr = 0;
}

// Emitted before every privileged instruction. Dreamcast software runs in
// privileged mode; in user mode the SH-4 raises an illegal-instruction
// exception, which isn't modelled.
static inline void sh4_check_privileged(CPUState* cpu, uint32_t pc, uint32_t raw) {
    if (!(cpu->sr_rest & SH4_SR_MD)) {
        sh4_stop("sh4: stopped at 0x%08X (word 0x%04X): privileged instruction in user mode (SR.MD = 0; "
                 "an illegal-instruction exception on SH-4, not modelled)", (unsigned)pc, (unsigned)raw);
    }
}

// Emitted at the start of every block that has FPU instructions. With
// SR.FD = 1 the SH-4 raises an FPU-disable exception instead, which isn't
// modelled. (LDC to SR ends its block, so FD can't change within one.)
static inline void sh4_check_fpu_enabled(CPUState* cpu, uint32_t block_pc) {
    if (cpu->sr_rest & SH4_SR_FD) {
        sh4_stop("sh4: stopped at 0x%08X: FPU instructions with SR.FD = 1 (an FPU-disable exception on SH-4, "
                 "not modelled)", (unsigned)block_pc);
    }
}

// Exception entry, as the hardware does it; `resume` is where the handler's
// RTE must return to (SPC).
static inline void sh4_exception_entry(CPUState* cpu, uint32_t resume) {
    const uint32_t sr = sh4_read_sr(cpu);
    cpu->spc = resume;
    cpu->ssr = sr;
    cpu->sgr = cpu->r[15];
    sh4_write_sr(cpu, sr | SH4_SR_MD | SH4_SR_RB | SH4_SR_BL);
}

// Calls the recompiled handler at VBR + offset and checks it came back.
static inline void sh4_run_handler(CPUState* cpu, uint32_t offset, uint32_t resume) {
    const uint32_t addr = cpu->vbr + offset;
    sh4_func fn = (cpu->find_function != NULL) ? cpu->find_function(addr) : NULL;
    if (fn == NULL) {
        sh4_stop("sh4: the handler at 0x%08X (VBR + 0x%03X) wasn't recompiled (add it as an entry point)",
                 (unsigned)addr, (unsigned)offset);
        return;
    }
    fn(cpu);
    if (cpu->pc != resume) {
        sh4_stop("sh4: a handler returned to 0x%08X instead of 0x%08X, where the exception or interrupt "
                 "happened (switching to another context isn't supported)",
                 (unsigned)cpu->pc, (unsigned)resume);
    }
}

// A general exception with code `expevt` (0x160 TRAPA, ...): entry, then
// the guest's handler at VBR + 0x100. With SR.BL = 1 a real SH-4 resets.
static inline void sh4_raise_exception(CPUState* cpu, uint32_t expevt, uint32_t resume) {
    if (cpu->sr_rest & SH4_SR_BL) {
        sh4_stop("sh4: exception 0x%03X while SR.BL = 1, returning to 0x%08X (a real SH-4 resets instead)",
                 (unsigned)expevt, (unsigned)resume);
        return;
    }
    cpu->expevt = expevt;
    sh4_exception_entry(cpu, resume);
    sh4_run_handler(cpu, 0x100, resume);
}

// For the host: delivers an interrupt of priority `level` (1-15) with code
// `intevt`, as if it arrived just before the guest instruction at `resume`.
// Returns 0, doing nothing, when SR blocks it (BL set, or level <= IMASK).
static inline int sh4_raise_interrupt(CPUState* cpu, uint32_t intevt, uint32_t level, uint32_t resume) {
    if ((cpu->sr_rest & SH4_SR_BL) || level <= ((cpu->sr_rest & SH4_SR_IMASK) >> 4)) {
        return 0;
    }
    cpu->intevt = intevt;
    sh4_exception_entry(cpu, resume);
    sh4_run_handler(cpu, 0x600, resume);
    return 1;
}

// TRAPA #imm; `next` is the address after the TRAPA, where execution resumes.
static inline void sh4_trapa(CPUState* cpu, uint32_t imm, uint32_t next) {
    cpu->tra = imm << 2;
    if (cpu->on_trapa != NULL) {
        cpu->on_trapa(cpu, imm);
        return;
    }
    sh4_raise_exception(cpu, 0x160, next);
}

static inline void sh4_sleep(CPUState* cpu, uint32_t next) {
    if (cpu->on_sleep != NULL) {
        cpu->on_sleep(cpu, next);
        return;
    }
    sh4_stop("sh4: stopped at 0x%08X: SLEEP, but the host has no sleep handler (CPUState.on_sleep)",
             (unsigned)(next - 2u));
}
