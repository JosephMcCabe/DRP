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
    uint32_t b0_t24;
    uint32_t b0_t25;
    uint32_t b0_t26;
    uint32_t b0_t27;
    uint32_t b0_t28;
    uint32_t b0_t29;
    uint32_t b0_t30;
    uint32_t b0_t31;
    uint32_t b0_t32;
    uint32_t b0_t33;
    uint32_t b0_t34;
    uint32_t b0_t35;
    uint32_t b0_t36;
    uint32_t b0_t37;
    uint32_t b0_t38;
    uint32_t b0_t39;
    uint32_t b0_t40;
    uint32_t b0_t41;
    uint32_t b0_t42;
    uint32_t b0_t43;
    uint32_t b0_t44;
    uint32_t b0_t45;
    uint32_t b0_t46;
    uint32_t b0_t47;
    uint32_t b0_t48;
    uint32_t b0_t49;
    uint32_t b0_t50;
    uint32_t b0_t51;
    uint32_t b0_t52;
    uint32_t b0_t53;
    uint32_t b0_t54;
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
    uint32_t b0_t101;
    uint32_t b0_t102;
    uint32_t b0_t103;
    uint32_t b0_t104;
    uint32_t b0_t105;
    uint32_t b0_t106;
    uint32_t b0_t107;
    uint32_t b0_t108;
    uint32_t b0_t109;
    uint32_t b0_t110;
    uint32_t b0_t111;
    uint32_t b0_t112;
    uint32_t b0_t113;
    uint32_t b0_t114;
    uint32_t b0_t115;
    uint32_t b0_t116;
    uint32_t b0_t117;
    uint32_t b0_t118;
    uint32_t b0_t119;
    uint32_t b0_t120;
    uint32_t b0_t121;
    uint32_t b0_t122;
    uint32_t b0_t123;
    uint32_t b0_t124;
    uint32_t b0_t125;
    uint32_t b0_t126;
    uint32_t b0_t127;
    uint32_t b0_t128;
    uint32_t b0_t129;
    uint32_t b0_t130;

    /* Lifted MUL.L R5,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[5];
    b0_t2 = (uint32_t)((uint64_t)b0_t0 * b0_t1);
    cpu->macl = b0_t2;
    /* Lifted STS MACL,R0 */
    b0_t3 = cpu->macl;
    cpu->r[0] = b0_t3;
    /* Lifted MOV.L R0,@-R15 */
    b0_t4 = cpu->r[15];
    b0_t5 = b0_t4 - 0x00000004u;
    b0_t6 = cpu->r[0];
    sh4_write32(cpu, b0_t5, b0_t6);
    cpu->r[15] = b0_t5;
    /* Lifted MULS.W R5,R4 */
    b0_t7 = cpu->r[4];
    b0_t8 = cpu->r[5];
    b0_t9 = ((b0_t7 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    b0_t10 = ((b0_t8 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    b0_t11 = (uint32_t)((uint64_t)b0_t9 * b0_t10);
    cpu->macl = b0_t11;
    /* Lifted STS MACL,R0 */
    b0_t12 = cpu->macl;
    cpu->r[0] = b0_t12;
    /* Lifted MOV.L R0,@-R15 */
    b0_t13 = cpu->r[15];
    b0_t14 = b0_t13 - 0x00000004u;
    b0_t15 = cpu->r[0];
    sh4_write32(cpu, b0_t14, b0_t15);
    cpu->r[15] = b0_t14;
    /* Lifted MULU.W R5,R4 */
    b0_t16 = cpu->r[4];
    b0_t17 = cpu->r[5];
    b0_t18 = b0_t16 & 0x0000FFFFu;
    b0_t19 = b0_t17 & 0x0000FFFFu;
    b0_t20 = (uint32_t)((uint64_t)b0_t18 * b0_t19);
    cpu->macl = b0_t20;
    /* Lifted STS MACL,R0 */
    b0_t21 = cpu->macl;
    cpu->r[0] = b0_t21;
    /* Lifted MOV.L R0,@-R15 */
    b0_t22 = cpu->r[15];
    b0_t23 = b0_t22 - 0x00000004u;
    b0_t24 = cpu->r[0];
    sh4_write32(cpu, b0_t23, b0_t24);
    cpu->r[15] = b0_t23;
    /* Lifted DMULS.L R5,R4 */
    b0_t25 = cpu->r[4];
    b0_t26 = cpu->r[5];
    b0_t27 = (uint32_t)((uint64_t)((int64_t)(int32_t)b0_t25 * (int32_t)b0_t26) >> 32);
    b0_t28 = (uint32_t)((uint64_t)b0_t25 * b0_t26);
    cpu->mach = b0_t27;
    cpu->macl = b0_t28;
    /* Lifted STS MACH,R0 */
    b0_t29 = cpu->mach;
    cpu->r[0] = b0_t29;
    /* Lifted MOV.L R0,@-R15 */
    b0_t30 = cpu->r[15];
    b0_t31 = b0_t30 - 0x00000004u;
    b0_t32 = cpu->r[0];
    sh4_write32(cpu, b0_t31, b0_t32);
    cpu->r[15] = b0_t31;
    /* Lifted STS MACL,R0 */
    b0_t33 = cpu->macl;
    cpu->r[0] = b0_t33;
    /* Lifted MOV.L R0,@-R15 */
    b0_t34 = cpu->r[15];
    b0_t35 = b0_t34 - 0x00000004u;
    b0_t36 = cpu->r[0];
    sh4_write32(cpu, b0_t35, b0_t36);
    cpu->r[15] = b0_t35;
    /* Lifted DMULU.L R5,R4 */
    b0_t37 = cpu->r[4];
    b0_t38 = cpu->r[5];
    b0_t39 = (uint32_t)(((uint64_t)b0_t37 * b0_t38) >> 32);
    b0_t40 = (uint32_t)((uint64_t)b0_t37 * b0_t38);
    cpu->mach = b0_t39;
    cpu->macl = b0_t40;
    /* Lifted STS MACH,R0 */
    b0_t41 = cpu->mach;
    cpu->r[0] = b0_t41;
    /* Lifted MOV.L R0,@-R15 */
    b0_t42 = cpu->r[15];
    b0_t43 = b0_t42 - 0x00000004u;
    b0_t44 = cpu->r[0];
    sh4_write32(cpu, b0_t43, b0_t44);
    cpu->r[15] = b0_t43;
    /* Lifted STS MACL,R0 */
    b0_t45 = cpu->macl;
    cpu->r[0] = b0_t45;
    /* Lifted MOV.L R0,@-R15 */
    b0_t46 = cpu->r[15];
    b0_t47 = b0_t46 - 0x00000004u;
    b0_t48 = cpu->r[0];
    sh4_write32(cpu, b0_t47, b0_t48);
    cpu->r[15] = b0_t47;
    /* Lifted CLRS */
    cpu->sr_s = 0;
    /* Lifted CLRMAC */
    cpu->mach = 0x00000000u;
    cpu->macl = 0x00000000u;
    /* Lifted MAC.L @R6+,@R7+ */
    b0_t49 = cpu->r[7];
    b0_t50 = sh4_read32(cpu, b0_t49);
    b0_t51 = b0_t49 + 0x00000004u;
    cpu->r[7] = b0_t51;
    b0_t52 = cpu->r[6];
    b0_t53 = sh4_read32(cpu, b0_t52);
    b0_t54 = b0_t52 + 0x00000004u;
    cpu->r[6] = b0_t54;
    sh4_mac_l(cpu, b0_t50, b0_t53);
    /* Lifted MAC.L @R6+,@R7+ */
    b0_t55 = cpu->r[7];
    b0_t56 = sh4_read32(cpu, b0_t55);
    b0_t57 = b0_t55 + 0x00000004u;
    cpu->r[7] = b0_t57;
    b0_t58 = cpu->r[6];
    b0_t59 = sh4_read32(cpu, b0_t58);
    b0_t60 = b0_t58 + 0x00000004u;
    cpu->r[6] = b0_t60;
    sh4_mac_l(cpu, b0_t56, b0_t59);
    /* Lifted MAC.L @R6+,@R7+ */
    b0_t61 = cpu->r[7];
    b0_t62 = sh4_read32(cpu, b0_t61);
    b0_t63 = b0_t61 + 0x00000004u;
    cpu->r[7] = b0_t63;
    b0_t64 = cpu->r[6];
    b0_t65 = sh4_read32(cpu, b0_t64);
    b0_t66 = b0_t64 + 0x00000004u;
    cpu->r[6] = b0_t66;
    sh4_mac_l(cpu, b0_t62, b0_t65);
    /* Lifted MAC.L @R6+,@R7+ */
    b0_t67 = cpu->r[7];
    b0_t68 = sh4_read32(cpu, b0_t67);
    b0_t69 = b0_t67 + 0x00000004u;
    cpu->r[7] = b0_t69;
    b0_t70 = cpu->r[6];
    b0_t71 = sh4_read32(cpu, b0_t70);
    b0_t72 = b0_t70 + 0x00000004u;
    cpu->r[6] = b0_t72;
    sh4_mac_l(cpu, b0_t68, b0_t71);
    /* Lifted STS MACH,R0 */
    b0_t73 = cpu->mach;
    cpu->r[0] = b0_t73;
    /* Lifted MOV.L R0,@-R15 */
    b0_t74 = cpu->r[15];
    b0_t75 = b0_t74 - 0x00000004u;
    b0_t76 = cpu->r[0];
    sh4_write32(cpu, b0_t75, b0_t76);
    cpu->r[15] = b0_t75;
    /* Lifted STS MACL,R0 */
    b0_t77 = cpu->macl;
    cpu->r[0] = b0_t77;
    /* Lifted MOV.L R0,@-R15 */
    b0_t78 = cpu->r[15];
    b0_t79 = b0_t78 - 0x00000004u;
    b0_t80 = cpu->r[0];
    sh4_write32(cpu, b0_t79, b0_t80);
    cpu->r[15] = b0_t79;
    /* Lifted CLRMAC */
    cpu->mach = 0x00000000u;
    cpu->macl = 0x00000000u;
    /* Lifted MAC.W @R8+,@R9+ */
    b0_t81 = cpu->r[9];
    b0_t82 = sh4_read16(cpu, b0_t81);
    b0_t83 = b0_t81 + 0x00000002u;
    cpu->r[9] = b0_t83;
    b0_t84 = cpu->r[8];
    b0_t85 = sh4_read16(cpu, b0_t84);
    b0_t86 = b0_t84 + 0x00000002u;
    cpu->r[8] = b0_t86;
    sh4_mac_w(cpu, b0_t82, b0_t85);
    /* Lifted MAC.W @R8+,@R9+ */
    b0_t87 = cpu->r[9];
    b0_t88 = sh4_read16(cpu, b0_t87);
    b0_t89 = b0_t87 + 0x00000002u;
    cpu->r[9] = b0_t89;
    b0_t90 = cpu->r[8];
    b0_t91 = sh4_read16(cpu, b0_t90);
    b0_t92 = b0_t90 + 0x00000002u;
    cpu->r[8] = b0_t92;
    sh4_mac_w(cpu, b0_t88, b0_t91);
    /* Lifted MAC.W @R8+,@R9+ */
    b0_t93 = cpu->r[9];
    b0_t94 = sh4_read16(cpu, b0_t93);
    b0_t95 = b0_t93 + 0x00000002u;
    cpu->r[9] = b0_t95;
    b0_t96 = cpu->r[8];
    b0_t97 = sh4_read16(cpu, b0_t96);
    b0_t98 = b0_t96 + 0x00000002u;
    cpu->r[8] = b0_t98;
    sh4_mac_w(cpu, b0_t94, b0_t97);
    /* Lifted MAC.W @R8+,@R9+ */
    b0_t99 = cpu->r[9];
    b0_t100 = sh4_read16(cpu, b0_t99);
    b0_t101 = b0_t99 + 0x00000002u;
    cpu->r[9] = b0_t101;
    b0_t102 = cpu->r[8];
    b0_t103 = sh4_read16(cpu, b0_t102);
    b0_t104 = b0_t102 + 0x00000002u;
    cpu->r[8] = b0_t104;
    sh4_mac_w(cpu, b0_t100, b0_t103);
    /* Lifted STS MACH,R0 */
    b0_t105 = cpu->mach;
    cpu->r[0] = b0_t105;
    /* Lifted MOV.L R0,@-R15 */
    b0_t106 = cpu->r[15];
    b0_t107 = b0_t106 - 0x00000004u;
    b0_t108 = cpu->r[0];
    sh4_write32(cpu, b0_t107, b0_t108);
    cpu->r[15] = b0_t107;
    /* Lifted STS MACL,R0 */
    b0_t109 = cpu->macl;
    cpu->r[0] = b0_t109;
    /* Lifted MOV.L R0,@-R15 */
    b0_t110 = cpu->r[15];
    b0_t111 = b0_t110 - 0x00000004u;
    b0_t112 = cpu->r[0];
    sh4_write32(cpu, b0_t111, b0_t112);
    cpu->r[15] = b0_t111;
    /* Lifted STS.L MACL,@-R15 */
    b0_t113 = cpu->r[15];
    b0_t114 = b0_t113 - 0x00000004u;
    b0_t115 = cpu->macl;
    sh4_write32(cpu, b0_t114, b0_t115);
    cpu->r[15] = b0_t114;
    /* Lifted STS.L MACH,@-R15 */
    b0_t116 = cpu->r[15];
    b0_t117 = b0_t116 - 0x00000004u;
    b0_t118 = cpu->mach;
    sh4_write32(cpu, b0_t117, b0_t118);
    cpu->r[15] = b0_t117;
    /* Lifted CLRMAC */
    cpu->mach = 0x00000000u;
    cpu->macl = 0x00000000u;
    /* Lifted MOV R15,R14 */
    b0_t119 = cpu->r[15];
    cpu->r[14] = b0_t119;
    /* Lifted LDS.L @R14+,MACH */
    b0_t120 = cpu->r[14];
    b0_t121 = sh4_read32(cpu, b0_t120);
    cpu->mach = b0_t121;
    b0_t122 = b0_t120 + 0x00000004u;
    cpu->r[14] = b0_t122;
    /* Lifted LDS.L @R14+,MACL */
    b0_t123 = cpu->r[14];
    b0_t124 = sh4_read32(cpu, b0_t123);
    cpu->macl = b0_t124;
    b0_t125 = b0_t123 + 0x00000004u;
    cpu->r[14] = b0_t125;
    /* Lifted STS MACL,R0 */
    b0_t126 = cpu->macl;
    cpu->r[0] = b0_t126;
    /* Lifted MOV.L R0,@-R15 */
    b0_t127 = cpu->r[15];
    b0_t128 = b0_t127 - 0x00000004u;
    b0_t129 = cpu->r[0];
    sh4_write32(cpu, b0_t128, b0_t129);
    cpu->r[15] = b0_t128;
    /* Lifted RTS */
    b0_t130 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b0_t130;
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
