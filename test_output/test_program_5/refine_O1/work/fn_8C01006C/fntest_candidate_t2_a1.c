/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01006C fntest_candidate
#include "program.h"

/* Pack the NUL-terminated string at src into a 16-word (64-byte) message
 * buffer at dst. */
static void tp_message(CPUState* cpu, uint32_t dst, uint32_t src)
{
    /* tp_pack(src, dst, nwords) */
    sh4_invoke3(cpu, sh4_fn_8C010000, 0x8C01007Au, src, dst, 16u);
}

void sh4_fn_8C01006C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    tp_message(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
