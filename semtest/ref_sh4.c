/* Reference model: SH-4 instruction semantics transcribed from the SH-4
 * software manual's pseudo-code. See ref_sh4.h for the rules this file
 * follows (above all: share nothing with the recompiler).
 *
 * Adding an instruction:
 *   1. write ref_<name>() from the manual's pseudo-code for it;
 *   2. if it uses memory, write a setup that points its address registers
 *      into the scratch window (see the setups below);
 *   3. add a row to ref_table at the bottom, with the form exactly as the
 *      coverage report prints it.
 * The harness tells you if a form name doesn't match any instruction.
 */
#include "ref_sh4.h"

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* A mistake in this file, not in the code under test. */
static void ref_panic(const char* what) {
    fprintf(stderr, "ref_sh4: internal error: %s\n", what);
    exit(3);
}

/* --- Small helpers ---------------------------------------------------------*/

static uint32_t sext8(uint32_t v) {
    v &= 0xFFu;
    return (v & 0x80u) ? (v | 0xFFFFFF00u) : v;
}

static uint32_t sext16(uint32_t v) {
    v &= 0xFFFFu;
    return (v & 0x8000u) ? (v | 0xFFFF0000u) : v;
}

/* Sign-extends a value loaded with an access of `size` bytes, the way every
 * SH-4 MOV.B/MOV.W load does. */
static uint32_t sext_size(uint32_t v, unsigned size) {
    return size == 1 ? sext8(v) : size == 2 ? sext16(v) : v;
}

/* Signed comparisons without signed types: flipping the sign bit maps
 * signed order onto unsigned order. (The recompiler casts to int32_t; doing
 * it differently here is deliberate.) */
static int signed_gt(uint32_t a, uint32_t b) { return (a ^ 0x80000000u) > (b ^ 0x80000000u); }
static int signed_ge(uint32_t a, uint32_t b) { return (a ^ 0x80000000u) >= (b ^ 0x80000000u); }

/* A random address inside the scratch window, aligned to `align`, with
 * `span` bytes of room after it, seen through a random one of the four
 * P0-P3 mirrors (the MMU is off, so they're the same memory). */
static uint32_t scratch(unsigned align, unsigned span) {
    static const uint32_t regions[] = {0x00000000u, 0x80000000u, 0xA0000000u, 0xC0000000u};
    uint32_t slots = (REF_SCRATCH_SIZE - span) / align + 1u;
    uint32_t offset = (ref_random() % slots) * align;
    return regions[ref_random() % 4u] | (REF_SCRATCH_BASE + offset);
}

/* --- 8.1 Data transfer: MOV ----------------------------------------------- */

static void ref_mov(RefState* s, const RefInsn* i) {            /* MOV Rm,Rn */
    s->r[REF_N(i)] = s->r[REF_M(i)];
}

static void ref_movi(RefState* s, const RefInsn* i) {           /* MOV #imm,Rn */
    s->r[REF_N(i)] = sext8(REF_I8(i));
}

static void ref_movwi(RefState* s, const RefInsn* i) {          /* MOV.W @(disp,PC),Rn */
    s->r[REF_N(i)] = sext16(ref_read(i->pc + 4u + (REF_D8(i) << 1), 2));
}

static void ref_movli(RefState* s, const RefInsn* i) {          /* MOV.L @(disp,PC),Rn */
    s->r[REF_N(i)] = ref_read((i->pc & 0xFFFFFFFCu) + 4u + (REF_D8(i) << 2), 4);
}

static void ref_mova(RefState* s, const RefInsn* i) {           /* MOVA @(disp,PC),R0 */
    s->r[0] = (i->pc & 0xFFFFFFFCu) + 4u + (REF_D8(i) << 2);
}

/* The register-addressed MOV.B/W/L forms come in three sizes with the same
 * shape, so each body is written once and instantiated per size (sz). */
#define SIZED(name, ...)                                                                \
    static void name##_b(RefState* s, const RefInsn* i) { const unsigned sz = 1; __VA_ARGS__ } \
    static void name##_w(RefState* s, const RefInsn* i) { const unsigned sz = 2; __VA_ARGS__ } \
    static void name##_l(RefState* s, const RefInsn* i) { const unsigned sz = 4; __VA_ARGS__ }

/* MOV.x Rm,@Rn */
SIZED(ref_movs,  { ref_write(s->r[REF_N(i)], s->r[REF_M(i)], sz); })
/* MOV.x @Rm,Rn */
SIZED(ref_movl_, { s->r[REF_N(i)] = sext_size(ref_read(s->r[REF_M(i)], sz), sz); })
/* MOV.x Rm,@-Rn: the manual writes to R[n]-size, then decrements, so with
 * n == m the value stored is Rn from before the decrement. */
SIZED(ref_movm,  {
    unsigned n = REF_N(i), m = REF_M(i);
    ref_write(s->r[n] - sz, s->r[m], sz);
    s->r[n] -= sz;
})
/* MOV.x @Rm+,Rn: with n == m the loaded value wins; no increment. */
SIZED(ref_movp,  {
    unsigned n = REF_N(i), m = REF_M(i);
    s->r[n] = sext_size(ref_read(s->r[m], sz), sz);
    if (n != m) s->r[m] += sz;
})
/* MOV.x Rm,@(R0,Rn) */
SIZED(ref_movs0, { ref_write(s->r[REF_N(i)] + s->r[0], s->r[REF_M(i)], sz); })
/* MOV.x @(R0,Rm),Rn */
SIZED(ref_movl0, { s->r[REF_N(i)] = sext_size(ref_read(s->r[REF_M(i)] + s->r[0], sz), sz); })
/* MOV.x R0,@(disp,GBR) */
SIZED(ref_movsg, { ref_write(s->gbr + REF_D8(i) * sz, s->r[0], sz); })
/* MOV.x @(disp,GBR),R0 */
SIZED(ref_movlg, { s->r[0] = sext_size(ref_read(s->gbr + REF_D8(i) * sz, sz), sz); })

/* MOV.B/MOV.W R0,@(disp,Rn): 1000 000s nnnn dddd - the base register is in
 * bits 7-4 for these two. MOV.L Rm,@(disp,Rn) is 0001 nnnn mmmm dddd. */
static void ref_movs4_b(RefState* s, const RefInsn* i) { ref_write(s->r[REF_M(i)] + REF_D4(i), s->r[0], 1); }
static void ref_movs4_w(RefState* s, const RefInsn* i) { ref_write(s->r[REF_M(i)] + (REF_D4(i) << 1), s->r[0], 2); }
static void ref_movs4_l(RefState* s, const RefInsn* i) {
    ref_write(s->r[REF_N(i)] + (REF_D4(i) << 2), s->r[REF_M(i)], 4);
}
/* MOV.B/MOV.W @(disp,Rm),R0: 1000 010s mmmm dddd. MOV.L @(disp,Rm),Rn is
 * 0101 nnnn mmmm dddd. */
static void ref_movl4_b(RefState* s, const RefInsn* i) { s->r[0] = sext8(ref_read(s->r[REF_M(i)] + REF_D4(i), 1)); }
static void ref_movl4_w(RefState* s, const RefInsn* i) {
    s->r[0] = sext16(ref_read(s->r[REF_M(i)] + (REF_D4(i) << 1), 2));
}
static void ref_movl4_l(RefState* s, const RefInsn* i) {
    s->r[REF_N(i)] = ref_read(s->r[REF_M(i)] + (REF_D4(i) << 2), 4);
}

/* --- 8.2 Arithmetic and logic ---------------------------------------------- */

static void ref_add(RefState* s, const RefInsn* i) { s->r[REF_N(i)] += s->r[REF_M(i)]; }
static void ref_sub(RefState* s, const RefInsn* i) { s->r[REF_N(i)] -= s->r[REF_M(i)]; }
static void ref_and(RefState* s, const RefInsn* i) { s->r[REF_N(i)] &= s->r[REF_M(i)]; }

static void ref_cmpeq(RefState* s, const RefInsn* i) { s->t = s->r[REF_N(i)] == s->r[REF_M(i)]; }
static void ref_cmphs(RefState* s, const RefInsn* i) { s->t = s->r[REF_N(i)] >= s->r[REF_M(i)]; }
static void ref_cmphi(RefState* s, const RefInsn* i) { s->t = s->r[REF_N(i)] > s->r[REF_M(i)]; }
static void ref_cmpge(RefState* s, const RefInsn* i) { s->t = signed_ge(s->r[REF_N(i)], s->r[REF_M(i)]); }
static void ref_cmpgt(RefState* s, const RefInsn* i) { s->t = signed_gt(s->r[REF_N(i)], s->r[REF_M(i)]); }
static void ref_cmppz(RefState* s, const RefInsn* i) { s->t = signed_ge(s->r[REF_N(i)], 0u); }
static void ref_cmppl(RefState* s, const RefInsn* i) { s->t = signed_gt(s->r[REF_N(i)], 0u); }
static void ref_cmpim(RefState* s, const RefInsn* i) { s->t = s->r[0] == sext8(REF_I8(i)); }

/* CMP/STR Rm,Rn - as in the manual: T = 1 if any byte of Rn equals the
 * byte in the same position of Rm. */
static void ref_cmpstr(RefState* s, const RefInsn* i) {
    uint32_t temp = s->r[REF_N(i)] ^ s->r[REF_M(i)];
    uint32_t hh = (temp & 0xFF000000u) >> 24;
    uint32_t hl = (temp & 0x00FF0000u) >> 16;
    uint32_t lh = (temp & 0x0000FF00u) >> 8;
    uint32_t ll = temp & 0x000000FFu;
    s->t = (hh && hl && lh && ll) ? 0u : 1u;
}

/* --- Stage 1: integer ALU (no new CPU state) --------------------------------
 * Each follows the manual's pseudo-code, including its habit of testing a
 * bit and then OR-ing/AND-ing it back in, rather than the shift-and-mask
 * idioms the lifter uses. */

static void ref_addi(RefState* s, const RefInsn* i) {           /* ADD #imm,Rn */
    s->r[REF_N(i)] += sext8(REF_I8(i));
}

static void ref_neg(RefState* s, const RefInsn* i) {            /* NEG Rm,Rn */
    s->r[REF_N(i)] = 0u - s->r[REF_M(i)];
}

static void ref_not(RefState* s, const RefInsn* i) {            /* NOT Rm,Rn */
    s->r[REF_N(i)] = ~s->r[REF_M(i)];
}

static void ref_or(RefState* s, const RefInsn* i)   { s->r[REF_N(i)] |= s->r[REF_M(i)]; }
static void ref_xor(RefState* s, const RefInsn* i)  { s->r[REF_N(i)] ^= s->r[REF_M(i)]; }
static void ref_andi(RefState* s, const RefInsn* i) { s->r[0] &= 0x000000FFu & REF_I8(i); }
static void ref_ori(RefState* s, const RefInsn* i)  { s->r[0] |= 0x000000FFu & REF_I8(i); }
static void ref_xori(RefState* s, const RefInsn* i) { s->r[0] ^= 0x000000FFu & REF_I8(i); }

static void ref_tst(RefState* s, const RefInsn* i) {            /* TST Rm,Rn */
    s->t = ((s->r[REF_N(i)] & s->r[REF_M(i)]) == 0) ? 1u : 0u;
}

static void ref_tsti(RefState* s, const RefInsn* i) {           /* TST #imm,R0 */
    uint32_t temp = s->r[0] & (0x000000FFu & REF_I8(i));
    s->t = (temp == 0) ? 1u : 0u;
}

static void ref_extsb(RefState* s, const RefInsn* i) {          /* EXTS.B Rm,Rn */
    uint32_t m = s->r[REF_M(i)];
    s->r[REF_N(i)] = (m & 0x00000080u) == 0 ? (m & 0x000000FFu) : (m | 0xFFFFFF00u);
}

static void ref_extsw(RefState* s, const RefInsn* i) {          /* EXTS.W Rm,Rn */
    uint32_t m = s->r[REF_M(i)];
    s->r[REF_N(i)] = (m & 0x00008000u) == 0 ? (m & 0x0000FFFFu) : (m | 0xFFFF0000u);
}

static void ref_extub(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = s->r[REF_M(i)] & 0x000000FFu; }
static void ref_extuw(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = s->r[REF_M(i)] & 0x0000FFFFu; }

static void ref_movt(RefState* s, const RefInsn* i) {           /* MOVT Rn */
    s->r[REF_N(i)] = (s->t == 1) ? 1u : 0u;
}

static void ref_swapb(RefState* s, const RefInsn* i) {          /* SWAP.B Rm,Rn */
    uint32_t m = s->r[REF_M(i)];
    uint32_t temp0 = m & 0xFFFF0000u;
    uint32_t temp1 = (m & 0x000000FFu) << 8;
    s->r[REF_N(i)] = ((m & 0x0000FF00u) >> 8) | temp1 | temp0;
}

static void ref_swapw(RefState* s, const RefInsn* i) {          /* SWAP.W Rm,Rn */
    uint32_t m = s->r[REF_M(i)];
    uint32_t temp = (m >> 16) & 0x0000FFFFu;
    s->r[REF_N(i)] = (m << 16) | temp;
}

static void ref_xtrct(RefState* s, const RefInsn* i) {          /* XTRCT Rm,Rn */
    uint32_t temp = (s->r[REF_M(i)] << 16) & 0xFFFF0000u;
    unsigned n = REF_N(i);
    s->r[n] = ((s->r[n] >> 16) & 0x0000FFFFu) | temp;
}

static void ref_dt(RefState* s, const RefInsn* i) {             /* DT Rn */
    unsigned n = REF_N(i);
    s->r[n] -= 1;
    s->t = (s->r[n] == 0) ? 1u : 0u;
}

static void ref_sett(RefState* s, const RefInsn* i) { (void)i; s->t = 1; }

/* SHLL and SHAL are the same operation (the manual gives them identical
 * pseudo-code). */
static void ref_shll(RefState* s, const RefInsn* i) {           /* SHLL Rn / SHAL Rn */
    unsigned n = REF_N(i);
    s->t = (s->r[n] & 0x80000000u) == 0 ? 0u : 1u;
    s->r[n] <<= 1;
}

static void ref_shlr(RefState* s, const RefInsn* i) {           /* SHLR Rn */
    unsigned n = REF_N(i);
    s->t = (s->r[n] & 0x00000001u) == 0 ? 0u : 1u;
    s->r[n] >>= 1;
    s->r[n] &= 0x7FFFFFFFu;
}

static void ref_shar(RefState* s, const RefInsn* i) {           /* SHAR Rn */
    unsigned n = REF_N(i);
    uint32_t temp = (s->r[n] & 0x80000000u) == 0 ? 0u : 1u;
    s->t = (s->r[n] & 0x00000001u) == 0 ? 0u : 1u;
    s->r[n] >>= 1;
    if (temp == 1) s->r[n] |= 0x80000000u;
    else s->r[n] &= 0x7FFFFFFFu;
}

static void ref_shll2(RefState* s, const RefInsn* i)  { s->r[REF_N(i)] <<= 2; }
static void ref_shll8(RefState* s, const RefInsn* i)  { s->r[REF_N(i)] <<= 8; }
static void ref_shll16(RefState* s, const RefInsn* i) { s->r[REF_N(i)] <<= 16; }
static void ref_shlr2(RefState* s, const RefInsn* i)  { s->r[REF_N(i)] = (s->r[REF_N(i)] >> 2) & 0x3FFFFFFFu; }
static void ref_shlr8(RefState* s, const RefInsn* i)  { s->r[REF_N(i)] = (s->r[REF_N(i)] >> 8) & 0x00FFFFFFu; }
static void ref_shlr16(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = (s->r[REF_N(i)] >> 16) & 0x0000FFFFu; }

static void ref_rotl(RefState* s, const RefInsn* i) {           /* ROTL Rn */
    unsigned n = REF_N(i);
    s->t = (s->r[n] & 0x80000000u) == 0 ? 0u : 1u;
    s->r[n] <<= 1;
    if (s->t == 1) s->r[n] |= 0x00000001u;
    else s->r[n] &= 0xFFFFFFFEu;
}

static void ref_rotr(RefState* s, const RefInsn* i) {           /* ROTR Rn */
    unsigned n = REF_N(i);
    s->t = (s->r[n] & 0x00000001u) == 0 ? 0u : 1u;
    s->r[n] >>= 1;
    if (s->t == 1) s->r[n] |= 0x80000000u;
    else s->r[n] &= 0x7FFFFFFFu;
}

static void ref_rotcl(RefState* s, const RefInsn* i) {          /* ROTCL Rn */
    unsigned n = REF_N(i);
    uint32_t temp = (s->r[n] & 0x80000000u) == 0 ? 0u : 1u;
    s->r[n] <<= 1;
    if (s->t == 1) s->r[n] |= 0x00000001u;
    else s->r[n] &= 0xFFFFFFFEu;
    s->t = temp;
}

static void ref_rotcr(RefState* s, const RefInsn* i) {          /* ROTCR Rn */
    unsigned n = REF_N(i);
    uint32_t temp = (s->r[n] & 0x00000001u) == 0 ? 0u : 1u;
    s->r[n] >>= 1;
    if (s->t == 1) s->r[n] |= 0x80000000u;
    else s->r[n] &= 0x7FFFFFFFu;
    s->t = temp;
}

/* SHAD/SHLD: Rm >= 0 shifts left by Rm & 0x1F; Rm < 0 shifts right by
 * (~Rm & 0x1F) + 1, which is 32 when Rm & 0x1F == 0 - the manual spells
 * that case out separately. The arithmetic right shift is done one bit at a
 * time here, copying the sign bit in, so it shares nothing with the
 * runtime's helper. */
static uint32_t arith_right(uint32_t v, unsigned count) {
    unsigned k;
    for (k = 0; k < count; ++k) v = (v >> 1) | (v & 0x80000000u);
    return v;
}

static void ref_shad(RefState* s, const RefInsn* i) {           /* SHAD Rm,Rn */
    unsigned n = REF_N(i);
    uint32_t m = s->r[REF_M(i)];
    uint32_t sgn = m & 0x80000000u;
    if (sgn == 0) {
        s->r[n] <<= (m & 0x1Fu);
    } else if ((m & 0x1Fu) == 0) {
        s->r[n] = (s->r[n] & 0x80000000u) == 0 ? 0u : 0xFFFFFFFFu;
    } else {
        s->r[n] = arith_right(s->r[n], ((~m) & 0x1Fu) + 1u);
    }
}

static void ref_shld(RefState* s, const RefInsn* i) {           /* SHLD Rm,Rn */
    unsigned n = REF_N(i);
    uint32_t m = s->r[REF_M(i)];
    uint32_t sgn = m & 0x80000000u;
    if (sgn == 0) {
        s->r[n] <<= (m & 0x1Fu);
    } else if ((m & 0x1Fu) == 0) {
        s->r[n] = 0;
    } else {
        s->r[n] >>= ((~m) & 0x1Fu) + 1u;   /* unsigned: zero fill */
    }
}

/* --- Stage 2: carry and overflow arithmetic --------------------------------
 * Transcribed from the manual's pseudo-code: carries and borrows are found
 * by comparing intermediate results (the manual's tmp0/tmp1), and overflow
 * by counting sign bits (its dest/src/ans). Values are copied into locals
 * first, as the manual's temporaries do, so n == m behaves as on hardware. */

static uint32_t sign_of(uint32_t v) { return (v & 0x80000000u) == 0 ? 0u : 1u; }

static void ref_addc(RefState* s, const RefInsn* i) {           /* ADDC Rm,Rn */
    unsigned n = REF_N(i);
    uint32_t tmp1 = s->r[n] + s->r[REF_M(i)];
    uint32_t tmp0 = s->r[n];
    s->r[n] = tmp1 + s->t;
    s->t = (tmp0 > tmp1) ? 1u : 0u;
    if (tmp1 > s->r[n]) s->t = 1;
}

static void ref_subc(RefState* s, const RefInsn* i) {           /* SUBC Rm,Rn */
    unsigned n = REF_N(i);
    uint32_t tmp1 = s->r[n] - s->r[REF_M(i)];
    uint32_t tmp0 = s->r[n];
    s->r[n] = tmp1 - s->t;
    s->t = (tmp0 < tmp1) ? 1u : 0u;
    if (tmp1 < s->r[n]) s->t = 1;
}

static void ref_negc(RefState* s, const RefInsn* i) {           /* NEGC Rm,Rn */
    unsigned n = REF_N(i);
    uint32_t temp = 0u - s->r[REF_M(i)];
    s->r[n] = temp - s->t;
    s->t = (0u < temp) ? 1u : 0u;
    if (temp < s->r[n]) s->t = 1;
}

static void ref_addv(RefState* s, const RefInsn* i) {           /* ADDV Rm,Rn */
    unsigned n = REF_N(i);
    uint32_t dest = sign_of(s->r[n]);
    uint32_t src = sign_of(s->r[REF_M(i)]) + dest;
    uint32_t ans;
    s->r[n] += s->r[REF_M(i)];
    ans = sign_of(s->r[n]) + dest;
    /* Same-signed operands (src 0 or 2) whose result changed sign. */
    s->t = (src == 0 || src == 2) ? (ans == 1 ? 1u : 0u) : 0u;
}

static void ref_subv(RefState* s, const RefInsn* i) {           /* SUBV Rm,Rn */
    unsigned n = REF_N(i);
    uint32_t dest = sign_of(s->r[n]);
    uint32_t src = sign_of(s->r[REF_M(i)]) + dest;
    uint32_t ans;
    s->r[n] -= s->r[REF_M(i)];
    ans = sign_of(s->r[n]) + dest;
    /* Differently-signed operands (src 1) whose result changed sign. */
    s->t = (src == 1) ? (ans == 1 ? 1u : 0u) : 0u;
}

/* --- Stage 3: multiply, multiply-accumulate, division ----------------------
 * Multiplies follow the manual's DMULS/DMULU/MAC.L pseudo-code: split each
 * operand into 16-bit halves, multiply the pieces, and add them up with
 * explicit carries (the runtime uses 64-bit arithmetic instead).
 *
 * MAC with S = 1 (saturation) follows what the SH7091 - the Dreamcast's CPU
 * - actually does, which differs from parts of the manual's pseudo-code.
 * Source: QEMU's helper_macl/helper_macw fixes (2024), verified on an
 * SH7091; their test vectors are in e2e_mov_test's mac_saturation scenario.
 *   MAC.L: the 64-bit sum is clamped to the signed 48-bit range
 *          [0xFFFF8000_00000000, 0x00007FFF_FFFFFFFF]; if the 64-bit add
 *          itself overflows, the result is the bound on MAC's side.
 *   MAC.W: only MACL takes part (a 32-bit saturating add); on overflow MACL
 *          gets the bound and MACH is set to 1, otherwise MACH is unchanged.
 */

/* (hi:lo) = a * b, 32 x 32 -> 64, as in the manual's DMULS.L/DMULU.L. */
static void ref_mul64(uint32_t a, uint32_t b, int is_signed, uint32_t* hi, uint32_t* lo) {
    uint32_t rnl, rnh, rml, rmh, res0, res1, res2, temp0, temp1, temp2, temp3;
    int negative = 0;
    if (is_signed) {
        negative = ((a ^ b) & 0x80000000u) != 0;
        if (a & 0x80000000u) a = 0u - a;
        if (b & 0x80000000u) b = 0u - b;
    }
    rnl = a & 0x0000FFFFu; rnh = (a >> 16) & 0x0000FFFFu;
    rml = b & 0x0000FFFFu; rmh = (b >> 16) & 0x0000FFFFu;
    temp0 = rml * rnl;
    temp1 = rmh * rnl;
    temp2 = rml * rnh;
    temp3 = rmh * rnh;
    res2 = 0;
    res1 = temp1 + temp2;
    if (res1 < temp1) res2 += 0x00010000u;
    temp1 = (res1 << 16) & 0xFFFF0000u;
    res0 = temp0 + temp1;
    if (res0 < temp0) res2++;
    res2 = res2 + ((res1 >> 16) & 0x0000FFFFu) + temp3;
    if (negative) {
        res2 = ~res2;
        if (res0 == 0) res2++;
        else res0 = (~res0) + 1u;
    }
    *hi = res2;
    *lo = res0;
}

static void ref_mull(RefState* s, const RefInsn* i) {           /* MUL.L Rm,Rn */
    s->macl = s->r[REF_N(i)] * s->r[REF_M(i)];
}

static void ref_mulsw(RefState* s, const RefInsn* i) {          /* MULS.W Rm,Rn */
    s->macl = sext16(s->r[REF_N(i)]) * sext16(s->r[REF_M(i)]);
}

static void ref_muluw(RefState* s, const RefInsn* i) {          /* MULU.W Rm,Rn */
    s->macl = (s->r[REF_N(i)] & 0x0000FFFFu) * (s->r[REF_M(i)] & 0x0000FFFFu);
}

static void ref_dmulsl(RefState* s, const RefInsn* i) {         /* DMULS.L Rm,Rn */
    ref_mul64(s->r[REF_N(i)], s->r[REF_M(i)], 1, &s->mach, &s->macl);
}

static void ref_dmulul(RefState* s, const RefInsn* i) {         /* DMULU.L Rm,Rn */
    ref_mul64(s->r[REF_N(i)], s->r[REF_M(i)], 0, &s->mach, &s->macl);
}

static void ref_clrmac(RefState* s, const RefInsn* i) { (void)i; s->mach = 0; s->macl = 0; }
static void ref_sets(RefState* s, const RefInsn* i)   { (void)i; s->s = 1; }
static void ref_clrs(RefState* s, const RefInsn* i)   { (void)i; s->s = 0; }

/* MACH/MACL moves. LDS/LDS.L encode m in bits 11-8, like the PR forms. */
static void ref_ldsmach(RefState* s, const RefInsn* i) { s->mach = s->r[REF_N(i)]; }
static void ref_ldsmacl(RefState* s, const RefInsn* i) { s->macl = s->r[REF_N(i)]; }
static void ref_stsmach(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = s->mach; }
static void ref_stsmacl(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = s->macl; }
static void ref_ldsmmach(RefState* s, const RefInsn* i) {       /* LDS.L @Rm+,MACH */
    unsigned m = REF_N(i);
    s->mach = ref_read(s->r[m], 4);
    s->r[m] += 4;
}
static void ref_ldsmmacl(RefState* s, const RefInsn* i) {       /* LDS.L @Rm+,MACL */
    unsigned m = REF_N(i);
    s->macl = ref_read(s->r[m], 4);
    s->r[m] += 4;
}
static void ref_stsmmach(RefState* s, const RefInsn* i) {       /* STS.L MACH,@-Rn */
    unsigned n = REF_N(i);
    s->r[n] -= 4;
    ref_write(s->r[n], s->mach, 4);
}
static void ref_stsmmacl(RefState* s, const RefInsn* i) {       /* STS.L MACL,@-Rn */
    unsigned n = REF_N(i);
    s->r[n] -= 4;
    ref_write(s->r[n], s->macl, 4);
}

/* MAC.L @Rm+,@Rn+: @Rn is read first, then Rn += 4, then @Rm, then Rm += 4
 * (so with n == m the two operands are consecutive longwords). */
static void ref_macl(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i), m = REF_M(i);
    uint32_t tempn, tempm, res2, res0, sum_lo, sum_hi, carry;
    tempn = ref_read(s->r[n], 4);
    s->r[n] += 4;
    tempm = ref_read(s->r[m], 4);
    s->r[m] += 4;
    ref_mul64(tempn, tempm, 1, &res2, &res0);

    sum_lo = s->macl + res0;
    carry = (s->macl > sum_lo) ? 1u : 0u;
    sum_hi = s->mach + res2 + carry;
    if (s->s == 1) {
        /* Signed overflow of the 64-bit add: same-signed inputs, result
         * sign differs. Then: the bound on MAC's side. Otherwise clamp. */
        int overflow = sign_of(s->mach) == sign_of(res2) && sign_of(sum_hi) != sign_of(s->mach);
        if (overflow) {
            if (sign_of(s->mach)) { sum_hi = 0xFFFF8000u; sum_lo = 0x00000000u; }
            else                  { sum_hi = 0x00007FFFu; sum_lo = 0xFFFFFFFFu; }
        } else if (signed_gt(sum_hi, 0x00007FFFu)) {
            sum_hi = 0x00007FFFu; sum_lo = 0xFFFFFFFFu;
        } else if (signed_gt(0xFFFF8000u, sum_hi)) {
            sum_hi = 0xFFFF8000u; sum_lo = 0x00000000u;
        }
    }
    s->mach = sum_hi;
    s->macl = sum_lo;
}

/* MAC.W @Rm+,@Rn+: 16 x 16 -> 32 signed product added to MAC. */
static void ref_macw(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i), m = REF_M(i);
    uint32_t tempn, tempm, product, templ, dest, src, ans;
    tempn = ref_read(s->r[n], 2);
    s->r[n] += 2;
    tempm = ref_read(s->r[m], 2);
    s->r[m] += 2;
    product = sext16(tempn) * sext16(tempm);
    templ = s->macl;
    if (s->s == 1) {
        /* 32-bit saturating add on MACL, counting sign bits as the manual's
         * ADDV-style pseudo-code does. */
        dest = sign_of(s->macl);
        src = sign_of(product) + dest;
        ans = sign_of(templ + product) + dest;
        if ((src == 0 || src == 2) && ans == 1) {
            s->macl = (src == 0) ? 0x7FFFFFFFu : 0x80000000u;
            s->mach = 1;
        } else {
            s->macl = templ + product;
        }
    } else {
        s->macl = templ + product;
        s->mach += sign_of(product) ? 0xFFFFFFFFu : 0u;
        if (templ > s->macl) s->mach += 1;
    }
}

/* DIV0S Rm,Rn / DIV0U: set up Q, M and T for a DIV1 sequence. */
static void ref_div0s(RefState* s, const RefInsn* i) {
    s->q = sign_of(s->r[REF_N(i)]);
    s->m = sign_of(s->r[REF_M(i)]);
    s->t = (s->m == s->q) ? 0u : 1u;
}

static void ref_div0u(RefState* s, const RefInsn* i) { (void)i; s->m = 0; s->q = 0; s->t = 0; }

/* DIV1 Rm,Rn: one step of non-restoring division - the manual's pseudo-code,
 * case for case. */
static void ref_div1(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i);
    uint32_t tmp0, tmp2, old_q, tmp1;
    old_q = s->q;
    s->q = (0x80000000u & s->r[n]) != 0 ? 1u : 0u;
    tmp2 = s->r[REF_M(i)];
    s->r[n] <<= 1;
    s->r[n] |= s->t;
    switch (old_q) {
    case 0:
        switch (s->m) {
        case 0:
            tmp0 = s->r[n];
            s->r[n] -= tmp2;
            tmp1 = (s->r[n] > tmp0);
            switch (s->q) {
            case 0: s->q = tmp1; break;
            case 1: s->q = (tmp1 == 0); break;
            }
            break;
        case 1:
            tmp0 = s->r[n];
            s->r[n] += tmp2;
            tmp1 = (s->r[n] < tmp0);
            switch (s->q) {
            case 0: s->q = (tmp1 == 0); break;
            case 1: s->q = tmp1; break;
            }
            break;
        }
        break;
    case 1:
        switch (s->m) {
        case 0:
            tmp0 = s->r[n];
            s->r[n] += tmp2;
            tmp1 = (s->r[n] < tmp0);
            switch (s->q) {
            case 0: s->q = tmp1; break;
            case 1: s->q = (tmp1 == 0); break;
            }
            break;
        case 1:
            tmp0 = s->r[n];
            s->r[n] -= tmp2;
            tmp1 = (s->r[n] > tmp0);
            switch (s->q) {
            case 0: s->q = (tmp1 == 0); break;
            case 1: s->q = tmp1; break;
            }
            break;
        }
        break;
    }
    s->t = (s->q == s->m) ? 1u : 0u;
}

/* --- Stage 4: memory read-modify-write, cache ops, GBR ---------------------- */

/* AND.B/OR.B/XOR.B #imm,@(R0,GBR): read the byte at GBR + R0, combine with
 * the zero-extended immediate, write it back. TST.B only sets T. */
static void ref_andb(RefState* s, const RefInsn* i) {
    uint32_t temp = ref_read(s->gbr + s->r[0], 1);
    temp &= (0x000000FFu & REF_I8(i));
    ref_write(s->gbr + s->r[0], temp, 1);
}

static void ref_orb(RefState* s, const RefInsn* i) {
    uint32_t temp = ref_read(s->gbr + s->r[0], 1);
    temp |= (0x000000FFu & REF_I8(i));
    ref_write(s->gbr + s->r[0], temp, 1);
}

static void ref_xorb(RefState* s, const RefInsn* i) {
    uint32_t temp = ref_read(s->gbr + s->r[0], 1);
    temp ^= (0x000000FFu & REF_I8(i));
    ref_write(s->gbr + s->r[0], temp, 1);
}

static void ref_tstb(RefState* s, const RefInsn* i) {
    uint32_t temp = ref_read(s->gbr + s->r[0], 1);
    temp &= (0x000000FFu & REF_I8(i));
    s->t = (temp == 0) ? 1u : 0u;
}

/* TAS.B @Rn: test-and-set - T = (byte == 0), then set the byte's bit 7. */
static void ref_tasb(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i);
    uint32_t temp = ref_read(s->r[n], 1);
    s->t = (temp == 0) ? 1u : 0u;
    temp |= 0x00000080u;
    ref_write(s->r[n], temp, 1);
}

/* MOVCA.L R0,@Rn: a longword store that allocates the cache line without
 * reading it first. With no cache modelled, just the store. */
static void ref_movcal(RefState* s, const RefInsn* i) {
    ref_write(s->r[REF_N(i)], s->r[0], 4);
}

/* OCBI/OCBP/OCBWB @Rn: operand-cache maintenance. No architectural effect
 * on registers or (emulated) memory. */
static void ref_cacheop(RefState* s, const RefInsn* i) { (void)s; (void)i; }

/* PREF @Rn: a prefetch, except in the store-queue area 0xE0000000-0xE3FFFFFF,
 * where it writes a store queue out to memory. */
static void ref_pref(RefState* s, const RefInsn* i) {
    uint32_t addr = s->r[REF_N(i)];
    if ((addr & 0xFC000000u) == 0xE0000000u) ref_store_queue(addr);
}

/* GBR moves. LDC/LDC.L encode m in bits 11-8. */
static void ref_ldcgbr(RefState* s, const RefInsn* i) { s->gbr = s->r[REF_N(i)]; }
static void ref_stcgbr(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = s->gbr; }
static void ref_ldcmgbr(RefState* s, const RefInsn* i) {        /* LDC.L @Rm+,GBR */
    unsigned m = REF_N(i);
    s->gbr = ref_read(s->r[m], 4);
    s->r[m] += 4;
}
static void ref_stcmgbr(RefState* s, const RefInsn* i) {        /* STC.L GBR,@-Rn */
    unsigned n = REF_N(i);
    s->r[n] -= 4;
    ref_write(s->r[n], s->gbr, 4);
}

/* --- Stage 5: FPU -------------------------------------------------------------
 * The arithmetic is a small integer soft-float written for this file: values
 * are unpacked into sign / exponent / integer mantissa, combined exactly
 * (with a sticky bit for anything shifted out), and rounded by one routine
 * that implements the SH-4's two rounding modes. Nothing here uses the
 * host's floating point except the four approximation instructions, which
 * are compared with a tolerance anyway. The runtime does it the other way
 * round (host doubles plus exact error terms), so the two share nothing.
 *
 * Semantics (SH7750 manual, SH-4 software manual, QEMU's SH-4 FPU):
 *   - RM: FPSCR bits 1-0, 0 = round to nearest even, 1 = round to zero;
 *   - DN = 1: denormal operands read as zero; a result whose exact value is
 *     below the smallest normal number becomes zero of the same sign. (The
 *     setups always set DN = 1; with DN = 0 the hardware traps.)
 *   - any NaN result is the default NaN, 0x7FBFFFFF / 0x7FF7FFFF_FFFFFFFF;
 *   - FTRC saturates; NaN gives 0x80000000;
 *   - FMAC rounds once;
 *   - DRn is FR[n] (high word) : FR[n+1]; with SZ = 1 an odd FMOV register
 *     field means the XD pair of the other bank. SZ = 1 FMOV is a "pair
 *     single-precision" transfer (SH7750 manual): the lower address goes
 *     with FR[n], the higher with FR[n+1] - which is why the manual says it
 *     only works as a double load/store in big-endian mode. The harness
 *     splits it into two 32-bit accesses, lower address first. */

#define FPSCR_RM_ZERO  0x00000001u
#define FPSCR_DN_BIT   0x00040000u
#define FPSCR_PR_BIT   0x00080000u
#define FPSCR_SZ_BIT   0x00100000u
#define FPSCR_FR_BIT   0x00200000u

#define FR(s, i)  ((s)->bank[((s)->fpscr >> 21) & 1u][i])
#define XF(s, i)  ((s)->bank[(((s)->fpscr >> 21) & 1u) ^ 1u][i])

static int fp_pr(const RefState* s) { return (s->fpscr & FPSCR_PR_BIT) != 0; }
static int fp_sz(const RefState* s) { return (s->fpscr & FPSCR_SZ_BIT) != 0; }
static int fp_rz(const RefState* s) { return (s->fpscr & 3u) == FPSCR_RM_ZERO; }

static uint64_t get_dr(const RefState* s, unsigned n) { return ((uint64_t)FR(s, n) << 32) | FR(s, n + 1); }
static void set_dr(RefState* s, unsigned n, uint64_t v) {
    FR(s, n) = (uint32_t)(v >> 32);
    FR(s, n + 1) = (uint32_t)v;
}

typedef struct {
    int p;        /* precision in bits, hidden bit included */
    int fbits;    /* stored fraction bits */
    int ebits;
    int emax;     /* also the bias */
    int emin;
    uint64_t qnan;
} Fmt;

static const Fmt F32 = {24, 23, 8, 127, -126, 0x7FBFFFFFull};
static const Fmt F64 = {53, 52, 11, 1023, -1022, 0x7FF7FFFFFFFFFFFFull};

enum { C_ZERO, C_NORMAL, C_INF, C_NAN };

typedef struct {
    int cls;
    int sign;
    int exp;          /* value = mant * 2^exp */
    uint64_t mant;
} Num;

static int bitlen64(uint64_t v) {
    int n = 0;
    while (v) { ++n; v >>= 1; }
    return n;
}

static Num unpack(uint64_t bits, const Fmt* f) {
    Num x;
    uint64_t frac = bits & ((1ull << f->fbits) - 1u);
    int e = (int)((bits >> f->fbits) & ((1u << f->ebits) - 1u));
    x.sign = (int)((bits >> (f->fbits + f->ebits)) & 1u);
    x.exp = 0;
    x.mant = 0;
    if (e == (1 << f->ebits) - 1) {
        x.cls = frac ? C_NAN : C_INF;
    } else if (e == 0) {
        x.cls = C_ZERO;                       /* zero, or a denormal read as zero */
    } else {
        x.cls = C_NORMAL;
        x.mant = frac | (1ull << f->fbits);
        x.exp = e - f->emax - f->fbits;
    }
    return x;
}

static uint64_t sign_bit(int sign, const Fmt* f) { return (uint64_t)sign << (f->fbits + f->ebits); }
static uint64_t inf_of(int sign, const Fmt* f) {
    return sign_bit(sign, f) | ((uint64_t)((1u << f->ebits) - 1u) << f->fbits);
}

/* Rounds (mant + something below its last bit if sticky) * 2^exp. When
 * sticky is set, mant must have more bits than the precision. */
static uint64_t round_pack(int sign, int exp, uint64_t mant, int sticky, const Fmt* f, int rz) {
    int len, shift, e;
    if (mant == 0) {
        if (sticky) { ref_panic("round_pack: sticky with zero mantissa"); }
        return sign_bit(sign, f);
    }
    len = bitlen64(mant);
    if (exp + len - 1 < f->emin) return sign_bit(sign, f);   /* below normal: flush (DN = 1) */
    shift = len - f->p;
    if (shift > 0) {
        uint64_t rem = mant & ((1ull << shift) - 1u), half = 1ull << (shift - 1);
        mant >>= shift;
        exp += shift;
        if (!rz && (rem > half || (rem == half && (sticky || (mant & 1u))))) {
            ++mant;
            if (mant >> f->p) { mant >>= 1; ++exp; }
        }
    } else {
        if (sticky) { ref_panic("round_pack: not enough bits to round"); }
        mant <<= -shift;
        exp += shift;
    }
    e = exp + f->p - 1;
    if (e > f->emax) {
        return rz ? (inf_of(sign, f) - 1u) : inf_of(sign, f);
    }
    return sign_bit(sign, f) | ((uint64_t)(e + f->emax) << f->fbits) | (mant & ((1ull << f->fbits) - 1u));
}

/* Exact sum of two nonzero values, as (sign, exp, mant, sticky). */
static void add_parts(int sa, uint64_t ma, int ea, int sb, uint64_t mb, int eb,
                      int* rs, int* re, uint64_t* rm, int* rsticky) {
    int d, sh;
    uint64_t t;
    int ts, te;
    sh = 62 - bitlen64(ma); ma <<= sh; ea -= sh;
    sh = 62 - bitlen64(mb); mb <<= sh; eb -= sh;
    if (ea < eb) {
        t = ma; ma = mb; mb = t;
        ts = sa; sa = sb; sb = ts;
        te = ea; ea = eb; eb = te;
    }
    d = ea - eb;
    *rsticky = 0;
    if (d >= 63) {
        *rsticky = mb != 0;
        mb = 0;
    } else if (d > 0) {
        *rsticky = (mb & ((1ull << d) - 1u)) != 0;
        mb >>= d;
    }
    *re = ea;
    if (sa == sb) {
        *rs = sa;
        *rm = ma + mb;
    } else if (ma > mb) {
        *rs = sa;
        *rm = ma - mb - (*rsticky ? 1u : 0u);   /* the sticky part is subtracted too */
    } else {
        *rs = sb;                               /* ma <= mb only happens with d == 0 */
        *rm = mb - ma;
        if (*rm == 0) *rs = 0;                  /* x - x = +0 in both rounding modes */
    }
}

static uint64_t ref_fp_add(uint64_t a, uint64_t b, const Fmt* f, int rz) {
    Num x = unpack(a, f), y = unpack(b, f);
    int s, e, st;
    uint64_t m;
    if (x.cls == C_NAN || y.cls == C_NAN) return f->qnan;
    if (x.cls == C_INF && y.cls == C_INF) return x.sign == y.sign ? inf_of(x.sign, f) : f->qnan;
    if (x.cls == C_INF) return inf_of(x.sign, f);
    if (y.cls == C_INF) return inf_of(y.sign, f);
    if (x.cls == C_ZERO && y.cls == C_ZERO) return sign_bit(x.sign & y.sign, f);
    if (x.cls == C_ZERO) return round_pack(y.sign, y.exp, y.mant, 0, f, rz);
    if (y.cls == C_ZERO) return round_pack(x.sign, x.exp, x.mant, 0, f, rz);
    add_parts(x.sign, x.mant, x.exp, y.sign, y.mant, y.exp, &s, &e, &m, &st);
    return round_pack(s, e, m, st, f, rz);
}

/* 64 x 64 -> 128, then down to at most 62 bits with a sticky bit. */
static uint64_t mul_parts(uint64_t a, uint64_t b, int* exp_adj, int* sticky) {
    uint64_t a0 = a & 0xFFFFFFFFu, a1 = a >> 32, b0 = b & 0xFFFFFFFFu, b1 = b >> 32;
    uint64_t lo = a0 * b0, x = a1 * b0, y = a0 * b1, hi = a1 * b1, t;
    int len, sh;
    t = (lo >> 32) + (x & 0xFFFFFFFFu) + (y & 0xFFFFFFFFu);
    lo = (lo & 0xFFFFFFFFu) | (t << 32);
    hi += (x >> 32) + (y >> 32) + (t >> 32);
    len = hi ? 64 + bitlen64(hi) : bitlen64(lo);
    *exp_adj = 0;
    *sticky = 0;
    if (len <= 62) return lo;
    sh = len - 62;                        /* 1..66 */
    *exp_adj = sh;
    if (sh >= 64) {
        *sticky = lo != 0 || (hi & ((1ull << (sh - 64)) - 1u)) != 0;
        return hi >> (sh - 64);
    }
    *sticky = (lo & ((1ull << sh) - 1u)) != 0;
    return (lo >> sh) | (hi << (64 - sh));
}

static uint64_t ref_fp_mul(uint64_t a, uint64_t b, const Fmt* f, int rz) {
    Num x = unpack(a, f), y = unpack(b, f);
    int sign = x.sign ^ y.sign, adj, st;
    uint64_t m;
    if (x.cls == C_NAN || y.cls == C_NAN) return f->qnan;
    if ((x.cls == C_INF && y.cls == C_ZERO) || (x.cls == C_ZERO && y.cls == C_INF)) return f->qnan;
    if (x.cls == C_INF || y.cls == C_INF) return inf_of(sign, f);
    if (x.cls == C_ZERO || y.cls == C_ZERO) return sign_bit(sign, f);
    m = mul_parts(x.mant, y.mant, &adj, &st);
    return round_pack(sign, x.exp + y.exp + adj, m, st, f, rz);
}

static uint64_t ref_fp_div(uint64_t a, uint64_t b, const Fmt* f, int rz) {
    Num x = unpack(a, f), y = unpack(b, f);
    int sign = x.sign ^ y.sign, i, n = f->p + 3;
    uint64_t q = 0, rem;
    if (x.cls == C_NAN || y.cls == C_NAN) return f->qnan;
    if ((x.cls == C_ZERO && y.cls == C_ZERO) || (x.cls == C_INF && y.cls == C_INF)) return f->qnan;
    if (x.cls == C_INF || y.cls == C_ZERO) return inf_of(sign, f);
    if (x.cls == C_ZERO || y.cls == C_INF) return sign_bit(sign, f);
    rem = x.mant;                          /* long division, one quotient bit per step */
    for (i = 0; i < n; ++i) {
        q <<= 1;
        if (rem >= y.mant) { rem -= y.mant; q |= 1u; }
        rem <<= 1;
    }
    return round_pack(sign, x.exp - y.exp - (n - 1), q, rem != 0, f, rz);
}

static uint64_t ref_fp_sqrt(uint64_t a, const Fmt* f, int rz) {
    Num x = unpack(a, f);
    uint64_t rhi, rlo, root = 0, rest = 0, trial;
    int k = f->p + 3 - f->p / 2, e, i, shift;
    if (x.cls == C_NAN) return f->qnan;
    if (x.cls == C_ZERO) return sign_bit(x.sign, f);
    if (x.sign) return f->qnan;
    if (x.cls == C_INF) return inf_of(0, f);
    e = x.exp;
    if (e & 1) { x.mant <<= 1; e -= 1; }
    /* radicand R = mant << 2k, as a 128-bit number (rhi:rlo) */
    shift = 2 * k;
    if (shift >= 64) { rhi = x.mant << (shift - 64); rlo = 0; }
    else { rhi = x.mant >> (64 - shift); rlo = x.mant << shift; }
    for (i = 63; i >= 0; --i) {           /* digit-by-digit square root, two bits at a time */
        uint64_t two = i >= 32 ? (rhi >> (2 * (i - 32))) & 3u : (rlo >> (2 * i)) & 3u;
        rest = (rest << 2) | two;
        trial = (root << 2) | 1u;
        root <<= 1;
        if (rest >= trial) { rest -= trial; root |= 1u; }
    }
    return round_pack(0, (e - 2 * k) / 2, root, rest != 0, f, rz);
}

/* -1, 0, 1, or 2 for unordered (a NaN). */
static int ref_fp_cmp(uint64_t a, uint64_t b, const Fmt* f) {
    Num x = unpack(a, f), y = unpack(b, f);
    int mag;
    if (x.cls == C_NAN || y.cls == C_NAN) return 2;
    if (x.cls == C_ZERO && y.cls == C_ZERO) return 0;
    if (x.cls == C_ZERO) return y.sign ? 1 : -1;
    if (y.cls == C_ZERO) return x.sign ? -1 : 1;
    if (x.sign != y.sign) return x.sign ? -1 : 1;
    if (x.cls == C_INF || y.cls == C_INF) {
        mag = (x.cls == C_INF) - (y.cls == C_INF);
    } else if (x.exp != y.exp) {
        mag = x.exp > y.exp ? 1 : -1;
    } else {
        mag = x.mant > y.mant ? 1 : x.mant < y.mant ? -1 : 0;
    }
    return x.sign ? -mag : mag;
}

static uint64_t ref_fp_from_int(uint32_t v, const Fmt* f, int rz) {
    int neg = (v & 0x80000000u) != 0;
    uint64_t mag = neg ? (uint64_t)(0u - v) : v;
    if (v == 0x80000000u) mag = 0x80000000ull;
    return round_pack(neg, 0, mag, 0, f, rz);
}

static uint32_t ref_fp_trunc(uint64_t a, const Fmt* f) {
    Num x = unpack(a, f);
    uint64_t mag;
    if (x.cls == C_NAN) return 0x80000000u;
    if (x.cls == C_INF) return x.sign ? 0x80000000u : 0x7FFFFFFFu;
    if (x.cls == C_ZERO) return 0;
    if (x.exp >= 0) {
        if (bitlen64(x.mant) + x.exp > 32) mag = 0x100000000ull;   /* certainly out of range */
        else mag = x.mant << x.exp;
    } else {
        mag = (-x.exp >= 64) ? 0 : x.mant >> -x.exp;
    }
    if (!x.sign) return mag > 0x7FFFFFFFu ? 0x7FFFFFFFu : (uint32_t)mag;
    return mag >= 0x80000000u ? 0x80000000u : (uint32_t)(0u - (uint32_t)mag);
}

static uint64_t ref_fp_convert(uint64_t a, const Fmt* from, const Fmt* to, int rz) {
    Num x = unpack(a, from);
    if (x.cls == C_NAN) return to->qnan;
    if (x.cls == C_INF) return inf_of(x.sign, to);
    if (x.cls == C_ZERO) return sign_bit(x.sign, to);
    return round_pack(x.sign, x.exp, x.mant, 0, to, rz);
}

/* FMAC: x * y + z, one rounding (single precision only). */
static uint32_t ref_fp_fma(uint32_t a, uint32_t b, uint32_t c, int rz) {
    Num x = unpack(a, &F32), y = unpack(b, &F32), z = unpack(c, &F32);
    int ps = x.sign ^ y.sign, s, e, st;
    uint64_t m;
    if (x.cls == C_NAN || y.cls == C_NAN || z.cls == C_NAN) return (uint32_t)F32.qnan;
    if ((x.cls == C_INF && y.cls == C_ZERO) || (x.cls == C_ZERO && y.cls == C_INF)) return (uint32_t)F32.qnan;
    if (x.cls == C_INF || y.cls == C_INF) {
        if (z.cls == C_INF && z.sign != ps) return (uint32_t)F32.qnan;
        return (uint32_t)inf_of(ps, &F32);
    }
    if (z.cls == C_INF) return (uint32_t)inf_of(z.sign, &F32);
    if (x.cls == C_ZERO || y.cls == C_ZERO) {
        if (z.cls == C_ZERO) return (uint32_t)sign_bit(ps & z.sign, &F32);
        return (uint32_t)round_pack(z.sign, z.exp, z.mant, 0, &F32, rz);
    }
    if (z.cls == C_ZERO) return (uint32_t)round_pack(ps, x.exp + y.exp, x.mant * y.mant, 0, &F32, rz);
    add_parts(ps, x.mant * y.mant, x.exp + y.exp, z.sign, z.mant, z.exp, &s, &e, &m, &st);
    return (uint32_t)round_pack(s, e, m, st, &F32, rz);
}

/* Host doubles for the approximation instructions only. */
static double host_value32(uint32_t bits) {
    uint64_t d = ref_fp_convert(bits, &F32, &F64, 0);
    double v;
    memcpy(&v, &d, sizeof v);
    return v;
}
static uint32_t host_round32(double v, int rz) {
    uint64_t d;
    memcpy(&d, &v, sizeof d);
    return (uint32_t)ref_fp_convert(d, &F64, &F32, rz);
}
static double dabs(double v) { return v < 0 ? -v : v; }

/* Inner product summed pairwise; tolerance relative to the size of the terms. */
static uint32_t ref_dot(const uint32_t* a, const uint32_t* b, int rz, double* tol) {
    double p[4], mag = 0;
    int i;
    for (i = 0; i < 4; ++i) {
        uint32_t x = a[i], y = b[i];
        if (unpack(x, &F32).cls == C_NAN || unpack(y, &F32).cls == C_NAN) { *tol = 0; return (uint32_t)F32.qnan; }
        p[i] = host_value32(x) * host_value32(y);
        if (p[i] != p[i]) { *tol = 0; return (uint32_t)F32.qnan; }   /* inf * 0 */
        mag += dabs(p[i]);
    }
    *tol = mag * (1.0 / 1048576.0) + 2.4e-38;   /* 2^-20 of the terms, plus FLT_MIN */
    {
        double sum = (p[0] + p[1]) + (p[2] + p[3]);
        if (sum != sum) { *tol = 0; return (uint32_t)F32.qnan; }    /* inf - inf */
        return host_round32(sum, rz);
    }
}

/* sin and cos of x in [0, pi/4] by their Taylor series. */
static void ref_sincos(double x, double* s, double* c) {
    double x2 = x * x, term = x, sum = x;
    int k;
    for (k = 1; k < 12; ++k) { term *= -x2 / ((2 * k) * (2 * k + 1)); sum += term; }
    *s = sum;
    term = 1; sum = 1;
    for (k = 1; k < 12; ++k) { term *= -x2 / ((2 * k - 1) * (2 * k)); sum += term; }
    *c = sum;
}

/* --- the instructions --- */

static void ref_fldi0(RefState* s, const RefInsn* i) { FR(s, REF_N(i)) = 0x00000000u; }
static void ref_fldi1(RefState* s, const RefInsn* i) { FR(s, REF_N(i)) = 0x3F800000u; }
static void ref_flds(RefState* s, const RefInsn* i)  { s->fpul = FR(s, REF_N(i)); }    /* FLDS FRm,FPUL: m in 11-8 */
static void ref_fsts(RefState* s, const RefInsn* i)  { FR(s, REF_N(i)) = s->fpul; }
static void ref_fschg(RefState* s, const RefInsn* i) { (void)i; s->fpscr ^= FPSCR_SZ_BIT; }
static void ref_frchg(RefState* s, const RefInsn* i) { (void)i; s->fpscr ^= FPSCR_FR_BIT; }

/* FMOV register operands: with SZ = 1 a register field names a pair, DRn
 * (even) or XDn (odd: the pair at n & 14 in the other bank). */
static uint32_t* fmov_pair(RefState* s, unsigned field) {
    return (field & 1u) ? &XF(s, field & 14u) : &FR(s, field);
}

static void fmov_load(RefState* s, unsigned n, uint32_t addr) {
    if (fp_sz(s)) {
        uint32_t* p = fmov_pair(s, n);
        p[0] = ref_read(addr, 4);          /* FR[n] at the lower address */
        p[1] = ref_read(addr + 4, 4);
    } else {
        FR(s, n) = ref_read(addr, 4);
    }
}

static void fmov_store(RefState* s, unsigned m, uint32_t addr) {
    if (fp_sz(s)) {
        uint32_t* p = fmov_pair(s, m);
        ref_write(addr, p[0], 4);
        ref_write(addr + 4, p[1], 4);
    } else {
        ref_write(addr, FR(s, m), 4);
    }
}

static unsigned fmov_size(const RefState* s) { return fp_sz(s) ? 8u : 4u; }

static void ref_fmov(RefState* s, const RefInsn* i) {          /* FMOV FRm,FRn */
    if (fp_sz(s)) {
        uint32_t* src = fmov_pair(s, REF_M(i));
        uint32_t* dst = fmov_pair(s, REF_N(i));
        uint32_t hi = src[0], lo = src[1];
        dst[0] = hi;
        dst[1] = lo;
    } else {
        FR(s, REF_N(i)) = FR(s, REF_M(i));
    }
}
static void ref_fmov_load(RefState* s, const RefInsn* i)   { fmov_load(s, REF_N(i), s->r[REF_M(i)]); }
static void ref_fmov_load0(RefState* s, const RefInsn* i)  { fmov_load(s, REF_N(i), s->r[0] + s->r[REF_M(i)]); }
static void ref_fmov_loadp(RefState* s, const RefInsn* i)  {
    unsigned m = REF_M(i);
    fmov_load(s, REF_N(i), s->r[m]);
    s->r[m] += fmov_size(s);
}
static void ref_fmov_store(RefState* s, const RefInsn* i)  { fmov_store(s, REF_M(i), s->r[REF_N(i)]); }
static void ref_fmov_store0(RefState* s, const RefInsn* i) { fmov_store(s, REF_M(i), s->r[0] + s->r[REF_N(i)]); }
static void ref_fmov_storem(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i);
    s->r[n] -= fmov_size(s);
    fmov_store(s, REF_M(i), s->r[n]);
}

static void ref_fabs(RefState* s, const RefInsn* i) { FR(s, REF_N(i)) &= 0x7FFFFFFFu; }  /* DRn: the high word */
static void ref_fneg(RefState* s, const RefInsn* i) { FR(s, REF_N(i)) ^= 0x80000000u; }

static void fp_binary(RefState* s, const RefInsn* i, uint64_t (*op)(uint64_t, uint64_t, const Fmt*, int), int negate_m) {
    unsigned n = REF_N(i), m = REF_M(i);
    if (fp_pr(s)) {
        set_dr(s, n, op(get_dr(s, n), get_dr(s, m) ^ (negate_m ? 0x8000000000000000ull : 0), &F64, fp_rz(s)));
    } else {
        FR(s, n) = (uint32_t)op(FR(s, n), FR(s, m) ^ (negate_m ? 0x80000000u : 0u), &F32, fp_rz(s));
    }
}
static void ref_fadd(RefState* s, const RefInsn* i) { fp_binary(s, i, ref_fp_add, 0); }
static void ref_fsub(RefState* s, const RefInsn* i) { fp_binary(s, i, ref_fp_add, 1); }
static void ref_fmul(RefState* s, const RefInsn* i) { fp_binary(s, i, ref_fp_mul, 0); }
static void ref_fdiv(RefState* s, const RefInsn* i) { fp_binary(s, i, ref_fp_div, 0); }

static void ref_fsqrt(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i);
    if (fp_pr(s)) set_dr(s, n, ref_fp_sqrt(get_dr(s, n), &F64, fp_rz(s)));
    else FR(s, n) = (uint32_t)ref_fp_sqrt(FR(s, n), &F32, fp_rz(s));
}

static void ref_fcmpeq(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i), m = REF_M(i);
    int c = fp_pr(s) ? ref_fp_cmp(get_dr(s, n), get_dr(s, m), &F64) : ref_fp_cmp(FR(s, n), FR(s, m), &F32);
    s->t = c == 0;
}
static void ref_fcmpgt(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i), m = REF_M(i);
    int c = fp_pr(s) ? ref_fp_cmp(get_dr(s, n), get_dr(s, m), &F64) : ref_fp_cmp(FR(s, n), FR(s, m), &F32);
    s->t = c == 1;
}

static void ref_fmac(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i);
    FR(s, n) = ref_fp_fma(FR(s, 0), FR(s, REF_M(i)), FR(s, n), fp_rz(s));
}

static void ref_float(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i);
    if (fp_pr(s)) set_dr(s, n, ref_fp_from_int(s->fpul, &F64, fp_rz(s)));
    else FR(s, n) = (uint32_t)ref_fp_from_int(s->fpul, &F32, fp_rz(s));
}

static void ref_ftrc(RefState* s, const RefInsn* i) {          /* FTRC FRm,FPUL: m in 11-8 */
    unsigned m = REF_N(i);
    s->fpul = fp_pr(s) ? ref_fp_trunc(get_dr(s, m), &F64) : ref_fp_trunc(FR(s, m), &F32);
}

static void ref_fcnvds(RefState* s, const RefInsn* i) {        /* DRm in 11-9 */
    s->fpul = (uint32_t)ref_fp_convert(get_dr(s, REF_N(i)), &F64, &F32, fp_rz(s));
}
static void ref_fcnvsd(RefState* s, const RefInsn* i) {
    set_dr(s, REF_N(i), ref_fp_convert(s->fpul, &F32, &F64, fp_rz(s)));
}

/* FIPR FVm,FVn: 1111 nnmm 1110 1101. FR[n+3] = FVm . FVn */
static void ref_fipr(RefState* s, const RefInsn* i) {
    unsigned n = ((i->raw >> 10) & 3u) * 4u, m = ((i->raw >> 8) & 3u) * 4u, k;
    uint32_t a[4], b[4];
    double tol;
    for (k = 0; k < 4; ++k) { a[k] = FR(s, m + k); b[k] = FR(s, n + k); }
    FR(s, n + 3) = ref_dot(a, b, fp_rz(s), &tol);
    ref_fp_tolerance(n + 3, tol);
}

/* FTRV XMTRX,FVn: 1111 nn01 1111 1101. FR[n+r] = sum over c of XF[r + 4c] * FR[n+c] */
static void ref_ftrv(RefState* s, const RefInsn* i) {
    unsigned n = ((i->raw >> 10) & 3u) * 4u, r, c;
    uint32_t v[4], row[4], out[4];
    double tol[4];
    for (c = 0; c < 4; ++c) v[c] = FR(s, n + c);
    for (r = 0; r < 4; ++r) {
        for (c = 0; c < 4; ++c) row[c] = XF(s, r + 4 * c);
        out[r] = ref_dot(row, v, fp_rz(s), &tol[r]);
    }
    for (r = 0; r < 4; ++r) {
        FR(s, n + r) = out[r];
        ref_fp_tolerance(n + r, tol[r]);
    }
}

/* FSCA FPUL,DRn: sin and cos of (FPUL & 0xFFFF) * 2pi / 65536. */
static void ref_fsca(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i);
    uint32_t a = s->fpul & 0xFFFFu, r = a & 0x3FFFu;
    double sv, cv, qs, qc;
    const double unit = 3.14159265358979323846 / 32768.0;
    if (r <= 0x2000u) ref_sincos(r * unit, &qs, &qc);
    else { ref_sincos((0x4000u - r) * unit, &qc, &qs); }
    switch (a >> 14) {
        case 0: sv = qs; cv = qc; break;
        case 1: sv = qc; cv = -qs; break;
        case 2: sv = -qs; cv = -qc; break;
        default: sv = -qc; cv = qs; break;
    }
    FR(s, n) = host_round32(sv, 0);
    FR(s, n + 1) = host_round32(cv, 0);
    ref_fp_tolerance(n, 1.0 / 2097152.0);         /* 2^-21 */
    ref_fp_tolerance(n + 1, 1.0 / 2097152.0);
}

/* FSRRA FRn: 1 / sqrt(FRn), by Newton's method. */
static void ref_fsrra(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i);
    Num x = unpack(FR(s, n), &F32);
    double v, y;
    int k;
    if (x.cls == C_NAN || (x.sign && x.cls != C_ZERO)) { FR(s, n) = (uint32_t)F32.qnan; return; }
    if (x.cls == C_ZERO) { FR(s, n) = (uint32_t)inf_of(x.sign, &F32); return; }
    if (x.cls == C_INF) { FR(s, n) = 0; return; }
    v = host_value32(FR(s, n));
    y = 1.0;                                      /* scale into range first: 1/sqrt(v * 4^k) */
    while (v > 4.0) { v *= 0.25; y *= 0.5; }
    while (v < 1.0) { v *= 4.0; y *= 2.0; }
    {
        double g = 0.75;
        for (k = 0; k < 8; ++k) g = g * (1.5 - 0.5 * v * g * g);
        y *= g;
    }
    FR(s, n) = host_round32(y, fp_rz(s));
    ref_fp_tolerance(n, dabs(y) * (1.0 / 2097152.0));
}

/* FPSCR / FPUL moves. LDS/LDS.L encode m in bits 11-8. */
static void ref_ldsfpscr(RefState* s, const RefInsn* i) { s->fpscr = s->r[REF_N(i)] & 0x003FFFFFu; }
static void ref_ldsfpul(RefState* s, const RefInsn* i)  { s->fpul = s->r[REF_N(i)]; }
static void ref_stsfpscr(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = s->fpscr; }
static void ref_stsfpul(RefState* s, const RefInsn* i)  { s->r[REF_N(i)] = s->fpul; }
static void ref_ldsmfpscr(RefState* s, const RefInsn* i) {
    unsigned m = REF_N(i);
    s->fpscr = ref_read(s->r[m], 4) & 0x003FFFFFu;
    s->r[m] += 4;
}
static void ref_ldsmfpul(RefState* s, const RefInsn* i) {
    unsigned m = REF_N(i);
    s->fpul = ref_read(s->r[m], 4);
    s->r[m] += 4;
}
static void ref_stsmfpscr(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i);
    s->r[n] -= 4;
    ref_write(s->r[n], s->fpscr, 4);
}
static void ref_stsmfpul(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i);
    s->r[n] -= 4;
    ref_write(s->r[n], s->fpul, 4);
}

/* --- Stage 6: system registers, register banks, exceptions ------------------
 * SR is kept as fields; get_sr/set_sr pack and unpack the manual's layout:
 *   MD 30, RB 29, BL 28, FD 15, M 9, Q 8, IMASK 7-4, S 1, T 0
 * (every other bit reads as 0 and is ignored on writes). Bank 1 of R0-R7 is
 * in use when MD = 1 and RB = 1; r[] holds the bank in use, so changing
 * which bank that is exchanges r[0..7] with r_other[]. */

static uint32_t get_sr(const RefState* s) {
    return (s->md << 30) | (s->rb << 29) | (s->bl << 28) | (s->fd << 15) | (s->m << 9) | (s->q << 8) |
           (s->imask << 4) | (s->s << 1) | s->t;
}

static uint32_t bank_in_use(const RefState* s) { return s->md & s->rb; }

static void set_sr(RefState* s, uint32_t v) {
    const uint32_t before = bank_in_use(s);
    unsigned k;
    s->md = (v >> 30) & 1u;
    s->rb = (v >> 29) & 1u;
    s->bl = (v >> 28) & 1u;
    s->fd = (v >> 15) & 1u;
    s->m = (v >> 9) & 1u;
    s->q = (v >> 8) & 1u;
    s->imask = (v >> 4) & 0xFu;
    s->s = (v >> 1) & 1u;
    s->t = v & 1u;
    if (bank_in_use(s) != before) {
        for (k = 0; k < 8; ++k) {
            uint32_t x = s->r[k];
            s->r[k] = s->r_other[k];
            s->r_other[k] = x;
        }
    }
}

/* LDC/LDC.L encode m in bits 11-8; STC/STC.L encode n there. */
static void ref_ldcsr(RefState* s, const RefInsn* i) { set_sr(s, s->r[REF_N(i)]); }
static void ref_stcsr(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = get_sr(s); }
static void ref_ldcmsr(RefState* s, const RefInsn* i) {         /* LDC.L @Rm+,SR */
    /* The manual: SR = Read_Long(R[m]) & 0x700083F3; R[m] += 4. When the
     * load changes the register bank and m < 8, the += 4 goes to the Rm the
     * address came from - the bank in use when the instruction started (as
     * QEMU does; the manual doesn't say). */
    unsigned m = REF_N(i);
    uint32_t v = ref_read(s->r[m], 4);
    s->r[m] += 4;
    set_sr(s, v);
}
static void ref_stcmsr(RefState* s, const RefInsn* i) {         /* STC.L SR,@-Rn */
    unsigned n = REF_N(i);
    s->r[n] -= 4;
    ref_write(s->r[n], get_sr(s), 4);
}

#define SYSREG_LOAD(name, field)                                                \
    static void ref_ldc_##name(RefState* s, const RefInsn* i) { s->field = s->r[REF_N(i)]; } \
    static void ref_ldcm_##name(RefState* s, const RefInsn* i) {                \
        unsigned m = REF_N(i);                                                  \
        s->field = ref_read(s->r[m], 4);                                        \
        s->r[m] += 4;                                                           \
    }
#define SYSREG_STORE(name, field)                                               \
    static void ref_stc_##name(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = s->field; } \
    static void ref_stcm_##name(RefState* s, const RefInsn* i) {                \
        unsigned n = REF_N(i);                                                  \
        s->r[n] -= 4;                                                           \
        ref_write(s->r[n], s->field, 4);                                        \
    }
SYSREG_LOAD(vbr, vbr)
SYSREG_LOAD(ssr, ssr)
SYSREG_LOAD(spc, spc)
SYSREG_LOAD(dbr, dbr)
SYSREG_STORE(vbr, vbr)
SYSREG_STORE(ssr, ssr)
SYSREG_STORE(spc, spc)
SYSREG_STORE(sgr, sgr)   /* SGR has no LDC form */
SYSREG_STORE(dbr, dbr)

/* LDC Rm,Rn_BANK: 0100 mmmm 1nnn 1110; STC Rm_BANK,Rn: 0000 nnnn 1mmm 0010.
 * The bank register's number is in bits 6-4 (REF_BANK). */
static void ref_ldcbank(RefState* s, const RefInsn* i) { s->r_other[REF_BANK(i)] = s->r[REF_N(i)]; }
static void ref_stcbank(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = s->r_other[REF_BANK(i)]; }
static void ref_ldcmbank(RefState* s, const RefInsn* i) {       /* LDC.L @Rm+,Rn_BANK */
    unsigned m = REF_N(i);
    s->r_other[REF_BANK(i)] = ref_read(s->r[m], 4);
    s->r[m] += 4;
}
static void ref_stcmbank(RefState* s, const RefInsn* i) {       /* STC.L Rm_BANK,@-Rn */
    unsigned n = REF_N(i);
    s->r[n] -= 4;
    ref_write(s->r[n], s->r_other[REF_BANK(i)], 4);
}

static void ref_trapa(RefState* s, const RefInsn* i) {          /* TRAPA #imm */
    /* The manual: TRA = imm << 2; SSR = SR; SPC = PC + 2; SGR = R15;
     * SR.MD = 1; SR.BL = 1; SR.RB = 1; EXPEVT = 0x160; PC = VBR + 0x100. */
    s->tra = REF_I8(i) << 2;
    s->ssr = get_sr(s);
    s->spc = i->pc + 2;
    s->sgr = s->r[15];
    set_sr(s, s->ssr | 0x70000000u);
    s->expevt = 0x00000160u;
    ref_exception(s->vbr + 0x100u, s->expevt);
}

static void ref_sleep_insn(RefState* s, const RefInsn* i) { (void)s; ref_sleep(i->pc + 2); }

/* --- 8.4 System control ---------------------------------------------------- */

static void ref_clrt(RefState* s, const RefInsn* i) { (void)i; s->t = 0; }
static void ref_nop(RefState* s, const RefInsn* i) { (void)s; (void)i; }

/* LDS Rm,PR and LDS.L @Rm+,PR encode m in bits 11-8: 0100 mmmm 0010 1010. */
static void ref_stspr(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = s->pr; }
static void ref_ldspr(RefState* s, const RefInsn* i) { s->pr = s->r[REF_N(i)]; }
static void ref_stsmpr(RefState* s, const RefInsn* i) {         /* STS.L PR,@-Rn */
    unsigned n = REF_N(i);
    s->r[n] -= 4;
    ref_write(s->r[n], s->pr, 4);
}
static void ref_ldsmpr(RefState* s, const RefInsn* i) {         /* LDS.L @Rm+,PR */
    unsigned m = REF_N(i);
    s->pr = ref_read(s->r[m], 4);
    s->r[m] += 4;
}

/* --- Setups: point address registers into the scratch window --------------
 * Each computes an address A in the window (aligned to the access size) and
 * arranges the registers so the instruction's effective address is A. */

/* @Rn (stores), @Rm (loads), @Rm+ */
SIZED(su_at_n,   { s->r[REF_N(i)] = scratch(sz, sz); })
SIZED(su_at_m,   { s->r[REF_M(i)] = scratch(sz, sz); })
/* @-Rn: the write goes to Rn - size */
SIZED(su_predec, { s->r[REF_N(i)] = scratch(sz, sz) + sz; })
/* @(disp,GBR) */
SIZED(su_gbr,    { s->gbr = scratch(sz, sz) - REF_D8(i) * sz; })
/* @(disp,Rx) with the base register in bits 7-4 (all disp loads, B/W stores) */
SIZED(su_disp_m, { s->r[REF_M(i)] = scratch(sz, sz) - REF_D4(i) * sz; })
/* MOV.L Rm,@(disp,Rn): base register in bits 11-8 */
static void su_disp_n_l(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = scratch(4, 4) - REF_D4(i) * 4u; }

/* @(R0,Rx): R0 is random (aligned, any value - the sum may wrap around) and
 * Rx makes up the difference. When Rx *is* R0 the address is R0 + R0, so R0
 * is set to half of an even address. */
static void point_r0_index(RefState* s, unsigned base, unsigned sz) {
    uint32_t a = scratch(sz < 2 ? 2 : sz, sz);
    if (base == 0) {
        s->r[0] = a >> 1;
    } else {
        s->r[0] = ref_random() & ~(uint32_t)(sz - 1);
        s->r[base] = a - s->r[0];
    }
}
SIZED(su_r0_n, { point_r0_index(s, REF_N(i), sz); })
SIZED(su_r0_m, { point_r0_index(s, REF_M(i), sz); })

/* STS.L x,@-Rn / LDS.L @Rm+,x (PR, MACH, MACL): the register is in bits
 * 11-8 for all of them. */
static void su_pr_push(RefState* s, const RefInsn* i) { s->r[REF_N(i)] = scratch(4, 4) + 4u; }
static void su_pr_pop(RefState* s, const RefInsn* i)  { s->r[REF_N(i)] = scratch(4, 4); }

/* MAC.x @Rm+,@Rn+: both pointers into the window; with n == m one pointer
 * that has room for two consecutive operands. */
static void point_mac(RefState* s, const RefInsn* i, unsigned sz) {
    unsigned n = REF_N(i), m = REF_M(i);
    if (n == m) {
        s->r[n] = scratch(sz, 2 * sz);
    } else {
        s->r[n] = scratch(sz, sz);
        s->r[m] = scratch(sz, sz);
    }
}
static void su_macw(RefState* s, const RefInsn* i) { point_mac(s, i, 2); }
static void su_macl(RefState* s, const RefInsn* i) { point_mac(s, i, 4); }

/* Privileged instructions run with SR.MD = 1 (in user mode they'd raise an
 * illegal-instruction exception, which the runtime reports as a stop). */
static void su_priv(RefState* s, const RefInsn* i)      { (void)i; s->md = 1; }
static void su_priv_pop(RefState* s, const RefInsn* i)  { s->md = 1; su_pr_pop(s, i); }
static void su_priv_push(RefState* s, const RefInsn* i) { s->md = 1; su_pr_push(s, i); }
/* TRAPA (not privileged) with SR.BL = 0: an exception while BL = 1 resets
 * the SH-4, which the runtime reports as a stop. */
static void su_trapa(RefState* s, const RefInsn* i)     { (void)i; s->bl = 0; }

/* #imm,@(R0,GBR): R0 random (any value - the sum may wrap), GBR makes up
 * the difference to a byte in the window. */
static void su_gbr_r0(RefState* s, const RefInsn* i) {
    uint32_t a = scratch(1, 1);
    (void)i;
    s->r[0] = ref_random();
    s->gbr = a - s->r[0];
}

/* PREF @Rn: half the time an address in the store-queue area, otherwise
 * whatever the random input holds (almost always outside it). */
static void su_pref(RefState* s, const RefInsn* i) {
    if (ref_random() & 1u) s->r[REF_N(i)] = 0xE0000000u | (ref_random() & 0x03FFFFFFu);
}

/* FPU setups. FPSCR gets DN = 1, RM nearest or zero, no exception enables,
 * and PR / SZ as asked (-1: random), never both 1 (reserved). FR and the
 * flag/cause bits stay random. */
static void fp_mode(RefState* s, int pr, int sz) {
    uint32_t f = s->fpscr & 0x003FFFFFu & ~(0x00000F83u | FPSCR_PR_BIT | FPSCR_SZ_BIT);
    if (pr < 0) pr = (int)(ref_random() & 1u);
    if (sz < 0) sz = pr ? 0 : (int)(ref_random() & 1u);
    f |= FPSCR_DN_BIT | (ref_random() & 1u);
    if (pr) f |= FPSCR_PR_BIT;
    if (sz) f |= FPSCR_SZ_BIT;
    s->fpscr = f;
}

/* Two-operand arithmetic and compares: double precision needs even register
 * fields. Sometimes make FRm equal to FRn, or nearly its negation, so
 * compares hit equality and additions cancel. */
static void su_fp_bin(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i), m = REF_M(i);
    uint32_t pick = ref_random() & 7u;
    fp_mode(s, ((n | m) & 1u) ? 0 : -1, -1);
    if (n == m || pick > 1) return;
    if (fp_pr(s)) {
        uint64_t v = get_dr(s, n);
        if (pick == 0) v ^= 0x8000000000000000ull ^ (ref_random() & 0xFFFFu);
        set_dr(s, m, v);
    } else {
        FR(s, m) = pick == 0 ? FR(s, n) ^ 0x80000000u ^ (ref_random() & 0xFFu) : FR(s, n);
    }
}
static void su_fp_n(RefState* s, const RefInsn* i)      { fp_mode(s, (REF_N(i) & 1u) ? 0 : -1, -1); }
static void su_fp_single(RefState* s, const RefInsn* i) { (void)i; fp_mode(s, 0, -1); }
static void su_fp_double(RefState* s, const RefInsn* i) { (void)i; fp_mode(s, 1, 0); }

/* FMAC: also build the cases random values essentially never reach, where
 * the exact result lies within a hair of a rounding boundary that a plain
 * double computation lands right on:
 *   - FR0 * FRm = 2^k (1 - 2^-46), exactly half an ulp of FRn away from it,
 *     so FRn + product sits just off a halfway point between two floats;
 *   - FRn = +-FLT_MIN and a tiny product of the other sign, so the exact
 *     result is just below the smallest normal number. */
static void su_fmac(RefState* s, const RefInsn* i) {
    unsigned n = REF_N(i), m = REF_M(i);
    uint32_t pick = ref_random() & 7u;
    fp_mode(s, 0, -1);
    if (n == 0 || m == 0 || n == m) return;      /* operands must be independent registers */
    if (pick == 0) {
        uint32_t z = (ref_random() & 0x807FFFFFu) | ((107u + ref_random() % 41u) << 23);
        int ez = (int)((z >> 23) & 0xFFu);        /* biased exponent of FRn */
        int a = (int)(ref_random() % 21u) - 10;   /* split 2^(ez-127-24) between the factors */
        int eb = ez - 24 - a;                     /* biased: (ez - 127 - 24 - a) + 127 */
        uint32_t sx = ref_random() & 0x80000000u, sy = ref_random() & 0x80000000u;
        FR(s, 0) = sx | ((uint32_t)(127 + a) << 23) | 0x000001u;      /* (1 + 2^-23) * 2^a */
        FR(s, m) = sy | ((uint32_t)(eb - 1) << 23) | 0x7FFFFEu;       /* (1 - 2^-23) * 2^(b) */
        FR(s, n) = z;
    } else if (pick == 1) {
        uint32_t sz = ref_random() & 0x80000000u;
        FR(s, n) = sz | 0x00800000u | (ref_random() & 1u);           /* FLT_MIN or the next float */
        FR(s, 0) = (ref_random() & 0x80000000u) | ((uint32_t)(20 + ref_random() % 20u) << 23) | (ref_random() & 0x7FFFFFu);
        FR(s, m) = ((FR(s, 0) & 0x80000000u) ^ sz ^ 0x80000000u) | ((uint32_t)(20 + ref_random() % 20u) << 23) |
                   (ref_random() & 0x7FFFFFu);   /* product sign opposite to FRn */
    }
}
static void su_fmov(RefState* s, const RefInsn* i)      { (void)i; fp_mode(s, -1, -1); }

/* FMOV memory forms: 4-byte accesses, or 8-byte aligned pairs with SZ = 1. */
static unsigned su_fmov_mode(RefState* s) { fp_mode(s, -1, -1); return fmov_size(s); }
static void su_fmov_at_m(RefState* s, const RefInsn* i)   { unsigned a = su_fmov_mode(s); s->r[REF_M(i)] = scratch(a, a); }
static void su_fmov_at_n(RefState* s, const RefInsn* i)   { unsigned a = su_fmov_mode(s); s->r[REF_N(i)] = scratch(a, a); }
static void su_fmov_predec(RefState* s, const RefInsn* i) { unsigned a = su_fmov_mode(s); s->r[REF_N(i)] = scratch(a, a) + a; }
static void su_fmov_r0_m(RefState* s, const RefInsn* i)   { unsigned a = su_fmov_mode(s); point_r0_index(s, REF_M(i), a); }
static void su_fmov_r0_n(RefState* s, const RefInsn* i)   { unsigned a = su_fmov_mode(s); point_r0_index(s, REF_N(i), a); }

/* --- The table ------------------------------------------------------------- */

const RefEntry ref_table[] = {
    /* Data transfer */
    {"MOV Rm,Rn",              ref_mov,     NULL},
    {"MOV #imm,Rn",            ref_movi,    NULL},
    {"MOV.W @(disp,PC),Rn",    ref_movwi,   NULL},   /* reads the code area: */
    {"MOV.L @(disp,PC),Rn",    ref_movli,   NULL},   /* outside the window, fixed pattern */
    {"MOVA @(disp,PC),R0",     ref_mova,    NULL},

    {"MOV.B Rm,@Rn",           ref_movs_b,  su_at_n_b},
    {"MOV.W Rm,@Rn",           ref_movs_w,  su_at_n_w},
    {"MOV.L Rm,@Rn",           ref_movs_l,  su_at_n_l},
    {"MOV.B @Rm,Rn",           ref_movl__b, su_at_m_b},
    {"MOV.W @Rm,Rn",           ref_movl__w, su_at_m_w},
    {"MOV.L @Rm,Rn",           ref_movl__l, su_at_m_l},
    {"MOV.B Rm,@-Rn",          ref_movm_b,  su_predec_b},
    {"MOV.W Rm,@-Rn",          ref_movm_w,  su_predec_w},
    {"MOV.L Rm,@-Rn",          ref_movm_l,  su_predec_l},
    {"MOV.B @Rm+,Rn",          ref_movp_b,  su_at_m_b},
    {"MOV.W @Rm+,Rn",          ref_movp_w,  su_at_m_w},
    {"MOV.L @Rm+,Rn",          ref_movp_l,  su_at_m_l},

    {"MOV.B R0,@(disp,Rn)",    ref_movs4_b, su_disp_m_b},
    {"MOV.W R0,@(disp,Rn)",    ref_movs4_w, su_disp_m_w},
    {"MOV.L Rm,@(disp,Rn)",    ref_movs4_l, su_disp_n_l},
    {"MOV.B @(disp,Rm),R0",    ref_movl4_b, su_disp_m_b},
    {"MOV.W @(disp,Rm),R0",    ref_movl4_w, su_disp_m_w},
    {"MOV.L @(disp,Rm),Rn",    ref_movl4_l, su_disp_m_l},

    {"MOV.B Rm,@(R0,Rn)",      ref_movs0_b, su_r0_n_b},
    {"MOV.W Rm,@(R0,Rn)",      ref_movs0_w, su_r0_n_w},
    {"MOV.L Rm,@(R0,Rn)",      ref_movs0_l, su_r0_n_l},
    {"MOV.B @(R0,Rm),Rn",      ref_movl0_b, su_r0_m_b},
    {"MOV.W @(R0,Rm),Rn",      ref_movl0_w, su_r0_m_w},
    {"MOV.L @(R0,Rm),Rn",      ref_movl0_l, su_r0_m_l},

    {"MOV.B R0,@(disp,GBR)",   ref_movsg_b, su_gbr_b},
    {"MOV.W R0,@(disp,GBR)",   ref_movsg_w, su_gbr_w},
    {"MOV.L R0,@(disp,GBR)",   ref_movsg_l, su_gbr_l},
    {"MOV.B @(disp,GBR),R0",   ref_movlg_b, su_gbr_b},
    {"MOV.W @(disp,GBR),R0",   ref_movlg_w, su_gbr_w},
    {"MOV.L @(disp,GBR),R0",   ref_movlg_l, su_gbr_l},

    /* Arithmetic and logic */
    {"ADD Rm,Rn",              ref_add,     NULL},
    {"SUB Rm,Rn",              ref_sub,     NULL},
    {"AND Rm,Rn",              ref_and,     NULL},
    {"CMP/EQ Rm,Rn",           ref_cmpeq,   NULL},
    {"CMP/HS Rm,Rn",           ref_cmphs,   NULL},
    {"CMP/HI Rm,Rn",           ref_cmphi,   NULL},
    {"CMP/GE Rm,Rn",           ref_cmpge,   NULL},
    {"CMP/GT Rm,Rn",           ref_cmpgt,   NULL},
    {"CMP/PZ Rn",              ref_cmppz,   NULL},
    {"CMP/PL Rn",              ref_cmppl,   NULL},
    {"CMP/STR Rm,Rn",          ref_cmpstr,  NULL},
    {"CMP/EQ #imm,R0",         ref_cmpim,   NULL},

    /* Stage 1: integer ALU */
    {"ADD #imm,Rn",            ref_addi,    NULL},
    {"NEG Rm,Rn",              ref_neg,     NULL},
    {"NOT Rm,Rn",              ref_not,     NULL},
    {"OR Rm,Rn",               ref_or,      NULL},
    {"OR #imm,R0",             ref_ori,     NULL},
    {"XOR Rm,Rn",              ref_xor,     NULL},
    {"XOR #imm,R0",            ref_xori,    NULL},
    {"AND #imm,R0",            ref_andi,    NULL},
    {"TST Rm,Rn",              ref_tst,     NULL},
    {"TST #imm,R0",            ref_tsti,    NULL},
    {"EXTS.B Rm,Rn",           ref_extsb,   NULL},
    {"EXTS.W Rm,Rn",           ref_extsw,   NULL},
    {"EXTU.B Rm,Rn",           ref_extub,   NULL},
    {"EXTU.W Rm,Rn",           ref_extuw,   NULL},
    {"MOVT Rn",                ref_movt,    NULL},
    {"SWAP.B Rm,Rn",           ref_swapb,   NULL},
    {"SWAP.W Rm,Rn",           ref_swapw,   NULL},
    {"XTRCT Rm,Rn",            ref_xtrct,   NULL},
    {"DT Rn",                  ref_dt,      NULL},
    {"SETT",                   ref_sett,    NULL},
    {"SHLL Rn",                ref_shll,    NULL},
    {"SHAL Rn",                ref_shll,    NULL},
    {"SHLR Rn",                ref_shlr,    NULL},
    {"SHAR Rn",                ref_shar,    NULL},
    {"SHLL2 Rn",               ref_shll2,   NULL},
    {"SHLR2 Rn",               ref_shlr2,   NULL},
    {"SHLL8 Rn",               ref_shll8,   NULL},
    {"SHLR8 Rn",               ref_shlr8,   NULL},
    {"SHLL16 Rn",              ref_shll16,  NULL},
    {"SHLR16 Rn",              ref_shlr16,  NULL},
    {"ROTL Rn",                ref_rotl,    NULL},
    {"ROTR Rn",                ref_rotr,    NULL},
    {"ROTCL Rn",               ref_rotcl,   NULL},
    {"ROTCR Rn",               ref_rotcr,   NULL},
    {"SHAD Rm,Rn",             ref_shad,    NULL},
    {"SHLD Rm,Rn",             ref_shld,    NULL},

    /* Stage 2: carry and overflow */
    {"ADDC Rm,Rn",             ref_addc,    NULL},
    {"SUBC Rm,Rn",             ref_subc,    NULL},
    {"NEGC Rm,Rn",             ref_negc,    NULL},
    {"ADDV Rm,Rn",             ref_addv,    NULL},
    {"SUBV Rm,Rn",             ref_subv,    NULL},

    /* Stage 3: multiply, MAC, division */
    {"MUL.L Rm,Rn",            ref_mull,    NULL},
    {"MULS.W Rm,Rn",           ref_mulsw,   NULL},
    {"MULU.W Rm,Rn",           ref_muluw,   NULL},
    {"DMULS.L Rm,Rn",          ref_dmulsl,  NULL},
    {"DMULU.L Rm,Rn",          ref_dmulul,  NULL},
    {"CLRMAC",                 ref_clrmac,  NULL},
    {"LDS Rm,MACH",            ref_ldsmach, NULL},
    {"LDS Rm,MACL",            ref_ldsmacl, NULL},
    {"STS MACH,Rn",            ref_stsmach, NULL},
    {"STS MACL,Rn",            ref_stsmacl, NULL},
    {"LDS.L @Rm+,MACH",        ref_ldsmmach, su_pr_pop},
    {"LDS.L @Rm+,MACL",        ref_ldsmmacl, su_pr_pop},
    {"STS.L MACH,@-Rn",        ref_stsmmach, su_pr_push},
    {"STS.L MACL,@-Rn",        ref_stsmmacl, su_pr_push},
    {"MAC.W @Rm+,@Rn+",        ref_macw,    su_macw},
    {"MAC.L @Rm+,@Rn+",        ref_macl,    su_macl},
    {"DIV0S Rm,Rn",            ref_div0s,   NULL},
    {"DIV0U",                  ref_div0u,   NULL},
    {"DIV1 Rm,Rn",             ref_div1,    NULL},
    {"SETS",                   ref_sets,    NULL},
    {"CLRS",                   ref_clrs,    NULL},

    /* Stage 4: memory read-modify-write, cache ops, GBR */
    {"AND.B #imm,@(R0,GBR)",   ref_andb,    su_gbr_r0},
    {"OR.B #imm,@(R0,GBR)",    ref_orb,     su_gbr_r0},
    {"XOR.B #imm,@(R0,GBR)",   ref_xorb,    su_gbr_r0},
    {"TST.B #imm,@(R0,GBR)",   ref_tstb,    su_gbr_r0},
    {"TAS.B @Rn",              ref_tasb,    su_at_n_b},
    {"MOVCA.L R0,@Rn",         ref_movcal,  su_at_n_l},
    {"OCBI @Rn",               ref_cacheop, NULL},
    {"OCBP @Rn",               ref_cacheop, NULL},
    {"OCBWB @Rn",              ref_cacheop, NULL},
    {"PREF @Rn",               ref_pref,    su_pref},
    {"LDC Rm,GBR",             ref_ldcgbr,  NULL},
    {"STC GBR,Rn",             ref_stcgbr,  NULL},
    {"LDC.L @Rm+,GBR",         ref_ldcmgbr, su_pr_pop},
    {"STC.L GBR,@-Rn",         ref_stcmgbr, su_pr_push},

    /* Stage 5: FPU */
    {"LDS Rm,FPSCR",           ref_ldsfpscr,  NULL},
    {"LDS Rm,FPUL",            ref_ldsfpul,   NULL},
    {"LDS.L @Rm+,FPSCR",       ref_ldsmfpscr, su_pr_pop},
    {"LDS.L @Rm+,FPUL",        ref_ldsmfpul,  su_pr_pop},
    {"STS FPSCR,Rn",           ref_stsfpscr,  NULL},
    {"STS FPUL,Rn",            ref_stsfpul,   NULL},
    {"STS.L FPSCR,@-Rn",       ref_stsmfpscr, su_pr_push},
    {"STS.L FPUL,@-Rn",        ref_stsmfpul,  su_pr_push},
    {"FLDI0 FRn",              ref_fldi0,     su_fp_single},
    {"FLDI1 FRn",              ref_fldi1,     su_fp_single},
    {"FMOV FRm,FRn",           ref_fmov,      su_fmov},
    {"FMOV.S @Rm,FRn",         ref_fmov_load, su_fmov_at_m},
    {"FMOV.S @(R0,Rm),FRn",    ref_fmov_load0, su_fmov_r0_m},
    {"FMOV.S @Rm+,FRn",        ref_fmov_loadp, su_fmov_at_m},
    {"FMOV.S FRm,@Rn",         ref_fmov_store, su_fmov_at_n},
    {"FMOV.S FRm,@-Rn",        ref_fmov_storem, su_fmov_predec},
    {"FMOV.S FRm,@(R0,Rn)",    ref_fmov_store0, su_fmov_r0_n},
    {"FLDS FRm,FPUL",          ref_flds,      NULL},
    {"FSTS FPUL,FRn",          ref_fsts,      NULL},
    {"FABS FRn",               ref_fabs,      su_fp_n},
    {"FNEG FRn",               ref_fneg,      su_fp_n},
    {"FADD FRm,FRn",           ref_fadd,      su_fp_bin},
    {"FSUB FRm,FRn",           ref_fsub,      su_fp_bin},
    {"FMUL FRm,FRn",           ref_fmul,      su_fp_bin},
    {"FDIV FRm,FRn",           ref_fdiv,      su_fp_bin},
    {"FMAC FR0,FRm,FRn",       ref_fmac,      su_fmac},
    {"FSQRT FRn",              ref_fsqrt,     su_fp_n},
    {"FCMP/EQ FRm,FRn",        ref_fcmpeq,    su_fp_bin},
    {"FCMP/GT FRm,FRn",        ref_fcmpgt,    su_fp_bin},
    {"FLOAT FPUL,FRn",         ref_float,     su_fp_n},
    {"FTRC FRm,FPUL",          ref_ftrc,      su_fp_n},
    {"FCNVDS DRm,FPUL",        ref_fcnvds,    su_fp_double},
    {"FCNVSD FPUL,DRn",        ref_fcnvsd,    su_fp_double},
    {"FIPR FVm,FVn",           ref_fipr,      su_fp_single},
    {"FTRV XMTRX,FVn",         ref_ftrv,      su_fp_single},
    {"FSCA FPUL,DRn",          ref_fsca,      su_fp_single},
    {"FSRRA FRn",              ref_fsrra,     su_fp_single},
    {"FRCHG",                  ref_frchg,     su_fp_single},
    {"FSCHG",                  ref_fschg,     su_fp_single},

    /* Stage 6: system registers, register banks, exceptions */
    {"LDC Rm,SR",              ref_ldcsr,     su_priv},
    {"LDC Rm,VBR",             ref_ldc_vbr,   su_priv},
    {"LDC Rm,SSR",             ref_ldc_ssr,   su_priv},
    {"LDC Rm,SPC",             ref_ldc_spc,   su_priv},
    {"LDC Rm,DBR",             ref_ldc_dbr,   su_priv},
    {"LDC Rm,Rn_BANK",         ref_ldcbank,   su_priv},
    {"LDC.L @Rm+,SR",          ref_ldcmsr,    su_priv_pop},
    {"LDC.L @Rm+,VBR",         ref_ldcm_vbr,  su_priv_pop},
    {"LDC.L @Rm+,SSR",         ref_ldcm_ssr,  su_priv_pop},
    {"LDC.L @Rm+,SPC",         ref_ldcm_spc,  su_priv_pop},
    {"LDC.L @Rm+,DBR",         ref_ldcm_dbr,  su_priv_pop},
    {"LDC.L @Rm+,Rn_BANK",     ref_ldcmbank,  su_priv_pop},
    {"STC SR,Rn",              ref_stcsr,     su_priv},
    {"STC VBR,Rn",             ref_stc_vbr,   su_priv},
    {"STC SSR,Rn",             ref_stc_ssr,   su_priv},
    {"STC SPC,Rn",             ref_stc_spc,   su_priv},
    {"STC SGR,Rn",             ref_stc_sgr,   su_priv},
    {"STC DBR,Rn",             ref_stc_dbr,   su_priv},
    {"STC Rm_BANK,Rn",         ref_stcbank,   su_priv},
    {"STC.L SR,@-Rn",          ref_stcmsr,    su_priv_push},
    {"STC.L VBR,@-Rn",         ref_stcm_vbr,  su_priv_push},
    {"STC.L SSR,@-Rn",         ref_stcm_ssr,  su_priv_push},
    {"STC.L SPC,@-Rn",         ref_stcm_spc,  su_priv_push},
    {"STC.L SGR,@-Rn",         ref_stcm_sgr,  su_priv_push},
    {"STC.L DBR,@-Rn",         ref_stcm_dbr,  su_priv_push},
    {"STC.L Rm_BANK,@-Rn",     ref_stcmbank,  su_priv_push},
    {"TRAPA #imm",             ref_trapa,     su_trapa},
    {"SLEEP",                  ref_sleep_insn, su_priv},

    /* System control */
    {"CLRT",                   ref_clrt,    NULL},
    {"NOP",                    ref_nop,     NULL},
    {"STS PR,Rn",              ref_stspr,   NULL},
    {"LDS Rm,PR",              ref_ldspr,   NULL},
    {"STS.L PR,@-Rn",          ref_stsmpr,  su_pr_push},
    {"LDS.L @Rm+,PR",          ref_ldsmpr,  su_pr_pop},

    {NULL, NULL, NULL},
};
