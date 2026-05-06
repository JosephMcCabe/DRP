#include <iostream>
#include <string>
#include <fstream>

#include "decoder.hpp"
#include "lifter.hpp"
#include "codegen_c.hpp"

static bool expectContains(const std::string& text, const std::string& needle, const std::string& label) {
    if (text.find(needle) == std::string::npos) {
        std::cout << "FAIL: missing " << label << "\n";
        std::cout << "Expected to find:\n" << needle << "\n\n";
        return false;
    }
    return true;
}

int main() {
    bool ok = true;

    // Print shared file preamble first
    std::string preamble = generateCFilePreamble();
    std::cout << "=== GENERATED PREAMBLE ===\n";
    std::cout << preamble << "\n";

    ok &= expectContains(preamble, "#include <stdint.h>", "stdint include");
    ok &= expectContains(preamble, "typedef struct SH4CPU", "SH4CPU struct");
    ok &= expectContains(preamble, "uint32_t R[16];", "general register array");
    ok &= expectContains(preamble, "uint8_t SR_T;", "SR_T field");

    // ------------------------------------------------------------
    // ADD R2, R1
    // Encoding: 0011 nnnn mmmm 1100
    // n = 1, m = 2 -> 0x312C
    // ------------------------------------------------------------
    {
        DecodedInstruction decoded = decode(0x312C, 0x8C010000);
        BasicBlock block = liftInstruction(decoded);
        std::string c = generateCForBlock(block);

        std::cout << "=== GENERATED C FOR ADD ===\n";
        std::cout << c << "\n";

        ok &= expectContains(c, "void block_8C010000(SH4CPU* cpu)", "ADD function header");
        ok &= expectContains(c, "uint32_t t0 = 0;", "ADD temp t0");
        ok &= expectContains(c, "uint32_t t1 = 0;", "ADD temp t1");
        ok &= expectContains(c, "uint32_t t2 = 0;", "ADD temp t2");
        ok &= expectContains(c, "/* Lifted ADD */", "ADD comment");
        ok &= expectContains(c, "t0 = cpu->R[1];", "ADD read R1");
        ok &= expectContains(c, "t1 = cpu->R[2];", "ADD read R2");
        ok &= expectContains(c, "t2 = t0 + t1;", "ADD arithmetic");
        ok &= expectContains(c, "cpu->R[1] = t2;", "ADD writeback");
    }

    // ------------------------------------------------------------
    // SUB R5, R3
    // Encoding: 0011 nnnn mmmm 1000
    // n = 3, m = 5 -> 0x3358
    // ------------------------------------------------------------
    {
        DecodedInstruction decoded = decode(0x3358, 0x8C010010);
        BasicBlock block = liftInstruction(decoded);
        std::string c = generateCForBlock(block);

        std::cout << "=== GENERATED C FOR SUB ===\n";
        std::cout << c << "\n";

        ok &= expectContains(c, "void block_8C010010(SH4CPU* cpu)", "SUB function header");
        ok &= expectContains(c, "/* Lifted SUB */", "SUB comment");
        ok &= expectContains(c, "t0 = cpu->R[3];", "SUB read R3");
        ok &= expectContains(c, "t1 = cpu->R[5];", "SUB read R5");
        ok &= expectContains(c, "t2 = t0 - t1;", "SUB arithmetic");
        ok &= expectContains(c, "cpu->R[3] = t2;", "SUB writeback");
    }

    // ------------------------------------------------------------
    // AND R7, R6
    // Encoding: 0010 nnnn mmmm 1001
    // n = 6, m = 7 -> 0x2679
    // ------------------------------------------------------------
    {
        DecodedInstruction decoded = decode(0x2679, 0x8C010020);
        BasicBlock block = liftInstruction(decoded);
        std::string c = generateCForBlock(block);

        std::cout << "=== GENERATED C FOR AND ===\n";
        std::cout << c << "\n";

        ok &= expectContains(c, "void block_8C010020(SH4CPU* cpu)", "AND function header");
        ok &= expectContains(c, "/* Lifted AND */", "AND comment");
        ok &= expectContains(c, "t0 = cpu->R[6];", "AND read R6");
        ok &= expectContains(c, "t1 = cpu->R[7];", "AND read R7");
        ok &= expectContains(c, "t2 = t0 & t1;", "AND arithmetic");
        ok &= expectContains(c, "cpu->R[6] = t2;", "AND writeback");
    }

    // ------------------------------------------------------------
    // CLRT
    // Encoding: 0000 0000 0000 1000 -> 0x0008
    // ------------------------------------------------------------
    {
        DecodedInstruction decoded = decode(0x0008, 0x8C010030);
        BasicBlock block = liftInstruction(decoded);
        std::string c = generateCForBlock(block);

        std::cout << "=== GENERATED C FOR CLRT ===\n";
        std::cout << c << "\n";

        ok &= expectContains(c, "void block_8C010030(SH4CPU* cpu)", "CLRT function header");
        ok &= expectContains(c, "/* Lifted CLRT */", "CLRT comment");
        ok &= expectContains(c, "cpu->SR_T = 0;", "CLRT writes T bit to 0");
    }

    {
        DecodedInstruction decoded = decode(0x8B02, 0x8C010040);
        BasicBlock block = liftInstruction(decoded);
        std::string c = generateCForBlock(block);

        std::ofstream out("generated.c");
        out << generateCFilePreamble();
        out << c;
        out.close();

        std::cout << "=== GENERATED C FOR BF ===\n";
        std::cout << c << "\n";

        ok &= expectContains(c, "void block_8C010040(SH4CPU* cpu)", "BF function header");
        ok &= expectContains(c, "/* Lifted BF */", "BF comment");
        ok &= expectContains(c, "t0 = cpu->SR_T;", "BF read T bit");
        ok &= expectContains(c, "if (t0 == 0)", "BF condition");
        ok &= expectContains(c, "cpu->PC = 2348875848u;", "BF taken target");
        ok &= expectContains(c, "cpu->PC = 2348875842u;", "BF fallthrough target");
    }

    if (!ok) {
        std::cout << "One or more codegen checks failed.\n";
        return 1;
    }

    std::cout << "PASS: codegen output matched expected patterns.\n";
    return 0;
}