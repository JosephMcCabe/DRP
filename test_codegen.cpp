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

    std::cout << "=== GENERATED PREAMBLE ===\n";
    std::cout << preamble << "\n";

    ok &= expectContains(preamble, "#include <stdint.h>", "stdint include");
    ok &= expectContains(preamble, "typedef struct SH4CPU", "SH4CPU struct");
    ok &= expectContains(preamble, "uint32_t R[16];", "general register array");
    ok &= expectContains(preamble, "uint8_t SR_T;", "SR_T field");

    // ------------------------------------------------------------
    // Multi-instruction block:
    // ADD R2, R1
    // SUB R5, R3
    // AND R7, R6
    // CLRT
    // ------------------------------------------------------------
    {
        std::vector<DecodedInstruction> decoded = {
            decode(0x312C, 0x8C010000), // ADD R2, R1
            decode(0x3358, 0x8C010002), // SUB R5, R3
            decode(0x2679, 0x8C010004), // AND R7, R6
            decode(0x0008, 0x8C010006)  // CLRT
        };

        BasicBlock block = liftInstructions(decoded);
        std::string c = generateCForBlock(block);

        std::ofstream out("generated.c");
        out << generateCFilePreamble();
        out << c;
        out.close();

        std::cout << "=== GENERATED C FOR MULTI-INSTRUCTION BLOCK ===\n";
        std::cout << c << "\n";

        ok &= expectContains(c, "void block_8C010000(SH4CPU* cpu)", "multi block function header");

        ok &= expectContains(c, "/* Lifted ADD */", "ADD comment");
        ok &= expectContains(c, "t0 = cpu->R[1];", "ADD read R1");
        ok &= expectContains(c, "t1 = cpu->R[2];", "ADD read R2");
        ok &= expectContains(c, "t2 = t0 + t1;", "ADD arithmetic");
        ok &= expectContains(c, "cpu->R[1] = t2;", "ADD writeback");

        ok &= expectContains(c, "/* Lifted SUB */", "SUB comment");
        ok &= expectContains(c, "t3 = cpu->R[3];", "SUB read R3");
        ok &= expectContains(c, "t4 = cpu->R[5];", "SUB read R5");
        ok &= expectContains(c, "t5 = t3 - t4;", "SUB arithmetic");
        ok &= expectContains(c, "cpu->R[3] = t5;", "SUB writeback");

        ok &= expectContains(c, "/* Lifted AND */", "AND comment");
        ok &= expectContains(c, "t6 = cpu->R[6];", "AND read R6");
        ok &= expectContains(c, "t7 = cpu->R[7];", "AND read R7");
        ok &= expectContains(c, "t8 = t6 & t7;", "AND arithmetic");
        ok &= expectContains(c, "cpu->R[6] = t8;", "AND writeback");

        ok &= expectContains(c, "/* Lifted CLRT */", "CLRT comment");
        ok &= expectContains(c, "cpu->SR_T = 0;", "CLRT writes T bit to 0");
    }

    if (!ok) {
        std::cout << "One or more codegen checks failed.\n";
        return 1;
    }

    std::cout << "PASS: codegen output matched expected patterns.\n";
    std::cout << "Wrote generated.c\n";

    return 0;
}