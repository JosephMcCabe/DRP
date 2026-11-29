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

// A flat run of SH-4 instruction words ready to hand to buildBlock()/
// buildCFG(): words[i] is the instruction at address baseAddress + 2*i.
struct BinaryImage {
    uint32_t baseAddress = 0;
    std::vector<uint16_t> words;
};

// Reads the entire file at `path` as a flat binary and packs it into
// a BinaryImage starting at `baseAddress`.
//
// Throws std::runtime_error if the file can't be opened, or if its
// size is odd - SH-4 instructions are always 16 bits, so a leftover
// byte means either a truncated/corrupt file or the wrong region was
// given, and silently dropping it would decode garbage.
BinaryImage loadBinaryFile(const std::string& path, uint32_t baseAddress,
                            Endianness endianness = Endianness::Little);

// Reads exactly `length` bytes starting at `fileOffset` within `path`,
// and packs them into a BinaryImage starting at `baseAddress`. This is
// the primitive a container-format loader should call once per
// segment/section it finds, rather than re-reading the whole file itself.
//
// Throws std::runtime_error on an unopenable file, a read that runs
// past end-of-file, or an odd `length`.
BinaryImage loadBinarySlice(const std::string& path, uint32_t baseAddress,
                             size_t fileOffset, size_t length,
                             Endianness endianness = Endianness::Little);

// Packs raw bytes already in memory into instruction words. Exposed
// separately so format-specific loaders that read bytes themselves
// (e.g. out of an mmap'd region, or a section already extracted by an
// ELF/PE parser) don't have to go through a file path at all.
//
// Throws std::runtime_error if bytes.size() is odd.
std::vector<uint16_t> packWords(const std::vector<uint8_t>& bytes, Endianness endianness);

// Reads a whole file into memory. Throws std::runtime_error if it can't.
std::vector<uint8_t> readFileBytes(const std::string& path);

// --- ELF ---------------------------------------------------------------------

// A function symbol from the ELF symbol table.
struct ElfFunctionSymbol {
    std::string name;
    uint32_t address = 0;
    uint32_t size = 0;
};

// What the recompiler needs from an SH-4 ELF executable.
struct ElfProgram {
    // The code: every loadable segment marked executable, laid out at its
    // virtual address (gaps between segments are zero-filled). If no
    // segment is marked executable, all loadable segments are used.
    BinaryImage image;
    uint32_t entry = 0;
    // Function symbols that fall inside `image`, sorted by address. Empty
    // if the file was stripped.
    std::vector<ElfFunctionSymbol> functions;
};

// True if `bytes` starts with the ELF magic number.
bool looksLikeElf(const std::vector<uint8_t>& bytes);

// Parses a 32-bit little-endian SH ELF executable (EM_SH) already in
// memory. Throws std::runtime_error with a description if the file isn't
// one, is truncated, or its code segments span an unreasonable range.
ElfProgram parseElf(const std::vector<uint8_t>& bytes);

// readFileBytes() + parseElf().
ElfProgram loadElfFile(const std::string& path);
