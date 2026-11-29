/* Test program 1: instruction coverage ("the round-trip program").
 *
 * Real compiler output for every instruction group the recompiler supports
 * (Stages 1-5): integer ALU and shifts, 64-bit carry chains, multiply and
 * divide (including libgcc's division routines), byte/halfword memory, and
 * single-precision floating point - each operation in its own small
 * function, run over a table of edge-case inputs.
 *
 * Like every test program, it's compiled twice: with DreamSDK's sh-elf-gcc at
 * -O0, -O1, -O2 and -Os (build_dc.sh), and with your normal gcc (run_all.bat).
 * The recompiled Dreamcast builds must print exactly what the PC build does.
 *
 * Written so the PC computes exactly what the Dreamcast does:
 *   - no undefined behaviour (no signed overflow, shifts below 32);
 *   - only float, never double (-m4-single-only makes double 32-bit);
 *   - no operation that makes a NaN (SH-4 and PC NaNs have different bits),
 *     no denormals (the SH-4 traps on them with FPSCR.DN = 0).
 * Both builds use -ffp-contract=off, so neither compiler fuses a * b + c.
 */
#include "test_program.h"


/* --- Inputs (in the program's data, so nothing is known at compile time) -- */

static const uint32_t U[8] = {
    0u, 1u, 0x7Fu, 0x80u, 0x7FFFFFFFu, 0x80000000u, 0xDEADBEEFu, 0xFFFFFFFFu
};
static const int32_t S[8] = { 0, 1, -1, 7, -7, 1000, -123456, 2147483647 };
static const int32_t DIVISORS[8] = { 1, -1, 3, -3, 7, 10, -1000, 65537 };
static const uint32_t SHIFTS[8] = { 0u, 1u, 3u, 8u, 15u, 16u, 30u, 31u };
static const float F[8] = { 0.0f, 1.0f, -1.5f, 3.25f, 1e-3f, -1e6f, 123.456f, 0.1f };
static const float MATRIX[16] = {   /* column-major, like KallistiOS */
    1.0f, 0.5f, 0.0f, 0.0f,
    -0.5f, 1.0f, 0.25f, 0.0f,
    0.0f, -0.25f, 1.0f, 0.0f,
    10.0f, 20.0f, -30.0f, 1.0f
};
static const char MESSAGE[] = "Test 1: instruction coverage - hello from Dreamcast code!";

/* Scratch memory (zero at start: .bss). */
static uint8_t g_bytes[64];
static uint16_t g_halves[16];
static char g_text[64];

/* --- Stage 1: integer ALU, shifts, extensions ----------------------------- */

static KEEP uint32_t rt_popcount(uint32_t x) {
    uint32_t count = 0;
    while (x != 0u) {
        count += x & 1u;
        x >>= 1;
    }
    return count;
}

static KEEP uint32_t rt_bswap(uint32_t x) {
    return (x >> 24) | ((x >> 8) & 0x0000FF00u) | ((x << 8) & 0x00FF0000u) | (x << 24);
}

static KEEP uint32_t rt_rotl(uint32_t x, uint32_t n) {
    n &= 31u;
    if (n == 0u) return x;
    return (x << n) | (x >> (32u - n));
}

static KEEP int32_t rt_sar(int32_t x, uint32_t n) {
    return x >> (n & 31u);   /* arithmetic shift with gcc on both machines */
}

static KEEP uint32_t rt_shl(uint32_t x, uint32_t n) {
    return x << (n & 31u);
}

static KEEP uint32_t rt_shr(uint32_t x, uint32_t n) {
    return x >> (n & 31u);
}

static KEEP int32_t rt_sext8(uint32_t x) {
    return (int8_t)(uint8_t)x;
}

static KEEP int32_t rt_sext16(uint32_t x) {
    return (int16_t)(uint16_t)x;
}

static KEEP uint32_t rt_zext16(uint32_t x) {
    return (uint16_t)x;
}

static KEEP uint32_t rt_logic(uint32_t a, uint32_t b) {
    return ((a & b) | (~a & 0x00F0F0F0u)) ^ (b | 0x11u);
}

static KEEP uint32_t rt_select(uint32_t a, uint32_t b) {
    uint32_t lo = a < b ? a : b;
    uint32_t hi = a < b ? b : a;
    return (hi - lo) ^ (lo << 3);
}

static KEEP int32_t rt_signed_compare(int32_t a, int32_t b) {
    return (a < b) * 4 + (a == b) * 2 + (a > 0);
}

/* --- Stage 2: 64-bit arithmetic (carry and borrow chains) ---------------- */

static KEEP uint64_t rt_add64(uint64_t a, uint64_t b) { return a + b; }
static KEEP uint64_t rt_sub64(uint64_t a, uint64_t b) { return a - b; }
static KEEP uint64_t rt_neg64(uint64_t a) { return 0u - a; }

static KEEP int32_t rt_cmp64(int64_t a, int64_t b) {
    return (a > b) - (a < b);
}

static KEEP uint64_t rt_shl64(uint64_t a, uint32_t n) {
    return a << (n & 63u);
}

static KEEP uint64_t rt_shr64(uint64_t a, uint32_t n) {
    return a >> (n & 63u);
}

/* --- Stage 3: multiply and divide ----------------------------------------- */

static KEEP uint32_t rt_mul32(uint32_t a, uint32_t b) { return a * b; }

static KEEP int32_t rt_mulhi_s(int32_t a, int32_t b) {
    return (int32_t)(((int64_t)a * b) >> 32);
}

static KEEP uint32_t rt_mulhi_u(uint32_t a, uint32_t b) {
    return (uint32_t)(((uint64_t)a * b) >> 32);
}

static KEEP int32_t rt_mul16(int32_t a, int32_t b) {
    return (int32_t)(int16_t)a * (int16_t)b;
}

static KEEP uint64_t rt_mul64(uint64_t a, uint64_t b) { return a * b; }

static KEEP int32_t rt_div(int32_t a, int32_t b) { return a / b; }
static KEEP int32_t rt_mod(int32_t a, int32_t b) { return a % b; }
static KEEP uint32_t rt_udiv(uint32_t a, uint32_t b) { return a / b; }
static KEEP uint32_t rt_umod(uint32_t a, uint32_t b) { return a % b; }
static KEEP int32_t rt_div7(int32_t a) { return a / 7; }
static KEEP uint32_t rt_udiv10(uint32_t a) { return a / 10u; }

static KEEP uint32_t rt_dot_int(const int32_t *a, const int32_t *b, uint32_t n) {
    uint32_t sum = 0, i;
    for (i = 0; i < n; ++i) sum += (uint32_t)a[i] * (uint32_t)b[i];
    return sum;
}

/* --- Stage 4: memory: bytes, halves, loops -------------------------------- */

static KEEP void rt_fill(uint8_t *p, uint32_t n, uint32_t seed) {
    uint32_t i;
    for (i = 0; i < n; ++i) p[i] = (uint8_t)(seed + i * 7u);
}

static KEEP uint32_t rt_fletcher(const uint8_t *p, uint32_t n) {
    uint32_t a = 1, b = 0, i;
    for (i = 0; i < n; ++i) {
        a = (a + p[i]) % 255u;
        b = (b + a) % 255u;
    }
    return (b << 16) | a;
}

static KEEP void rt_reverse16(uint16_t *p, uint32_t n) {
    uint32_t i;
    for (i = 0; i < n / 2u; ++i) {
        uint16_t t = p[i];
        p[i] = p[n - 1u - i];
        p[n - 1u - i] = t;
    }
}

static KEEP int32_t rt_load_mix(const uint8_t *p) {
    int32_t signed_byte = (int8_t)p[1];
    return signed_byte * 3 + p[2] + ((int32_t)p[5] << 8) - p[7];
}

static KEEP uint32_t rt_strlen(const char *s) {
    uint32_t n = 0;
    while (s[n] != '\0') ++n;
    return n;
}

static KEEP void rt_strcpy(char *dst, const char *src) {
    while ((*dst++ = *src++) != '\0') {
    }
}

/* Packs a string 4 characters per word, first character in the low byte. */
static KEEP void rt_pack(const char *s, uint32_t *out, uint32_t words) {
    uint32_t i;
    for (i = 0; i < words; ++i) out[i] = 0;
    for (i = 0; s[i] != '\0' && i < 4u * words; ++i) {
        out[i / 4u] |= (uint32_t)(uint8_t)s[i] << (8u * (i % 4u));
    }
}

/* --- Stage 5: single-precision floating point ----------------------------- */

static uint32_t bits_of(float f) {
    union { float f; uint32_t u; } b;
    b.f = f;
    return b.u;
}

static KEEP float rt_fadd(float a, float b) { return a + b; }
static KEEP float rt_fsub(float a, float b) { return a - b; }
static KEEP float rt_fmul(float a, float b) { return a * b; }
static KEEP float rt_fdiv(float a, float b) { return a / b; }
static KEEP float rt_madd(float a, float b, float c) { return a * b + c; }
static KEEP float rt_fneg(float a) { return -a; }
static KEEP float rt_fabs(float a) { return a < 0.0f ? -a : a; }
static KEEP int32_t rt_ftoi(float a) { return (int32_t)a; }
static KEEP float rt_itof(int32_t a) { return (float)a; }
static KEEP int32_t rt_fless(float a, float b) { return a < b; }
static KEEP int32_t rt_fequal(float a, float b) { return a == b; }

static KEEP float rt_poly(float x) {
    return ((0.5f * x - 1.25f) * x + 3.0f) * x - 0.75f;
}

static KEEP float rt_dot4(const float *a, const float *b) {
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2] + a[3] * b[3];
}

static KEEP void rt_mat4vec(const float *m, const float *v, float *out) {
    int r;
    for (r = 0; r < 4; ++r) {
        out[r] = m[r] * v[0] + m[r + 4] * v[1] + m[r + 8] * v[2] + m[r + 12] * v[3];
    }
}

static KEEP float rt_sum_floats(const float *p, uint32_t n) {
    float sum = 0.0f;
    uint32_t i;
    for (i = 0; i < n; ++i) sum += p[i];
    return sum;
}

/* --- The entry point ------------------------------------------------------- */

/* Marks the start of each group in the output (printed as "--- group n ---"),
 * so a difference is easy to place. */
#define SECTION(n) (out[k++] = TP_GROUP_MARK + (uint32_t)(n))

int run_tests(uint32_t *out) {
    int k = TP_MESSAGE_WORDS;
    uint32_t i;
    float v[4], t[4];

    /* The message: copied through guest memory, then packed into out[0..15]. */
    rt_strcpy(g_text, MESSAGE);
    rt_pack(g_text, out, TP_MESSAGE_WORDS);

    SECTION(1);
    for (i = 0; i < 8u; ++i) {
        uint32_t x = U[i], y = U[(i + 3u) & 7u], n = SHIFTS[i];
        out[k++] = rt_popcount(x);
        out[k++] = rt_bswap(x);
        out[k++] = rt_rotl(x ^ y, n + 1u);
        out[k++] = (uint32_t)rt_sar(S[i], n);
        out[k++] = rt_shl(x, n);
        out[k++] = rt_shr(y, n);
        out[k++] = (uint32_t)rt_sext8(x + 0x7Fu);
        out[k++] = (uint32_t)rt_sext16(y ^ 0x8001u);
        out[k++] = rt_zext16(x - y);
        out[k++] = rt_logic(x, y);
        out[k++] = rt_select(x, y);
        out[k++] = (uint32_t)rt_signed_compare(S[i], S[(i + 1u) & 7u]);
    }

    SECTION(2);
    for (i = 0; i < 8u; ++i) {
        uint64_t a = ((uint64_t)U[i] << 32) | U[(i + 3u) & 7u];
        uint64_t b = ((uint64_t)U[(i + 5u) & 7u] << 32) | U[(i + 6u) & 7u];
        uint64_t r;
        r = rt_add64(a, b);            out[k++] = (uint32_t)r; out[k++] = (uint32_t)(r >> 32);
        r = rt_sub64(a, b);            out[k++] = (uint32_t)r; out[k++] = (uint32_t)(r >> 32);
        r = rt_neg64(a);               out[k++] = (uint32_t)r; out[k++] = (uint32_t)(r >> 32);
        r = rt_shl64(a, SHIFTS[i] * 2u); out[k++] = (uint32_t)r; out[k++] = (uint32_t)(r >> 32);
        r = rt_shr64(b, SHIFTS[i] * 2u); out[k++] = (uint32_t)r; out[k++] = (uint32_t)(r >> 32);
        out[k++] = (uint32_t)rt_cmp64((int64_t)(a >> 1), (int64_t)(b >> 1));
    }

    SECTION(3);
    for (i = 0; i < 8u; ++i) {
        uint32_t x = U[i], y = U[(i + 3u) & 7u];
        int32_t a = S[i], d = DIVISORS[i];
        uint64_t r;
        out[k++] = rt_mul32(x, y);
        out[k++] = (uint32_t)rt_mulhi_s(a, S[(i + 2u) & 7u]);
        out[k++] = rt_mulhi_u(x, y);
        out[k++] = (uint32_t)rt_mul16(a, (int32_t)y);
        r = rt_mul64(((uint64_t)x << 32) | y, ((uint64_t)y << 16) | 12345u);
        out[k++] = (uint32_t)r;
        out[k++] = (uint32_t)(r >> 32);
        out[k++] = (uint32_t)rt_div(a, d);
        out[k++] = (uint32_t)rt_mod(a, d);
        out[k++] = rt_udiv(x, (uint32_t)d);
        out[k++] = rt_umod(y, (uint32_t)d);
        out[k++] = (uint32_t)rt_div7(a);
        out[k++] = rt_udiv10(y);
    }
    out[k++] = rt_dot_int(S, DIVISORS, 8u);

    SECTION(4);
    rt_fill(g_bytes, 64u, 0x35u);
    out[k++] = rt_fletcher(g_bytes, 64u);
    out[k++] = (uint32_t)rt_load_mix(g_bytes + 3);
    for (i = 0; i < 16u; ++i) g_halves[i] = (uint16_t)(U[i & 7u] + i);
    rt_reverse16(g_halves, 16u);
    for (i = 0; i < 16u; i += 3u) out[k++] = g_halves[i];
    out[k++] = rt_strlen(g_text);
    out[k++] = rt_fletcher((const uint8_t *)g_text, rt_strlen(MESSAGE));

    SECTION(5);
    for (i = 0; i < 8u; ++i) {
        float a = F[i], b = F[(i + 1u) & 7u], c = F[(i + 5u) & 7u];
        out[k++] = bits_of(rt_fadd(a, b));
        out[k++] = bits_of(rt_fsub(a, c));
        out[k++] = bits_of(rt_fmul(a, b));
        out[k++] = bits_of(rt_fdiv(a, b + 2.0f));   /* never divides by 0 */
        out[k++] = bits_of(rt_madd(a, b, c));
        out[k++] = bits_of(rt_fneg(a));
        out[k++] = bits_of(rt_fabs(c));
        out[k++] = (uint32_t)rt_ftoi(c * 3.5f);
        out[k++] = bits_of(rt_itof(S[i]));
        out[k++] = (uint32_t)(rt_fless(a, b) * 2 + rt_fequal(a, a));
        out[k++] = bits_of(rt_poly(a));
    }
    out[k++] = bits_of(rt_dot4(F, F + 4));
    v[0] = 1.0f; v[1] = -2.0f; v[2] = 0.5f; v[3] = 1.0f;
    rt_mat4vec(MATRIX, v, t);
    for (i = 0; i < 4u; ++i) out[k++] = bits_of(t[i]);
    out[k++] = bits_of(rt_sum_floats(F, 8u));

    SECTION(6);   /* end marker */
    return k;
}
