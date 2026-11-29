
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);          /* udiv */
void sh4_fn_8C01008E(CPUState* cpu);    /* sdiv */

static uint32_t rng = 12345u;
static uint32_t next(void) { rng ^= rng << 13; rng ^= rng >> 17; rng ^= rng << 5; return rng; }

static uint32_t call(void (*fn)(CPUState*), CPUState* cpu, uint32_t a, uint32_t b) {
    cpu->r[4] = a;
    cpu->r[5] = b;
    cpu->pr = 0x8C0F0000u;
    fn(cpu);
    if (cpu->pc != 0x8C0F0000u) printf("FAIL: returned to 0x%08X\n", (unsigned)cpu->pc);
    return cpu->r[0];
}

int main(void) {
    static const uint32_t fixed_u[][2] = {
        {100, 7}, {7, 100}, {0xFFFFFFFFu, 1}, {0xFFFFFFFFu, 0xFFFFFFFFu}, {0x80000000u, 3},
        {0xDEADBEEFu, 0x1234}, {1000000, 1000}, {0, 9}, {0xFFFFFFFFu, 0x80000000u},
    };
    static const int32_t fixed_s[][2] = {
        {100, 7}, {-100, 7}, {100, -7}, {-100, -7}, {-7, 100}, {7, -100}, {-1, 1}, {1, -1},
        {-2147483647, 2}, {2147483647, -3}, {-21, 7}, {21, -7}, {-21, -7}, {0, 5}, {0, -5},
        {-2147483647 - 1, 2}, {-2147483647 - 1, 2147483647},
    };
    CPUState cpu;
    int failures = 0, k;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;

    for (k = 0; k < (int)(sizeof fixed_u / sizeof fixed_u[0]) + 500; ++k) {
        uint32_t a, b, got;
        if (k < (int)(sizeof fixed_u / sizeof fixed_u[0])) { a = fixed_u[k][0]; b = fixed_u[k][1]; }
        else { a = next(); b = next() >> (next() % 32); if (b == 0) b = 1; }
        got = call(sh4_fn_8C010000, &cpu, a, b);
        if (got != a / b && ++failures <= 5)
            printf("FAIL udiv 0x%08X / 0x%08X = 0x%08X, want 0x%08X\n", (unsigned)a, (unsigned)b, (unsigned)got, (unsigned)(a / b));
    }
    for (k = 0; k < (int)(sizeof fixed_s / sizeof fixed_s[0]) + 500; ++k) {
        int32_t a, b, want;
        uint32_t got;
        if (k < (int)(sizeof fixed_s / sizeof fixed_s[0])) { a = fixed_s[k][0]; b = fixed_s[k][1]; }
        else {
            a = (int32_t)(next() & 0x7FFFFFFFu) * ((next() & 1u) ? -1 : 1);
            b = (int32_t)((next() >> (next() % 31)) & 0x7FFFFFFFu) * ((next() & 1u) ? -1 : 1);
            if (b == 0) b = 3;
        }
        want = a / b;   /* C99: truncates toward zero, like the SH-4 sequence */
        got = call(sh4_fn_8C01008E, &cpu, (uint32_t)a, (uint32_t)b);
        if (got != (uint32_t)want && ++failures <= 10)
            printf("FAIL sdiv %ld / %ld = %ld, want %ld\n", (long)a, (long)b, (long)(int32_t)got, (long)want);
    }
    if (failures == 0) printf("all division checks passed\n");
    return failures == 0 ? 0 : 1;
}
