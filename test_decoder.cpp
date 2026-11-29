// Standalone decoder checks: g++ -std=c++17 -Wall -Wextra -Werror test_decoder.cpp decoder.cpp
#include "decoder.hpp"
#include <cstdio>
#include <string>

static int total = 0, fails = 0;
#define CHECK(c) do { ++total; if (!(c)) { ++fails; std::printf("FAIL %s:%d %s\n", __FILE__, __LINE__, #c); } } while (0)

static void dis(uint16_t w, uint32_t pc, const char* expect) {
    std::string got = disassemble(decode(w, pc));
    ++total;
    if (got != expect) { ++fails; std::printf("FAIL %04X: got '%s' want '%s'\n", w, got.c_str(), expect); }
}

int main() {
    // --- existing tests.cpp decode expectations ---
    auto rr = [](uint16_t p, int n, int m) { return uint16_t(p | (n << 8) | (m << 4)); };
    { auto i = decode(rr(0x300C,3,5), 0x1000); CHECK(i.op==Opcode::ADD && *i.rn==3 && *i.rm==5 && !i.isBranch); }
    { auto i = decode(rr(0x3008,1,2), 0x1000); CHECK(i.op==Opcode::SUB); }
    { auto i = decode(rr(0x2009,7,8), 0x1000); CHECK(i.op==Opcode::AND); }
    { auto i = decode(0x0008, 0x1000); CHECK(i.op==Opcode::CLRT && !i.rn && !i.rm); }
    { auto i = decode(0x4715, 0); CHECK(i.op==Opcode::CMP_PL && *i.rn==7 && !i.rm); }
    { auto i = decode(0x4211, 0); CHECK(i.op==Opcode::CMP_PZ && *i.rn==2); }
    { auto i = decode(0x887B, 0); CHECK(i.op==Opcode::CMP_EQ_IMM && *i.rn==0 && *i.imm==123); }
    { auto i = decode(0x88FF, 0); CHECK(*i.imm==-1); }
    { auto i = decode(0x8905, 0x1000); CHECK(i.op==Opcode::BT && i.isBranch && i.isConditional && !i.hasDelaySlot && *i.disp==5 && *i.target==0x100E); }
    { auto i = decode(0x89FE, 0x1000); CHECK(*i.target==0x1000); }
    { auto i = decode(0x8B03, 0x2000); CHECK(i.op==Opcode::BF && *i.target==0x200A); }
    { auto i = decode(0xA123, 0x3000); CHECK(i.op==Opcode::BRA && i.hasDelaySlot && !i.isConditional && *i.disp==0x123 && *i.target==0x3000+4+0x246); }
    { auto i = decode(0xAFFF, 0x3000); CHECK(*i.disp==-1 && *i.target==0x3002); }
    CHECK(decode(0x0000, 0x1000).op == Opcode::Invalid);
    { auto r = checkCoverage(); CHECK(r.implemented == r.total && r.missing.empty());
      std::printf("coverage: %lu/%lu opcodes, %lu table rows\n", (unsigned long)r.implemented, (unsigned long)r.total, (unsigned long)instructionTable().size()); }
    CHECK(opcodeToString(Opcode::ADD) == "ADD" && opcodeToString(Opcode::BRA) == "BRA" && opcodeToString(Opcode::Invalid) == "Invalid");

    // --- typical Dreamcast prologue/epilogue and common forms ---
    dis(0x2F86, 0, "MOV.L R8,@-R15");
    dis(0x4F22, 0, "STS.L PR,@-R15");
    dis(0x6EF3, 0, "MOV R15,R14");
    dis(0x7FFC, 0, "ADD #-4,R15");
    dis(0x4F26, 0, "LDS.L @R15+,PR");
    dis(0x68F6, 0, "MOV.L @R15+,R8");
    dis(0x000B, 0, "RTS");
    dis(0x0009, 0, "NOP");
    dis(0xE0FF, 0, "MOV #-1,R0");
    dis(0xD103, 0x8C010002, "MOV.L @(12,PC),R1  ! 0x8C010010");
    dis(0x9001, 0x1000, "MOV.W @(2,PC),R0  ! 0x00001006");
    dis(0xC701, 0x1002, "MOVA @(4,PC),R0  ! 0x00001008");
    dis(0x410B, 0, "JSR @R1");
    dis(0x412B, 0, "JMP @R1");
    dis(0x0123, 0, "BRAF R1");
    dis(0x0103, 0, "BSRF R1");
    dis(0xB001, 0x1000, "BSR 0x00001006");
    dis(0x8D02, 0x1000, "BT/S 0x00001008");
    dis(0x8FFE, 0x1000, "BF/S 0x00001000");
    dis(0x5123, 0, "MOV.L @(12,R2),R1");
    dis(0x1123, 0, "MOV.L R2,@(12,R1)");
    dis(0x8412, 0, "MOV.B @(2,R1),R0");
    dis(0x8512, 0, "MOV.W @(4,R1),R0");
    dis(0x8132, 0, "MOV.W R0,@(4,R3)");
    dis(0xC601, 0, "MOV.L @(4,GBR),R0");
    dis(0xC202, 0, "MOV.L R0,@(8,GBR)");
    dis(0x021C, 0, "MOV.B @(R0,R1),R2");
    dis(0x0216, 0, "MOV.L R1,@(R0,R2)");
    dis(0xC9FF, 0, "AND #255,R0");           // zero-extended
    dis(0xCD80, 0, "AND.B #128,@(R0,GBR)");
    dis(0xC320, 0, "TRAPA #32");
    dis(0x4110, 0, "DT R1");
    dis(0x412C, 0, "SHAD R2,R1");
    dis(0x0083, 0, "PREF @R0");
    dis(0x01C3, 0, "MOVCA.L R0,@R1");
    dis(0x002B, 0, "RTE");
    dis(0x40FA, 0, "LDC R0,DBR");
    dis(0x01FA, 0, "STC DBR,R1");
    dis(0x41AE, 0, "LDC R1,R2_BANK");
    dis(0x01B2, 0, "STC R3_BANK,R1");
    dis(0x4FB3, 0, "STC.L R3_BANK,@-R15");
    dis(0x4F97, 0, "LDC.L @R15+,R1_BANK");
    dis(0x023A, 0, "STC SGR,R2");
    dis(0x4F32, 0, "STC.L SGR,@-R15");
    dis(0x406A, 0, "LDS R0,FPSCR");
    dis(0x4F52, 0, "STS.L FPUL,@-R15");

    // --- FPU ---
    dis(0xF12C, 0, "FMOV FR2,FR1");
    dis(0xF128, 0, "FMOV.S @R2,FR1");
    dis(0xF129, 0, "FMOV.S @R2+,FR1");
    dis(0xFF1B, 0, "FMOV.S FR1,@-R15");
    dis(0xF126, 0, "FMOV.S @(R0,R2),FR1");
    dis(0xF21E, 0, "FMAC FR0,FR1,FR2");
    dis(0xF18D, 0, "FLDI0 FR1");
    dis(0xF11D, 0, "FLDS FR1,FPUL");
    dis(0xF13D, 0, "FTRC FR1,FPUL");
    dis(0xF12D, 0, "FLOAT FPUL,FR1");
    dis(0xF2BD, 0, "FCNVDS DR2,FPUL");
    dis(0xF4AD, 0, "FCNVSD FPUL,DR4");
    dis(0xF0ED, 0, "FIPR FV0,FV0");
    dis(0xF6ED, 0, "FIPR FV8,FV4");
    dis(0xF1FD, 0, "FTRV XMTRX,FV0");
    dis(0xFDFD, 0, "FTRV XMTRX,FV12");
    dis(0xF0FD, 0, "FSCA FPUL,DR0");
    dis(0xFEFD, 0, "FSCA FPUL,DR14");
    dis(0xF37D, 0, "FSRRA FR3");
    dis(0xFBFD, 0, "FRCHG");
    dis(0xF3FD, 0, "FSCHG");

    // --- reserved / SH-4A-only encodings must stay Invalid ---
    const uint16_t invalid[] = {
        0x0000, 0x0001, 0x0010, 0x4014, 0x405E, 0xF00F, 0xF0CD, 0xF0DD, 0xFFFD, 0xF1BD,
        0xF1AD, 0xF1FF, 0xFFFF, 0x0108, /* CLRT with n!=0 */ 0x0063 /* SH-4A MOVLI.L */,
        0x0073 /* MOVCO.L */, 0x00AB /* SYNCO */, 0x40A9 /* MOVUA.L */, 0xF7FD /* FPCHG */,
        0x00E3 /* ICBI */, 0x00D3 /* PREFI */, 0x4F0E + 0x70 /* LDC Rm,0x7? */ };
    for (uint16_t w : invalid) {
        ++total;
        if (decode(w, 0).op != Opcode::Invalid) { ++fails; std::printf("FAIL %04X should be invalid, got %s\n", w, disassemble(decode(w,0)).c_str()); }
    }
    dis(0xFFFD, 0, ".word 0xFFFD");

    // --- flags ---
    { auto i = decode(0x8D02, 0); CHECK(i.isBranch && i.isConditional && i.hasDelaySlot && !i.isCall); }
    { auto i = decode(0x410B, 0); CHECK(i.isBranch && i.hasDelaySlot && i.isCall && i.isIndirect && !i.target); }
    { auto i = decode(0xB000, 0); CHECK(i.isCall && !i.isIndirect && i.target); }
    { auto i = decode(0x000B, 0); CHECK(i.isReturn && i.isIndirect && !i.isPrivileged); }
    { auto i = decode(0x002B, 0); CHECK(i.isReturn && i.isPrivileged); }
    { auto i = decode(0x401E, 0); CHECK(i.op == Opcode::LDC_GBR && !i.isPrivileged && *i.rm == 0 && !i.rn); }
    { auto i = decode(0x410E, 0); CHECK(i.op == Opcode::LDC_SR && i.isPrivileged && *i.rm == 1); }
    { auto i = decode(0xF128, 0); CHECK(i.isFpu && i.accessSize == 4); }
    { auto i = decode(0x8412, 0); CHECK(*i.disp == 2 && i.accessSize == 1 && *i.rm == 1 && *i.rn == 0); }
    { auto i = decode(0x8132, 0); CHECK(*i.rn == 3 && *i.rm == 0); }

    // Count valid words, for the record.
    size_t valid = 0;
    for (uint32_t w = 0; w < 0x10000; ++w) valid += decode(uint16_t(w), 0).op != Opcode::Invalid;
    std::printf("%lu of 65536 words decode to a valid instruction\n", (unsigned long)valid);

    std::printf("%d/%d checks passed\n", total - fails, total);
    return fails ? 1 : 0;
}
