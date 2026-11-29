#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;
    uint32_t b0_t10;
    uint32_t b0_t11;
    uint32_t b0_t12;
    uint32_t b0_t13;
    uint32_t b0_t14;
    uint32_t b0_t15;
    uint32_t b0_t16;
    uint32_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint32_t b0_t20;
    uint32_t b0_t21;
    uint32_t b0_t22;
    uint32_t b0_t23;
    uint8_t b0_t24;
    uint8_t b0_t25;
    uint32_t b0_t26;
    uint32_t b0_t27;
    uint32_t b0_t28;
    uint32_t b0_t29;
    uint32_t b0_t30;
    uint32_t b0_t31;
    uint32_t b0_t32;
    uint32_t b0_t33;
    uint32_t b0_t34;
    uint8_t b0_t35;
    uint8_t b0_t36;
    uint32_t b0_t37;
    uint32_t b0_t38;
    uint32_t b0_t39;
    uint32_t b0_t40;
    uint32_t b0_t41;
    uint32_t b0_t42;
    uint8_t b0_t43;
    uint32_t b0_t44;
    uint8_t b0_t45;
    uint32_t b0_t46;
    uint32_t b0_t47;
    uint32_t b0_t48;
    uint32_t b0_t49;
    uint32_t b0_t50;
    uint32_t b0_t51;
    uint8_t b0_t52;
    uint32_t b0_t53;
    uint8_t b0_t54;
    uint32_t b0_t55;
    uint32_t b0_t56;
    uint32_t b0_t57;
    uint32_t b0_t58;
    uint32_t b0_t59;
    uint32_t b0_t60;
    uint32_t b0_t61;
    uint32_t b0_t62;
    uint32_t b0_t63;
    uint32_t b0_t64;
    uint32_t b0_t65;
    uint32_t b0_t66;
    uint32_t b0_t67;
    uint32_t b0_t68;
    uint32_t b0_t69;
    uint32_t b0_t70;
    uint32_t b0_t71;
    uint32_t b0_t72;
    uint32_t b0_t73;
    uint32_t b0_t74;
    uint32_t b0_t75;
    uint32_t b0_t76;
    uint32_t b0_t77;
    uint32_t b0_t78;
    uint32_t b0_t79;
    uint32_t b0_t80;
    uint32_t b0_t81;
    uint32_t b0_t82;
    uint32_t b0_t83;
    uint32_t b0_t84;
    uint32_t b0_t85;
    uint32_t b0_t86;
    uint32_t b0_t87;
    uint32_t b0_t88;
    uint32_t b0_t89;
    uint32_t b0_t90;
    uint32_t b0_t91;
    uint32_t b0_t92;
    uint32_t b0_t93;
    uint32_t b0_t94;
    uint32_t b0_t95;
    uint32_t b0_t96;
    uint32_t b0_t97;
    uint32_t b0_t98;
    uint32_t b0_t99;
    uint32_t b0_t100;

    /* Lifted STC.L GBR,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->gbr;
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted LDC R4,GBR */
    b0_t3 = cpu->r[4];
    cpu->gbr = b0_t3;
    /* Lifted MOV #2,R0 */
    cpu->r[0] = 0x00000002u;
    /* Lifted AND.B #240,@(R0,GBR) */
    b0_t4 = cpu->r[0];
    b0_t5 = cpu->gbr;
    b0_t6 = b0_t5 + b0_t4;
    b0_t7 = sh4_read8(cpu, b0_t6);
    b0_t8 = b0_t7 & 0x000000F0u;
    sh4_write8(cpu, b0_t6, b0_t8);
    /* Lifted OR.B #5,@(R0,GBR) */
    b0_t9 = cpu->r[0];
    b0_t10 = cpu->gbr;
    b0_t11 = b0_t10 + b0_t9;
    b0_t12 = sh4_read8(cpu, b0_t11);
    b0_t13 = b0_t12 | 0x00000005u;
    sh4_write8(cpu, b0_t11, b0_t13);
    /* Lifted XOR.B #255,@(R0,GBR) */
    b0_t14 = cpu->r[0];
    b0_t15 = cpu->gbr;
    b0_t16 = b0_t15 + b0_t14;
    b0_t17 = sh4_read8(cpu, b0_t16);
    b0_t18 = b0_t17 ^ 0x000000FFu;
    sh4_write8(cpu, b0_t16, b0_t18);
    /* Lifted TST.B #10,@(R0,GBR) */
    b0_t19 = cpu->r[0];
    b0_t20 = cpu->gbr;
    b0_t21 = b0_t20 + b0_t19;
    b0_t22 = sh4_read8(cpu, b0_t21);
    b0_t23 = b0_t22 & 0x0000000Au;
    b0_t24 = (b0_t23 == 0x00000000u);
    cpu->sr_t = b0_t24;
    /* Lifted MOVT R1 */
    b0_t25 = cpu->sr_t;
    b0_t26 = (uint32_t)(b0_t25 & 1u);
    cpu->r[1] = b0_t26;
    /* Lifted MOV.L R1,@-R14 */
    b0_t27 = cpu->r[14];
    b0_t28 = b0_t27 - 0x00000004u;
    b0_t29 = cpu->r[1];
    sh4_write32(cpu, b0_t28, b0_t29);
    cpu->r[14] = b0_t28;
    /* Lifted TST.B #53,@(R0,GBR) */
    b0_t30 = cpu->r[0];
    b0_t31 = cpu->gbr;
    b0_t32 = b0_t31 + b0_t30;
    b0_t33 = sh4_read8(cpu, b0_t32);
    b0_t34 = b0_t33 & 0x00000035u;
    b0_t35 = (b0_t34 == 0x00000000u);
    cpu->sr_t = b0_t35;
    /* Lifted MOVT R1 */
    b0_t36 = cpu->sr_t;
    b0_t37 = (uint32_t)(b0_t36 & 1u);
    cpu->r[1] = b0_t37;
    /* Lifted MOV.L R1,@-R14 */
    b0_t38 = cpu->r[14];
    b0_t39 = b0_t38 - 0x00000004u;
    b0_t40 = cpu->r[1];
    sh4_write32(cpu, b0_t39, b0_t40);
    cpu->r[14] = b0_t39;
    /* Lifted TAS.B @R5 */
    b0_t41 = cpu->r[5];
    b0_t42 = sh4_read8(cpu, b0_t41);
    b0_t43 = (b0_t42 == 0x00000000u);
    cpu->sr_t = b0_t43;
    b0_t44 = b0_t42 | 0x00000080u;
    sh4_write8(cpu, b0_t41, b0_t44);
    /* Lifted MOVT R1 */
    b0_t45 = cpu->sr_t;
    b0_t46 = (uint32_t)(b0_t45 & 1u);
    cpu->r[1] = b0_t46;
    /* Lifted MOV.L R1,@-R14 */
    b0_t47 = cpu->r[14];
    b0_t48 = b0_t47 - 0x00000004u;
    b0_t49 = cpu->r[1];
    sh4_write32(cpu, b0_t48, b0_t49);
    cpu->r[14] = b0_t48;
    /* Lifted TAS.B @R5 */
    b0_t50 = cpu->r[5];
    b0_t51 = sh4_read8(cpu, b0_t50);
    b0_t52 = (b0_t51 == 0x00000000u);
    cpu->sr_t = b0_t52;
    b0_t53 = b0_t51 | 0x00000080u;
    sh4_write8(cpu, b0_t50, b0_t53);
    /* Lifted MOVT R1 */
    b0_t54 = cpu->sr_t;
    b0_t55 = (uint32_t)(b0_t54 & 1u);
    cpu->r[1] = b0_t55;
    /* Lifted MOV.L R1,@-R14 */
    b0_t56 = cpu->r[14];
    b0_t57 = b0_t56 - 0x00000004u;
    b0_t58 = cpu->r[1];
    sh4_write32(cpu, b0_t57, b0_t58);
    cpu->r[14] = b0_t57;
    /* Lifted MOV R5,R2 */
    b0_t59 = cpu->r[5];
    cpu->r[2] = b0_t59;
    /* Lifted ADD #4,R2 */
    b0_t60 = cpu->r[2];
    b0_t61 = b0_t60 + 0x00000004u;
    cpu->r[2] = b0_t61;
    /* Lifted MOVCA.L R0,@R2 */
    b0_t62 = cpu->r[2];
    b0_t63 = cpu->r[0];
    sh4_write32(cpu, b0_t62, b0_t63);
    /* Lifted OCBI @R2 */
    b0_t64 = cpu->r[2];
    sh4_ocbi(cpu, b0_t64);
    /* Lifted OCBP @R2 */
    b0_t65 = cpu->r[2];
    sh4_ocbp(cpu, b0_t65);
    /* Lifted OCBWB @R2 */
    b0_t66 = cpu->r[2];
    sh4_ocbwb(cpu, b0_t66);
    /* Lifted PREF @R2 */
    b0_t67 = cpu->r[2];
    sh4_pref(cpu, b0_t67);
    /* Lifted MOV.L R4,@(0,R6) */
    b0_t68 = cpu->r[6];
    b0_t69 = b0_t68 + 0x00000000u;
    b0_t70 = cpu->r[4];
    sh4_write32(cpu, b0_t69, b0_t70);
    /* Lifted MOV.L R5,@(4,R6) */
    b0_t71 = cpu->r[6];
    b0_t72 = b0_t71 + 0x00000004u;
    b0_t73 = cpu->r[5];
    sh4_write32(cpu, b0_t72, b0_t73);
    /* Lifted MOV.L R6,@(8,R6) */
    b0_t74 = cpu->r[6];
    b0_t75 = b0_t74 + 0x00000008u;
    b0_t76 = cpu->r[6];
    sh4_write32(cpu, b0_t75, b0_t76);
    /* Lifted MOV.L R7,@(12,R6) */
    b0_t77 = cpu->r[6];
    b0_t78 = b0_t77 + 0x0000000Cu;
    b0_t79 = cpu->r[7];
    sh4_write32(cpu, b0_t78, b0_t79);
    /* Lifted MOV.L R8,@(16,R6) */
    b0_t80 = cpu->r[6];
    b0_t81 = b0_t80 + 0x00000010u;
    b0_t82 = cpu->r[8];
    sh4_write32(cpu, b0_t81, b0_t82);
    /* Lifted MOV.L R9,@(20,R6) */
    b0_t83 = cpu->r[6];
    b0_t84 = b0_t83 + 0x00000014u;
    b0_t85 = cpu->r[9];
    sh4_write32(cpu, b0_t84, b0_t85);
    /* Lifted MOV.L R10,@(24,R6) */
    b0_t86 = cpu->r[6];
    b0_t87 = b0_t86 + 0x00000018u;
    b0_t88 = cpu->r[10];
    sh4_write32(cpu, b0_t87, b0_t88);
    /* Lifted MOV.L R11,@(28,R6) */
    b0_t89 = cpu->r[6];
    b0_t90 = b0_t89 + 0x0000001Cu;
    b0_t91 = cpu->r[11];
    sh4_write32(cpu, b0_t90, b0_t91);
    /* Lifted PREF @R6 */
    b0_t92 = cpu->r[6];
    sh4_pref(cpu, b0_t92);
    /* Lifted STC GBR,R0 */
    b0_t93 = cpu->gbr;
    cpu->r[0] = b0_t93;
    /* Lifted MOV.L R0,@-R14 */
    b0_t94 = cpu->r[14];
    b0_t95 = b0_t94 - 0x00000004u;
    b0_t96 = cpu->r[0];
    sh4_write32(cpu, b0_t95, b0_t96);
    cpu->r[14] = b0_t95;
    /* Lifted LDC.L @R15+,GBR */
    b0_t97 = cpu->r[15];
    b0_t98 = sh4_read32(cpu, b0_t97);
    cpu->gbr = b0_t98;
    b0_t99 = b0_t97 + 0x00000004u;
    cpu->r[15] = b0_t99;
    /* Lifted RTS */
    b0_t100 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b0_t100;
    return;
}

static const struct { uint32_t addr; sh4_func fn; } sh4_function_table[] = {
    {0x0C010000u, sh4_fn_8C010000},
};

sh4_func sh4_program_find_function(uint32_t addr) {
    uint32_t phys = addr & 0x1FFFFFFFu;
    size_t lo = 0, hi = 1;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (sh4_function_table[mid].addr < phys) lo = mid + 1; else hi = mid;
    }
    if (lo < 1 && sh4_function_table[lo].addr == phys) {
        return sh4_function_table[lo].fn;
    }
    return 0;
}
