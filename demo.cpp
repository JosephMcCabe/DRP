// Demonstration driver, not part of the library: writes a small
// hand-assembled SH-4 program to a .bin file, then runs the real
// pipeline
//
// The program deliberately exercises: CLRT, ADD, a register-register
// compare (CMP_EQ), a conditional branch (BT), SUB, an unconditional
// branch with its delay slot (BRA), a register-vs-zero compare
// (CMP_PL), and an immediate compare (CMP_EQ_IMM) - 8 of the 16
// currently-supported opcodes in one flow, including a BT/BRA
// diamond that reconverges, and a chunk of dead code after the BRA
// that nothing should ever jump to.
#include "loader.hpp"
#include "blockbuilder.hpp"
#include "emitter.hpp"

#include <cstdio>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <stdexcept>

namespace {

uint16_t wordRnRm(uint16_t pattern, uint8_t n, uint8_t m) {
    return static_cast<uint16_t>(pattern | ((n & 0xF) << 8) | ((m & 0xF) << 4));
}
uint16_t wordRn(uint16_t pattern, uint8_t n) {
    return static_cast<uint16_t>(pattern | ((n & 0xF) << 8));
}
uint16_t wordImm8(uint16_t pattern, uint8_t imm8) {
    return static_cast<uint16_t>(pattern | imm8);
}
uint16_t wordDisp8(uint16_t pattern, uint8_t disp8) {
    return static_cast<uint16_t>(pattern | disp8);
}
uint16_t wordDisp12(uint16_t pattern, uint16_t disp12) {
    return static_cast<uint16_t>(pattern | (disp12 & 0x0FFF));
}

} // namespace

int main() {
    // --- Hand-assemble the program -----------------------------------
    // addr   mnemonic          purpose
    // 0x8000 CLRT              clear T
    // 0x8002 ADD  R1,R0        R0 += R1
    // 0x8004 CMP/EQ R2,R0      T = (R0 == R2)
    // 0x8006 BT   0x8010       taken -> skip the SUB and the dead code
    // 0x8008 SUB  R3,R0        R0 -= R3           (only if BT not taken)
    // 0x800A BRA  0x8010       unconditional -> same convergence point
    // 0x800C AND  R4,R0        R0 &= R4           (BRA's delay slot - always runs)
    // 0x800E ADD  R2,R1        dead code - nothing in the CFG ever jumps here
    // 0x8010 CMP/PL R0         T = (R0 > 0)        (convergence point)
    // 0x8012 CMP/EQ #42,R0     T = (R0 == 42)
    std::vector<uint16_t> program = {
        0x0008,                        // 0x8000 CLRT
        wordRnRm(0x300C, 0, 1),        // 0x8002 ADD R1,R0
        wordRnRm(0x3000, 0, 2),        // 0x8004 CMP/EQ R2,R0
        wordDisp8(0x8900, 3),          // 0x8006 BT disp=+3 -> 0x8010
        wordRnRm(0x3008, 0, 3),        // 0x8008 SUB R3,R0
        wordDisp12(0xA000, 1),         // 0x800A BRA disp=+1 -> 0x8010
        wordRnRm(0x2009, 0, 4),        // 0x800C AND R4,R0 (delay slot)
        wordRnRm(0x300C, 1, 2),        // 0x800E ADD R2,R1 (dead code)
        wordRn(0x4015, 0),             // 0x8010 CMP/PL R0
        wordImm8(0x8800, 42),          // 0x8012 CMP/EQ #42,R0
    };

    // Use a directory relative to the current working directory rather
    // than "/tmp" - on Linux/macOS that's a real path, but on Windows
    // a leading "/" resolves to the root of the current drive (e.g.
    // C:\tmp), which often doesn't exist and silently fails to open.
    // Building relative to cwd works the same way on every platform.
    const std::string workDir = "sh4_demo_workdir";
    std::filesystem::create_directories(workDir);
    const std::string binPath = workDir + "/sh4_demo_program.bin";
    {
        std::ofstream f(binPath, std::ios::binary);
        if (!f) {
            throw std::runtime_error("demo: couldn't open '" + binPath + "' for writing");
        }
        for (uint16_t w : program) {
            // little-endian, matching loadBinaryFile's default
            char bytes[2] = {static_cast<char>(w & 0xFF), static_cast<char>((w >> 8) & 0xFF)};
            f.write(bytes, 2);
        }
        if (!f) {
            throw std::runtime_error("demo: write failed for '" + binPath + "'");
        }
    }
    std::cout << "Wrote " << program.size() * 2 << "-byte binary to " << binPath << "\n\n";

    // --- Run the real pipeline -----------------------------------------
    const uint32_t baseAddress = 0x8000;
    const uint32_t entryPc = 0x8000;

    BinaryImage image = loadBinaryFile(binPath, baseAddress, Endianness::Little);
    std::cout << "Loaded " << image.words.size() << " instruction words at base 0x"
              << std::hex << image.baseAddress << std::dec << "\n";

    std::vector<DecodedBlock> cfg = buildCFG(image.words, image.baseAddress, entryPc);
    std::cout << "buildCFG discovered " << cfg.size() << " basic block(s):\n";
    for (const auto& block : cfg) {
        std::cout << "  0x" << std::hex << block.startPc << std::dec
                  << " (" << block.instructions.size() << " instruction(s), "
                  << block.successors.size() << " successor(s))\n";
    }
    std::cout << "\n";

    std::string cSource = emitCfgAsFunctionC(cfg, "func_8000");

    const std::string outDir = "sh4_demo_output";
    std::string writtenPath = writeCFunctionFile(outDir, "func_8000", cSource);
    std::cout << "Wrote " << writtenPath << "\n\n";

    std::cout << "=== " << writtenPath << " ===\n" << cSource << "\n";

    return 0;
}
