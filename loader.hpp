#pragma once
#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

// This is a framework for getting bytes off disk into the word stream
// decode()/buildBlock() consume. For flat binaries it gives you the one
// thing every format needs: turning a run of raw bytes at a known file
// offset into a properly-endian-swapped vector<uint16_t> positioned at a
// known load address. For ELF files (what KallistiOS / DreamSDK builds
// produce) it also reads the entry point and the function symbols, which
// tell the recompiler where every function starts - including ones only
// ever reached through a register (JSR/JMP), which can't be found by
// following branches.

enum class Endianness { Little, Big };
struct BinaryImage {
    uint32_t baseAddress = 0;
    std::vector<uint16_t> words;
};

BinaryImage loadBinaryFile(const std::string& path, uint32_t baseAddress,
                            Endianness endianness = Endianness::Little);

BinaryImage loadBinarySlice(const std::string& path, uint32_t baseAddress,
                             size_t fileOffset, size_t length,
                             Endianness endianness = Endianness::Little);

std::vector<uint16_t> packWords(const std::vector<uint8_t>& bytes, Endianness endianness);

std::vector<uint8_t> readFileBytes(const std::string& path);

struct ElfFunctionSymbol {
    std::string name;
    uint32_t address = 0;
    uint32_t size = 0;
};

struct ElfProgram {
    BinaryImage image;
    uint32_t entry = 0;
    std::vector<ElfFunctionSymbol> functions;
};

bool looksLikeElf(const std::vector<uint8_t>& bytes);

ElfProgram parseElf(const std::vector<uint8_t>& bytes);

ElfProgram loadElfFile(const std::string& path);
