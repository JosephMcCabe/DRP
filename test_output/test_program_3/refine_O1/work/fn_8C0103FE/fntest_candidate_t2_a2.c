/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103FE fntest_candidate
#include "program.h"

#define RECORD_SIZE 12u

/* Insertion sort of `count` 12-byte records at `records`, ordered by the
 * guest comparison function `compare(a, b)` (negative = a before b). */
static void sort_records(CPUState* cpu, uint32_t records, uint32_t count, uint32_t compare)
{
    if (count <= 1u)
        return;

    /* The copy routine's address comes from the literal pool, as in the original
     * (normally _copy_record, 0x8C0103E0). */
    const uint32_t copy_record = sh4_read32(cpu, 0x8C010480u);

    /* The original keeps a temporary record in its guest stack frame
     * (8 saved words + 16 bytes; the record sits at frame + 4). Its address
     * is passed to the callees, so it has to live in guest memory. */
    const uint32_t saved_sp = cpu->r[15];
    const uint32_t frame = saved_sp - 48u;
    const uint32_t temp = frame + 4u;
    cpu->r[15] = frame;

    for (uint32_t i = 1; i != count; i++) {
        sh4_invoke_at2(cpu, copy_record, 0x8C010448u, temp, records + i * RECORD_SIZE);

        uint32_t j = i;
        uint32_t prev = records + (i - 1u) * RECORD_SIZE;
        for (;;) {
            int32_t order = (int32_t)sh4_invoke_at2(cpu, compare, 0x8C010456u, temp, prev);
            if (order >= 0)
                break;
            /* shift the previous record up one slot */
            sh4_invoke_at2(cpu, copy_record, 0x8C010462u, prev + RECORD_SIZE, prev);
            j--;
            if (j == 0)
                break;
            prev -= RECORD_SIZE;
        }

        sh4_invoke_at2(cpu, copy_record, 0x8C010438u, records + j * RECORD_SIZE, temp);
    }

    cpu->r[15] = saved_sp;
}

void sh4_fn_8C0103FE(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    sort_records(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
