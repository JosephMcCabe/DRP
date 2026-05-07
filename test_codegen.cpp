#include <iostream>
#include <string>
#include <fstream>
#include <vector>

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

    std::string preamble = generateCFilePreamble();
    std::string generatedFile = preamble;

    std::cout << "=== GENERATED PREAMBLE ===\n";
    std::cout << preamble << "\n";

    ok &= expectContains(preamble, "#include <stdint.h>", "stdint include");
    ok &= expectContains(preamble, "typedef struct SH4CPU", "SH4CPU struct");
    ok &= expectContains(preamble, "uint32_t R[16];", "general register array");
    ok &= expectContains(preamble, "uint8_t SR_T;", "SR_T field");

    {
        std::vector<DecodedInstruction> decoded = {
            decode(0x312C, 0x8C010000),
            decode(0x3358, 0x8C010002),
            decode(0x2679, 0x8C010004),
            decode(0x0008, 0x8C010006)
        };

        BasicBlock block = liftInstructions(decoded);
        std::string c = generateCForBlock(block);
        generatedFile += c;
        generatedFile += "\n";

        ok &= expectContains(c, "void block_8C010000(SH4CPU* cpu)", "multi block function header");
        ok &= expectContains(c, "/* Lifted ADD */", "ADD comment");
        ok &= expectContains(c, "t0 = cpu->R[1];", "ADD read R1");
        ok &= expectContains(c, "t1 = cpu->R[2];", "ADD read R2");
        ok &= expectContains(c, "t2 = t0 + t1;", "ADD arithmetic");
        ok &= expectContains(c, "cpu->R[1] = t2;", "ADD writeback");

        ok &= expectContains(c, "/* Lifted SUB */", "SUB comment");
        ok &= expectContains(c, "t5 = t3 - t4;", "SUB arithmetic");

        ok &= expectContains(c, "/* Lifted AND */", "AND comment");
        ok &= expectContains(c, "t8 = t6 & t7;", "AND arithmetic");

        ok &= expectContains(c, "/* Lifted CLRT */", "CLRT comment");
        ok &= expectContains(c, "cpu->SR_T = 0;", "CLRT writes T bit to 0");
    }

    {
        std::vector<DecodedInstruction> decoded = {
            decode(0x8B01, 0x8C010100)
        };

        BasicBlock block = liftInstructions(decoded);
        std::string c = generateCForBlock(block);
        generatedFile += c;
        generatedFile += "\n";

        ok &= expectContains(c, "void block_8C010100(SH4CPU* cpu)", "BF block function header");
        ok &= expectContains(c, "uint8_t t0 = 0;", "BF T-bit temp declaration");
        ok &= expectContains(c, "/* Lifted BF */", "BF comment");
        ok &= expectContains(c, "t0 = cpu->SR_T;", "BF reads T bit");
        ok &= expectContains(c, "if (t0 == 0) {", "BF conditional branch test");
        ok &= expectContains(c, "cpu->PC = 2348876038u;", "BF taken target PC");
        ok &= expectContains(c, "return;", "BF returns after taken branch");
        ok &= expectContains(c, "cpu->PC = 2348876034u;", "BF fallthrough PC");
    }

    {
        std::ofstream out("generated.c");
        out << generatedFile;
        out.close();
    }

    ok &= expectContains(generatedFile, "void block_8C010000(SH4CPU* cpu)", "generated file arithmetic block");
    ok &= expectContains(generatedFile, "void block_8C010100(SH4CPU* cpu)", "generated file BF block");

    if (!ok) {
        std::cout << "One or more codegen checks failed.\n";
        return 1;
    }

    std::cout << "PASS: codegen output matched expected patterns.\n";
    std::cout << "Wrote generated.c with arithmetic and BF blocks\n";

    return 0;
}