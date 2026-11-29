// recompile: turns an SH-4 program into C.
//
// Loads a program (.elf, best, or a flat .bin), finds every function, and
// writes them out, either
//   - all in one C file with emitProgramC() (-o, the default), with
//       - a comment listing which C function is which guest function (by
//         symbol name, when the ELF has symbols), and
//       - `sh4_program_entry`, the guest address of the entry point, so a
//         host program can start it with
//         sh4_program_find_function(sh4_program_entry); or
//   - split into one file per function (--split DIR), the layout the
//     refinement tools work on: DIR/program.h, DIR/original/fn_XXXXXXXX.c,
//     DIR/table.c, DIR/image.bin and DIR/manifest.json (see split.hpp).
//
// Build:
//   g++ -std=c++17 -O2 recompile.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp loader.cpp emitter.cpp split.cpp -o recompile
//
// Usage:
//   recompile program.elf [-o program.c] [--split DIR]
//   recompile program.bin [-o program.c] [--split DIR] [--base ADDR] [--entry ADDR] [--add-entry ADDR]...
//
// Options:
//   -o FILE           output C file (default: program.c, unless --split is given)
//   --split DIR       write the split layout into DIR (with -o, writes both)
//   --base ADDR       load address of a flat .bin (default 0x8C010000)
//   --entry ADDR      entry point (default: the ELF's, or the load address)
//   --add-entry ADDR  extra function entry point; repeatable
//   --symbol ADDR=NAME  name a function (flat .bin, or to override the ELF's); repeatable
//   --no-symbols      ELF only: ignore the symbol table, use just the entry point
//
// Instructions the recompiler can't translate yet don't stop it: they become
// stops in the C, which abort with their address if execution reaches them.
// This tool counts them so you know before you run anything.

#include "emitter.hpp"
#include "loader.hpp"
#include "split.hpp"

#include <cstdio>
#include <fstream>
#include <iostream>
#include <map>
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

std::string hex8(uint32_t v) {
    char buf[16];
    std::snprintf(buf, sizeof(buf), "0x%08X", v);
    return buf;
}

size_t countOccurrences(const std::string& haystack, const std::string& needle) {
    size_t count = 0;
    for (size_t pos = haystack.find(needle); pos != std::string::npos;
         pos = haystack.find(needle, pos + needle.size())) {
        ++count;
    }
    return count;
}

// Symbol names can come from anywhere; keep the comment well-formed.
std::string commentSafe(std::string text) {
    for (char& c : text) {
        if (c == '*' || c == '\n' || c == '\r' || static_cast<unsigned char>(c) < 0x20) {
            c = '_';
        }
    }
    return text;
}

} // namespace

int main(int argc, char** argv) {
    try {
        std::string path;
        std::string outPath;
        std::string splitDir;
        bool haveBase = false, haveEntry = false, useSymbols = true;
        uint32_t base = 0x8C010000, entry = 0;
        std::vector<uint32_t> extraEntries;
        std::map<uint32_t, std::string> extraSymbols;

        for (int i = 1; i < argc; ++i) {
            std::string arg = argv[i];
            auto value = [&]() -> std::string {
                if (i + 1 >= argc) throw std::runtime_error(arg + " needs a value");
                return argv[++i];
            };
            if (arg == "-o") { outPath = value(); }
            else if (arg == "--split") { splitDir = value(); }
            else if (arg == "--base") { base = parseAddress(value()); haveBase = true; }
            else if (arg == "--entry") { entry = parseAddress(value()); haveEntry = true; }
            else if (arg == "--add-entry") { extraEntries.push_back(parseAddress(value())); }
            else if (arg == "--symbol") {
                const std::string spec = value();
                const size_t eq = spec.find('=');
                if (eq == std::string::npos || eq + 1 == spec.size()) {
                    throw std::runtime_error("--symbol wants ADDR=NAME, got '" + spec + "'");
                }
                const uint32_t at = parseAddress(spec.substr(0, eq));
                extraSymbols[at] = spec.substr(eq + 1);
                extraEntries.push_back(at);
            }
            else if (arg == "--no-symbols") { useSymbols = false; }
            else if (arg == "--help" || arg == "-h") { path.clear(); break; }
            else if (!arg.empty() && arg[0] == '-') { throw std::runtime_error("unknown option " + arg); }
            else if (path.empty()) { path = arg; }
            else { throw std::runtime_error("more than one input file given"); }
        }
        if (path.empty()) {
            std::cerr << "usage: recompile FILE [-o OUT.c] [--split DIR] [--base ADDR] [--entry ADDR] "
                         "[--add-entry ADDR]... [--symbol ADDR=NAME]... [--no-symbols]\n";
            return 2;
        }
        if (outPath.empty() && splitDir.empty()) {
            outPath = "program.c";
        }

        // --- Load --------------------------------------------------------------
        std::vector<uint8_t> bytes = readFileBytes(path);
        BinaryImage image;
        std::vector<uint32_t> entries;
        std::map<uint32_t, std::string> names;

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
        } else {
            if (bytes.size() % 2 != 0) {
                bytes.push_back(0);
            }
            image.baseAddress = base;
            image.words = packWords(bytes, Endianness::Little);
            entries.push_back(haveEntry ? entry : base);
        }
        entries.insert(entries.end(), extraEntries.begin(), extraEntries.end());
        for (const auto& kv : extraSymbols) {
            names[kv.first] = kv.second;
        }

        // --- Recompile ---------------------------------------------------------
        std::vector<GuestFunction> functions = discoverFunctions(image.words, image.baseAddress, entries);
        if (functions.empty()) {
            throw std::runtime_error("the entry point " + hex8(entries[0]) +
                                     " is outside the loaded code - check --base / --entry");
        }

        size_t stops = 0;
        if (!outPath.empty()) {
            const std::string body = emitProgramC(functions);
            std::ostringstream out;
            out << "/* Generated by recompile from " << commentSafe(path) << ".\n"
                << " * Functions (C name, guest name):\n";
            for (const auto& fn : functions) {
                auto name = names.find(fn.entry);
                out << " *   " << functionNameFor(fn.entry) << "  "
                    << (name != names.end() ? commentSafe(name->second) : std::string("(no symbol)")) << "\n";
            }
            out << " */\n" << body << "\n"
                << "/* Guest address of the program's entry point. Start it with\n"
                << " * sh4_program_find_function(sh4_program_entry). */\n"
                << "const uint32_t sh4_program_entry = " << hex8(entries[0]) << "u;\n";

            std::ofstream file(outPath, std::ios::binary);
            if (!file || !(file << out.str())) {
                throw std::runtime_error("couldn't write '" + outPath + "'");
            }
            stops = countOccurrences(body, "sh4_unimplemented(");
        }

        if (!splitDir.empty()) {
            SplitOptions options;
            options.sourceName = path;
            options.symbols = names;
            options.entry = entries[0];
            const SplitSummary summary = writeSplitProgram(splitDir, image, functions, options);
            stops = summary.stops;
        }

        // --- Summary -----------------------------------------------------------
        std::cout << "Recompiled " << path << " ->";
        if (!outPath.empty()) std::cout << " " << outPath;
        if (!splitDir.empty()) std::cout << (outPath.empty() ? " " : " and ") << splitDir << "/ (split)";
        std::cout << "\n"
                  << "  functions:   " << functions.size() << "\n"
                  << "  entry point: " << hex8(entries[0]) << "  (" << functionNameFor(entries[0]) << ")\n";
        if (stops == 0) {
            std::cout << "  every reachable instruction was translated\n";
        } else {
            std::cout << "  WARNING: " << stops << " instruction(s) couldn't be translated yet; the program\n"
                      << "  stops with a message if it reaches one. Run coverage_report to see which.\n";
        }
        return 0;
    } catch (const std::exception& e) {
        std::cerr << "recompile: " << e.what() << "\n";
        return 1;
    }
}
