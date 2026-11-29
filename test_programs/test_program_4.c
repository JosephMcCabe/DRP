/* Test program 4: checksums, fixed point and big numbers (complexity: medium-high).
 *
 * Integer-heavy algorithms of the kind found in decompressors, save-file
 * checks, random number generators and fixed-point game maths:
 *   - CRC-32 (bit by bit, and table-driven), Adler-32, Base64: shifts, XOR,
 *     table lookups, byte loads and stores;
 *   - xorshift and a 64-bit LCG: 64-bit multiply and shifts;
 *   - 64-bit division and remainder (libgcc's __udivdi3/__divdi3/...), integer
 *     square roots;
 *   - Q16.16 fixed point, and CORDIC sine/cosine (arithmetic shifts, a
 *     constant table, a long unrolled-looking loop);
 *   - arbitrary-precision arithmetic: 30! in 32-bit limbs, printed in decimal
 *     by long division - lots of 64-by-32 division.
 * Output includes the Base64 text and 30! as text.
 */
#include "tp_guest.h"

/* --- Checksums ------------------------------------------------------------------- */

static uint8_t g_data[256];
static uint32_t g_crc_table[256];

static KEEP void make_data(uint8_t *p, uint32_t n, uint32_t seed) {
    uint32_t i, x = seed;
    for (i = 0; i < n; ++i) {
        x = x * 1103515245u + 12345u;
        p[i] = (uint8_t)(x >> 16);
    }
}

static KEEP uint32_t crc32_bitwise(const uint8_t *p, uint32_t n) {
    uint32_t crc = 0xFFFFFFFFu, i;
    int bit;
    for (i = 0; i < n; ++i) {
        crc ^= p[i];
        for (bit = 0; bit < 8; ++bit) crc = (crc >> 1) ^ (0xEDB88320u & (0u - (crc & 1u)));
    }
    return ~crc;
}

static KEEP void crc32_make_table(uint32_t *table) {
    uint32_t n, c;
    int bit;
    for (n = 0; n < 256u; ++n) {
        c = n;
        for (bit = 0; bit < 8; ++bit) c = (c & 1u) ? 0xEDB88320u ^ (c >> 1) : c >> 1;
        table[n] = c;
    }
}

static KEEP uint32_t crc32_table(const uint32_t *table, const uint8_t *p, uint32_t n) {
    uint32_t crc = 0xFFFFFFFFu, i;
    for (i = 0; i < n; ++i) crc = table[(crc ^ p[i]) & 0xFFu] ^ (crc >> 8);
    return ~crc;
}

static KEEP uint32_t adler32(const uint8_t *p, uint32_t n) {
    uint32_t a = 1, b = 0, i;
    for (i = 0; i < n; ++i) {
        a = (a + p[i]) % 65521u;
        b = (b + a) % 65521u;
    }
    return (b << 16) | a;
}

static const char BASE64[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";

static KEEP uint32_t base64_encode(const uint8_t *p, uint32_t n, char *text) {
    uint32_t i, length = 0;
    for (i = 0; i + 2u < n; i += 3u) {
        uint32_t v = ((uint32_t)p[i] << 16) | ((uint32_t)p[i + 1u] << 8) | p[i + 2u];
        text[length++] = BASE64[(v >> 18) & 63u];
        text[length++] = BASE64[(v >> 12) & 63u];
        text[length++] = BASE64[(v >> 6) & 63u];
        text[length++] = BASE64[v & 63u];
        if ((length % 64u) == 0u) text[length++] = '\n';
    }
    if (i < n) {
        uint32_t v = (uint32_t)p[i] << 16;
        if (i + 1u < n) v |= (uint32_t)p[i + 1u] << 8;
        text[length++] = BASE64[(v >> 18) & 63u];
        text[length++] = BASE64[(v >> 12) & 63u];
        text[length++] = i + 1u < n ? BASE64[(v >> 6) & 63u] : '=';
        text[length++] = '=';
    }
    text[length] = '\0';
    return length;
}

/* --- Random numbers and 64-bit arithmetic ----------------------------------------- */

static KEEP uint32_t xorshift32(uint32_t *state) {
    uint32_t x = *state;
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    return *state = x;
}

static KEEP uint64_t xorshift64(uint64_t *state) {
    uint64_t x = *state;
    x ^= x << 13;
    x ^= x >> 7;
    x ^= x << 17;
    return *state = x;
}

static KEEP uint64_t lcg64(uint64_t *state) {
    *state = *state * 6364136223846793005ull + 1442695040888963407ull;
    return *state;
}

static KEEP uint64_t udiv64(uint64_t a, uint64_t b) { return a / b; }
static KEEP uint64_t umod64(uint64_t a, uint64_t b) { return a % b; }
static KEEP int64_t sdiv64(int64_t a, int64_t b) { return a / b; }
static KEEP int64_t smod64(int64_t a, int64_t b) { return a % b; }

static KEEP uint32_t isqrt32(uint32_t n) {
    uint32_t root = 0, bit = 1u << 30;
    while (bit > n) bit >>= 2;
    while (bit != 0u) {
        if (n >= root + bit) {
            n -= root + bit;
            root = (root >> 1) + bit;
        } else {
            root >>= 1;
        }
        bit >>= 2;
    }
    return root;
}

static KEEP uint64_t isqrt64(uint64_t n) {   /* Newton's method, with 64-bit division */
    uint64_t x, y;
    if (n < 2u) return n;
    x = (n >> 1) + 1u;                      /* above the root, and x + n / x can't overflow */
    y = (x + n / x) / 2u;
    while (y < x) {
        x = y;
        y = (x + n / x) / 2u;
    }
    return x;
}

static KEEP uint32_t bit_reverse(uint32_t x) {
    uint32_t r = 0;
    int i;
    for (i = 0; i < 32; ++i) {
        r = (r << 1) | (x & 1u);
        x >>= 1;
    }
    return r;
}

static KEEP uint32_t leading_zeros(uint32_t x) {
    uint32_t n = 0;
    if (x == 0u) return 32;
    while (!(x & 0x80000000u)) {
        x <<= 1;
        ++n;
    }
    return n;
}

static KEEP uint32_t next_power_of_two(uint32_t x) {
    if (x <= 1u) return 1;
    --x;
    x |= x >> 1;
    x |= x >> 2;
    x |= x >> 4;
    x |= x >> 8;
    x |= x >> 16;
    return x + 1u;
}

/* --- Fixed point -------------------------------------------------------------------- */

typedef int32_t fixed;           /* Q16.16 */
#define FIXED_ONE 65536

static KEEP fixed fixed_mul(fixed a, fixed b) {
    return (fixed)(((int64_t)a * b) / FIXED_ONE);
}

static KEEP fixed fixed_div(fixed a, fixed b) {
    return (fixed)(((int64_t)a * FIXED_ONE) / b);
}

/* atan(2^-i) in Q16.16 radians */
static const fixed CORDIC_ANGLES[16] = {
    51472, 30386, 16055, 8150, 4091, 2047, 1024, 512, 256, 128, 64, 32, 16, 8, 4, 2
};
#define CORDIC_GAIN 39797        /* 1 / 1.6468 in Q16.16 */
#define FIXED_HALF_PI 102944

/* sin and cos of `angle` (Q16.16 radians, |angle| <= about pi/2). */
static KEEP void cordic(fixed angle, fixed *sine, fixed *cosine) {
    fixed x = CORDIC_GAIN, y = 0, z = angle, t;
    int i;
    for (i = 0; i < 16; ++i) {
        if (z >= 0) {
            t = x - (y >> i);
            y = y + (x >> i);
            z -= CORDIC_ANGLES[i];
        } else {
            t = x + (y >> i);
            y = y - (x >> i);
            z += CORDIC_ANGLES[i];
        }
        x = t;
    }
    *sine = y;
    *cosine = x;
}

/* --- Big numbers ---------------------------------------------------------------------- */

#define LIMBS 4   /* 128 bits, enough for 30! (about 2^108) */

static KEEP void big_set(uint32_t *n, uint32_t value) {
    int i;
    n[0] = value;
    for (i = 1; i < LIMBS; ++i) n[i] = 0;
}

static KEEP void big_mul_small(uint32_t *n, uint32_t m) {
    uint64_t carry = 0;
    int i;
    for (i = 0; i < LIMBS; ++i) {
        uint64_t p = (uint64_t)n[i] * m + carry;
        n[i] = (uint32_t)p;
        carry = p >> 32;
    }
}

/* n /= d; returns the remainder. */
static KEEP uint32_t big_div_small(uint32_t *n, uint32_t d) {
    uint64_t remainder = 0;
    int i;
    for (i = LIMBS - 1; i >= 0; --i) {
        uint64_t cur = (remainder << 32) | n[i];
        n[i] = (uint32_t)(cur / d);
        remainder = cur % d;
    }
    return (uint32_t)remainder;
}

static KEEP int big_is_zero(const uint32_t *n) {
    int i;
    for (i = 0; i < LIMBS; ++i) {
        if (n[i] != 0u) return 0;
    }
    return 1;
}

/* Writes n in decimal (destroys n); returns the length. */
static KEEP uint32_t big_to_decimal(uint32_t *n, char *text) {
    char digits[48];
    uint32_t count = 0, length = 0;
    do {
        digits[count++] = (char)('0' + big_div_small(n, 10u));
    } while (!big_is_zero(n));
    while (count > 0u) text[length++] = digits[--count];
    text[length] = '\0';
    return length;
}

static char g_text[512];

static KEEP uint32_t copy_text(char *dst, const char *src) {
    uint32_t n = 0;
    while ((dst[n] = src[n]) != '\0') ++n;
    return n;
}

/* --- The entry point -------------------------------------------------------------------- */

static const uint64_t DIVIDENDS[6] = {
    0ull, 1ull, 1000000007ull, 0x123456789ABCDEF0ull, 0xFFFFFFFFFFFFFFFFull, 0x8000000000000001ull
};
static const uint64_t DIVISORS64[6] = {
    1ull, 3ull, 0x100000000ull, 0xFFFFFFFFull, 1000000000000ull, 0x7FFFFFFFFFFFFFFFull
};

int run_tests(uint32_t *out) {
    int k = TP_MESSAGE_WORDS;
    uint32_t i, j, length, s32 = 2463534242u, limbs[LIMBS];
    uint64_t s64 = 88172645463325252ull, lcg = 1u;

    tp_message(out, "Test 4: checksums, fixed point, bignum");

    TP_GROUP(1);   /* checksums */
    make_data(g_data, 256u, 2024u);
    out[k++] = crc32_bitwise(g_data, 256u);
    crc32_make_table(g_crc_table);
    out[k++] = g_crc_table[1];
    out[k++] = g_crc_table[255];
    out[k++] = crc32_table(g_crc_table, g_data, 256u);
    out[k++] = crc32_table(g_crc_table, (const uint8_t *)"123456789", 9u);   /* 0xCBF43926 */
    out[k++] = adler32(g_data, 256u);
    out[k++] = adler32((const uint8_t *)"Wikipedia", 9u);                     /* 0x11E60398 */
    length = base64_encode(g_data, 100u, g_text);
    out[k++] = length;
    k = tp_text(out, k, g_text, length);

    TP_GROUP(2);   /* random number generators */
    for (i = 0; i < 6u; ++i) out[k++] = xorshift32(&s32);
    for (i = 0; i < 4u; ++i) {
        uint64_t r = xorshift64(&s64);
        out[k++] = (uint32_t)r;
        out[k++] = (uint32_t)(r >> 32);
    }
    for (i = 0; i < 4u; ++i) {
        uint64_t r = lcg64(&lcg);
        out[k++] = (uint32_t)r;
        out[k++] = (uint32_t)(r >> 32);
    }

    TP_GROUP(3);   /* 64-bit division */
    for (i = 0; i < 6u; ++i) {
        for (j = 0; j < 6u; j += 2u) {
            uint64_t a = DIVIDENDS[i], b = DIVISORS64[(i + j) % 6u];
            uint64_t q = udiv64(a, b), r = umod64(a, b);
            int64_t sa = (int64_t)(a >> 1) - (int64_t)(b >> 2), sb = -(int64_t)(b >> 1) - 1;
            int64_t sq = sdiv64(sa, sb), sr = smod64(sa, sb);
            out[k++] = (uint32_t)q;
            out[k++] = (uint32_t)(q >> 32);
            out[k++] = (uint32_t)r;
            out[k++] = (uint32_t)(r >> 32);
            out[k++] = (uint32_t)(uint64_t)sq;
            out[k++] = (uint32_t)((uint64_t)sq >> 32);
            out[k++] = (uint32_t)(uint64_t)sr;
        }
    }

    TP_GROUP(4);   /* integer square roots and bit tricks */
    for (i = 0; i < 6u; ++i) {
        uint32_t x = (uint32_t)DIVIDENDS[i] ^ (uint32_t)(DIVISORS64[i] >> 7);
        uint64_t r64 = isqrt64(DIVIDENDS[i]);
        out[k++] = isqrt32(x);
        out[k++] = (uint32_t)r64;
        out[k++] = (uint32_t)(r64 >> 32);
        out[k++] = bit_reverse(x);
        out[k++] = leading_zeros(x);
        out[k++] = next_power_of_two(x & 0x7FFFFFFFu);
    }

    TP_GROUP(5);   /* fixed point */
    for (i = 0; i < 9u; ++i) {
        fixed angle = (fixed)((int32_t)i - 4) * (FIXED_HALF_PI / 5), s, c;   /* up to 0.8 * pi/2 */
        cordic(angle, &s, &c);
        out[k++] = (uint32_t)s;
        out[k++] = (uint32_t)c;
        out[k++] = (uint32_t)fixed_mul(s, c);
        out[k++] = (uint32_t)fixed_div(s, c);   /* cos(0.8 * pi/2) > 0.3, never 0 */
    }

    TP_GROUP(6);   /* 30! */
    big_set(limbs, 1u);
    for (i = 2; i <= 30u; ++i) big_mul_small(limbs, i);
    for (i = 0; i < (uint32_t)LIMBS; ++i) out[k++] = limbs[i];
    length = copy_text(g_text, "30! = ");
    length += big_to_decimal(limbs, g_text + length);
    k = tp_text(out, k, g_text, length);

    TP_GROUP(7);
    return k;
}
