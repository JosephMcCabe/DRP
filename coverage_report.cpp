// coverage_report
//
// Loads an SH-4 program, finds every function reachable from its entry
// points, lifts all of it, and reports which instructions would still stop
// at run time - most common first
//
// Build:
//   g++ -std=c++17 -O2 coverage_report.cpp coverage.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp loader.cpp -o coverage_report
//
// Usage:
//   coverage_report program.elf               (KallistiOS / DreamSDK build output - best)
//   coverage_report program.bin [options]     (flat binary, e.g. an unscrambled 1ST_READ.BIN)
//
// Options:
//   --base ADDR       load address of a flat .bin (default 0x8C010000)
//   --entry ADDR      entry point (default: the ELF's, or the load address)
//   --add-entry ADDR  extra function entry point; repeatable
//   --no-symbols      ELF only: ignore the symbol table, use just the entry point
//   --top N           how many missing instruction forms to list (default 25)
//   --functions       also list every function's numbers
//
// ADDR may be hex (0x8C010000) or decimal.

#include "coverage.hpp"
#include "loader.hpp"

#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <map>
#include <stdexcept>
#include <string>
#include <vector>

namespace {

void usage() {
    std::cerr <<
        "usage: coverage_report FILE [--base ADDR] [--entry ADDR] [--add-entry ADDR]...\n"
        "                            [--no-symbols] [--top N] [--functions]\n"
        "  FILE is an SH-4 ELF (e.g. built with KallistiOS / DreamSDK) or a flat\n"
        "  binary (e.g. an unscrambled 1ST_READ.BIN, loaded at 0x8C010000).\n";
}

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

std::string hex8(uint32_t v) {
    char buf[16];
    std::snprintf(buf, sizeof(buf), "0x%08X", v);
    return buf;
}

} // namespace

int main(int argc, char** argv) {
    try {
        std::string path;
        bool haveBase = false, haveEntry = false, useSymbols = true, listFunctions = false;
        uint32_t base = 0x8C010000, entry = 0;
        size_t top = 25;
        std::vector<uint32_t> extraEntries;

        for (int i = 1; i < argc; ++i) {
            std::string arg = argv[i];
            auto value = [&]() -> std::string {
                if (i + 1 >= argc) throw std::runtime_error(arg + " needs a value");
                return argv[++i];
            };
            if (arg == "--base") { base = parseAddress(value()); haveBase = true; }
            else if (arg == "--entry") { entry = parseAddress(value()); haveEntry = true; }
            else if (arg == "--add-entry") { extraEntries.push_back(parseAddress(value())); }
            else if (arg == "--no-symbols") { useSymbols = false; }
            else if (arg == "--functions") { listFunctions = true; }
            else if (arg == "--top") { top = static_cast<size_t>(parseAddress(value())); }
            else if (arg == "--help" || arg == "-h") { usage(); return 0; }
            else if (!arg.empty() && arg[0] == '-') { throw std::runtime_error("unknown option " + arg); }
            else if (path.empty()) { path = arg; }
            else { throw std::runtime_error("more than one input file given"); }
        }
        if (path.empty()) {
            usage();
            return 2;
        }

        // --- Load ------------------------------------------------------------
        std::vector<uint8_t> bytes = readFileBytes(path);
        BinaryImage image;
        std::vector<uint32_t> entries;
        std::map<uint32_t, std::string> names;

        std::cout << "File: " << path << "\n";
        if (looksLikeElf(bytes)) {
            ElfProgram elf = parseElf(bytes);
            image = std::move(elf.image);
            if (haveBase) {
                std::cout << "Note: --base is ignored for ELF files (addresses come from the file)\n";
            }
            entries.push_back(haveEntry ? entry : elf.entry);
            if (useSymbols) {
                for (const auto& sym : elf.functions) {
                    entries.push_back(sym.address);
                    names.emplace(sym.address, sym.name);
                }
            }
            std::cout << "Format: ELF, entry " << hex8(entries[0]) << ", "
                      << (useSymbols ? std::to_string(elf.functions.size()) : std::string("unused"))
                      << " function symbols\n";
        } else {
            if (bytes.size() % 2 != 0) {
                bytes.push_back(0); // trailing data byte; code is word-aligned anyway
            }
            image.baseAddress = base;
            image.words = packWords(bytes, Endianness::Little);
            entries.push_back(haveEntry ? entry : base);
            std::cout << "Format: flat binary at " << hex8(base) << ", entry " << hex8(entries[0])
                      << " (no symbols: only functions reached by BSR are found)\n";
        }
        entries.insert(entries.end(), extraEntries.begin(), extraEntries.end());
        std::cout << "Code: " << image.words.size() * 2 << " bytes at " << hex8(image.baseAddress) << "\n\n";

        // --- Analyse ---------------------------------------------------------
        std::vector<GuestFunction> functions = discoverFunctions(image.words, image.baseAddress, entries);
        if (functions.empty()) {
            throw std::runtime_error("the entry point " + hex8(entries[0]) +
                                     " is outside the loaded code - check --base / --entry");
        }
        LiftCoverage cov = analyzeCoverage(functions, names);
        std::cout << formatCoverageReport(cov, top, listFunctions);

        // A scrambled 1ST_READ.BIN decodes as noise: invalid words show up
        // almost immediately and almost nothing is reachable.
        const bool entryHitsInvalid =
            !functions[0].blocks.empty() && functions[0].blocks[0].end == BlockEnd::Invalid &&
            functions[0].blocks[0].instructions.size() < 16;
        if (entryHitsInvalid && cov.instructions < 64) {
            std::cout << "\nWarning: decoding hit an invalid instruction almost immediately and found\n"
                         "very little code. If this is a 1ST_READ.BIN from a self-booting CD, it is\n"
                         "probably scrambled - use the unscrambled .bin or the .elf from the build.\n";
        }
        return 0;
    } catch (const std::exception& e) {
        std::cerr << "coverage_report: " << e.what() << "\n";
        return 1;
    }
}
