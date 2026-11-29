/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01006C fntest_candidate
#include "program.h"

/* Packs the NUL-terminated string at `message` into a 16-word buffer at `dst`
 * by calling tp_pack(message, dst, 16). */
static void tp_message(CPUState* cpu, uint32_t dst, uint32_t message)
{
    sh4_invoke3(cpu, sh4_fn_8C010000, 0x8C01007Au, message, dst, 16u);
}

void sh4_fn_8C01006C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    tp_message(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
