// disasm: shows an SH-4 program's bytes next to the instructions they encode,
// grouped by function, the way the recompiler sees them.
//
// Build:
//   g++ -std=c++17 -O2 disasm.cpp decoder.cpp blockbuilder.cpp loader.cpp -o disasm
//
// Usage:
//   disasm program.elf [-o listing.txt]
//   disasm program.bin [--base ADDR] [--entry ADDR] [--add-entry ADDR]... [-o listing.txt]
//
// Columns:
//   offset    position in the .bin file (matches a hex viewer, e.g. PowerShell's Format-Hex)
//   address   where that byte sits in Dreamcast memory once loaded
//   bytes     the bytes exactly as stored in the file (little-endian: low byte first)
//   meaning   the decoded instruction, or data the code reads (e.g. function addresses)
//
// Only code reachable from the entry points is decoded as instructions; every
// other word is shown as data, which is what it usually is (constants that
// sit between functions).

#include "blockbuilder.hpp"
#include "loader.hpp"

#include <cstdio>
#include <fstream>
#include <iostream>
#include <map>
#include <set>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

namespace {

uint32_t parseAddress(const std::string& text) {
    try {
        size_t used = 0;
        unsigned long value = std::stoul(text, &used, 0);
        if (used != text.size() || value > 0xFFFFFFFFul) {
            throw std::invalid_argument("bad");
        }
        return static_cast<uint32_t>(value);
    } catch (const std::exception&) {
        throw std::runtime_error("not a valid address: '" + text + "'");
    }
}

std::string hex(uint32_t v, int digits) {
    char buf[16];
    std::snprintf(buf, sizeof(buf), "%0*X", digits, static_cast<unsigned>(v));
    return buf;
}

// The two bytes of a word in file order (low byte first).
std::string fileBytes(uint16_t word) {
    return hex(word & 0xFF, 2) + " " + hex(word >> 8, 2);
}

std::string padRight(std::string text, size_t width) {
    return text.size() >= width ? text : text + std::string(width - text.size(), ' ');
}

} // namespace

int main(int argc, char** argv) {
    try {
        std::string path, outPath;
        bool haveEntry = false;
        uint32_t base = 0x8C010000, entry = 0;
        std::vector<uint32_t> extraEntries;

        for (int i = 1; i < argc; ++i) {
            std::string arg = argv[i];
            auto value = [&]() -> std::string {
                if (i + 1 >= argc) throw std::runtime_error(arg + " needs a value");
                return argv[++i];
            };
            if (arg == "-o") { outPath = value(); }
            else if (arg == "--base") { base = parseAddress(value()); }
            else if (arg == "--entry") { entry = parseAddress(value()); haveEntry = true; }
            else if (arg == "--add-entry") { extraEntries.push_back(parseAddress(value())); }
            else if (!arg.empty() && arg[0] == '-') { throw std::runtime_error("unknown option " + arg); }
            else if (path.empty()) { path = arg; }
            else { throw std::runtime_error("more than one input file given"); }
        }
        if (path.empty()) {
            std::cerr << "usage: disasm FILE [-o OUT.txt] [--base ADDR] [--entry ADDR] [--add-entry ADDR]...\n";
            return 2;
        }

        // --- Load ------------------------------------------------------------
        std::vector<uint8_t> bytes = readFileBytes(path);
        BinaryImage image;
        std::vector<uint32_t> entries;
        std::map<uint32_t, std::string> names;
        if (looksLikeElf(bytes)) {
            ElfProgram elf = parseElf(bytes);
            image = std::move(elf.image);
            entries.push_back(haveEntry ? entry : elf.entry);
            for (const auto& sym : elf.functions) {
                entries.push_back(sym.address);
                names.emplace(sym.address, sym.name);
            }
        } else {
            if (bytes.size() % 2 != 0) bytes.push_back(0);
            image.baseAddress = base;
            image.words = packWords(bytes, Endianness::Little);
            entries.push_back(haveEntry ? entry : base);
        }
        entries.insert(entries.end(), extraEntries.begin(), extraEntries.end());

        // --- Which words are code ----------------------------------------------
        std::vector<GuestFunction> functions = discoverFunctions(image.words, image.baseAddress, entries);
        std::map<uint32_t, DecodedInstruction> code;   // address -> instruction
        std::set<uint32_t> delaySlots;
        std::set<uint32_t> functionStarts;
        for (const auto& fn : functions) {
            functionStarts.insert(fn.entry);
            for (const auto& block : fn.blocks) {
                for (size_t i = 0; i < block.instructions.size(); ++i) {
                    const DecodedInstruction& insn = block.instructions[i];
                    code.emplace(insn.pc, insn);
                    if (i > 0 && block.instructions[i - 1].hasDelaySlot) {
                        delaySlots.insert(insn.pc);
                    }
                }
            }
        }

        // --- Print -------------------------------------------------------------
        std::ostringstream out;
        out << path << ": " << image.words.size() * 2 << " bytes of code at 0x" << hex(image.baseAddress, 8)
            << ", entry point 0x" << hex(entries[0], 8) << "\n\n"
            << "offset  address   bytes        meaning\n";

        for (size_t i = 0; i < image.words.size(); ++i) {
            const uint32_t address = image.baseAddress + static_cast<uint32_t>(2 * i);
            const std::string offset = hex(static_cast<uint32_t>(2 * i), 6);

            if (functionStarts.count(address)) {
                auto name = names.find(address);
                out << "\n" << (name != names.end() ? name->second : std::string("function"))
                    << "  (recompiled as sh4_fn_" << hex(address, 8) << ")"
                    << (address == entries[0] ? "  <- entry point" : "") << "\n";
            }

            auto insn = code.find(address);
            if (insn != code.end()) {
                std::string line = "  " + offset + "  " + hex(address, 8) + "  " +
                                   padRight(fileBytes(image.words[i]), 11) + "  " +
                                   disassemble(insn->second);
                if (delaySlots.count(address)) {
                    line = padRight(line, 66) + "  (delay slot)";
                }
                out << line << "\n";
                continue;
            }

            // Not code: show it as data, as a 32-bit value when it's aligned and
            // the next word is data too (how constants are usually stored).
            const bool asLong = (address % 4 == 0) && (i + 1 < image.words.size()) &&
                                !code.count(address + 2) && !functionStarts.count(address + 2);
            if (asLong) {
                const uint32_t value = image.words[i] | (static_cast<uint32_t>(image.words[i + 1]) << 16);
                out << "  " << offset << "  " << hex(address, 8) << "  "
                    << padRight(fileBytes(image.words[i]) + " " + fileBytes(image.words[i + 1]), 11)
                    << "  .long 0x" << hex(value, 8);
                auto target = names.find(value);
                if (target != names.end()) {
                    out << "   (address of " << target->second << ")";
                } else if (functionStarts.count(value)) {
                    out << "   (address of a function)";
                } else {
                    out << "   (data)";
                }
                out << "\n";
                ++i;
            } else {
                out << "  " << offset << "  " << hex(address, 8) << "  "
                    << padRight(fileBytes(image.words[i]), 11) << "  .word 0x" << hex(image.words[i], 4)
                    << "         (data or padding)\n";
            }
        }

        if (outPath.empty()) {
            std::cout << out.str();
        } else {
            std::ofstream file(outPath, std::ios::binary);
            if (!file || !(file << out.str())) {
                throw std::runtime_error("couldn't write '" + outPath + "'");
            }
            std::cout << "Wrote " << outPath << "\n";
        }
        return 0;
    } catch (const std::exception& e) {
        std::cerr << "disasm: " << e.what() << "\n";
        return 1;
    }
}
