#include "loader.hpp"

#include <algorithm>
#include <fstream>
#include <iterator>
#include <stdexcept>

std::vector<uint16_t> packWords(const std::vector<uint8_t>& bytes, Endianness endianness) {
    if (bytes.size() % 2 != 0) {
        throw std::runtime_error(
            "loader: odd byte count (" + std::to_string(bytes.size()) +
            ") can't be packed into 16-bit instruction words");
    }

    std::vector<uint16_t> words;
    words.reserve(bytes.size() / 2);

    for (size_t i = 0; i < bytes.size(); i += 2) {
        uint8_t b0 = bytes[i];
        uint8_t b1 = bytes[i + 1];
        uint16_t word = (endianness == Endianness::Little)
                             ? static_cast<uint16_t>(b0 | (b1 << 8))
                             : static_cast<uint16_t>((b0 << 8) | b1);
        words.push_back(word);
    }

    return words;
}

BinaryImage loadBinarySlice(const std::string& path, uint32_t baseAddress,
                             size_t fileOffset, size_t length, Endianness endianness) {
    if (length % 2 != 0) {
        throw std::runtime_error(
            "loader: requested slice length (" + std::to_string(length) +
            ") is odd - SH-4 instructions are 16 bits");
    }

    std::ifstream file(path, std::ios::binary);
    if (!file) {
        throw std::runtime_error("loader: couldn't open '" + path + "'");
    }

    file.seekg(static_cast<std::streamoff>(fileOffset), std::ios::beg);
    if (!file) {
        throw std::runtime_error(
            "loader: couldn't seek to offset " + std::to_string(fileOffset) +
            " in '" + path + "'");
    }

    std::vector<uint8_t> bytes(length);
    file.read(reinterpret_cast<char*>(bytes.data()), static_cast<std::streamsize>(length));
    if (static_cast<size_t>(file.gcount()) != length) {
        throw std::runtime_error(
            "loader: requested " + std::to_string(length) + " bytes at offset " +
            std::to_string(fileOffset) + " in '" + path + "' but only read " +
            std::to_string(file.gcount()) + " - past end of file");
    }

    BinaryImage image;
    image.baseAddress = baseAddress;
    image.words = packWords(bytes, endianness);
    return image;
}

BinaryImage loadBinaryFile(const std::string& path, uint32_t baseAddress, Endianness endianness) {
    std::ifstream file(path, std::ios::binary | std::ios::ate);
    if (!file) {
        throw std::runtime_error("loader: couldn't open '" + path + "'");
    }
    std::streamoff size = file.tellg();
    if (size < 0) {
        throw std::runtime_error("loader: couldn't determine size of '" + path + "'");
    }

    return loadBinarySlice(path, baseAddress, 0, static_cast<size_t>(size), endianness);
}

std::vector<uint8_t> readFileBytes(const std::string& path) {
    std::ifstream file(path, std::ios::binary);
    if (!file) {
        throw std::runtime_error("loader: couldn't open '" + path + "'");
    }
    return std::vector<uint8_t>(std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>());
}

// --- ELF ---------------------------------------------------------------------

namespace {

// ELF constants used here (from the ELF specification).
constexpr uint8_t kElfClass32 = 1;
constexpr uint8_t kElfDataLittle = 1;
constexpr uint16_t kMachineSh = 42;      // EM_SH
constexpr uint32_t kPtLoad = 1;
constexpr uint32_t kPfExecute = 1;
constexpr uint32_t kShtSymtab = 2;
constexpr uint8_t kSttFunc = 2;

// Largest span of code we'll lay out: Dreamcast main RAM is 16 MB, so
// anything bigger means a malformed file or segments far apart.
constexpr uint32_t kMaxImageSpan = 32u * 1024u * 1024u;

// Bounds-checked little-endian reads: a truncated or corrupt file must
// produce an error, never a read past the end of the buffer.
struct Reader {
    const std::vector<uint8_t>& bytes;

    void need(uint64_t offset, uint64_t size, const char* what) const {
        if (offset + size > bytes.size()) {
            throw std::runtime_error(std::string("ELF: file is truncated (reading ") + what + ")");
        }
    }
    uint8_t u8(uint64_t offset, const char* what) const {
        need(offset, 1, what);
        return bytes[offset];
    }
    uint16_t u16(uint64_t offset, const char* what) const {
        need(offset, 2, what);
        return static_cast<uint16_t>(bytes[offset] | (bytes[offset + 1] << 8));
    }
    uint32_t u32(uint64_t offset, const char* what) const {
        need(offset, 4, what);
        return static_cast<uint32_t>(bytes[offset]) | (static_cast<uint32_t>(bytes[offset + 1]) << 8) |
               (static_cast<uint32_t>(bytes[offset + 2]) << 16) |
               (static_cast<uint32_t>(bytes[offset + 3]) << 24);
    }
    std::string cString(uint64_t offset, uint64_t limit, const char* what) const {
        std::string out;
        for (uint64_t i = offset; i < limit; ++i) {
            char c = static_cast<char>(u8(i, what));
            if (c == '\0') {
                return out;
            }
            out += c;
        }
        return out;
    }
};

struct Segment {
    uint32_t vaddr;
    uint32_t offset;
    uint32_t filesz;
    bool executable;
};

} // namespace

bool looksLikeElf(const std::vector<uint8_t>& bytes) {
    return bytes.size() >= 4 && bytes[0] == 0x7F && bytes[1] == 'E' && bytes[2] == 'L' && bytes[3] == 'F';
}

ElfProgram parseElf(const std::vector<uint8_t>& bytes) {
    if (!looksLikeElf(bytes)) {
        throw std::runtime_error("ELF: not an ELF file (bad magic number)");
    }
    Reader r{bytes};
    if (r.u8(4, "class") != kElfClass32) {
        throw std::runtime_error("ELF: not a 32-bit ELF file");
    }
    if (r.u8(5, "data encoding") != kElfDataLittle) {
        throw std::runtime_error("ELF: not little-endian (the Dreamcast is little-endian)");
    }
    const uint16_t machine = r.u16(18, "machine");
    if (machine != kMachineSh) {
        throw std::runtime_error("ELF: not an SH (SuperH) executable (machine type " +
                                 std::to_string(machine) + ")");
    }

    ElfProgram program;
    program.entry = r.u32(24, "entry point");
    const uint32_t phoff = r.u32(28, "program header offset");
    const uint32_t shoff = r.u32(32, "section header offset");
    const uint16_t phentsize = r.u16(42, "program header size");
    const uint16_t phnum = r.u16(44, "program header count");
    const uint16_t shentsize = r.u16(46, "section header size");
    const uint16_t shnum = r.u16(48, "section header count");

    // --- Code: loadable segments ---------------------------------------------
    std::vector<Segment> segments;
    for (uint32_t i = 0; i < phnum; ++i) {
        const uint64_t ph = phoff + static_cast<uint64_t>(i) * phentsize;
        if (r.u32(ph, "program header") != kPtLoad) {
            continue;
        }
        Segment seg;
        seg.offset = r.u32(ph + 4, "segment offset");
        seg.vaddr = r.u32(ph + 8, "segment address");
        seg.filesz = r.u32(ph + 16, "segment size");
        seg.executable = (r.u32(ph + 24, "segment flags") & kPfExecute) != 0;
        if (seg.filesz == 0) {
            continue; // .bss-style: nothing in the file
        }
        r.need(seg.offset, seg.filesz, "segment contents");
        segments.push_back(seg);
    }
    const bool anyExecutable =
        std::any_of(segments.begin(), segments.end(), [](const Segment& s) { return s.executable; });
    if (anyExecutable) {
        segments.erase(std::remove_if(segments.begin(), segments.end(),
                                      [](const Segment& s) { return !s.executable; }),
                       segments.end());
    }
    if (segments.empty()) {
        throw std::runtime_error("ELF: no loadable segments with contents");
    }

    uint64_t lo = UINT64_MAX;
    uint64_t hi = 0;
    for (const auto& seg : segments) {
        lo = std::min<uint64_t>(lo, seg.vaddr);
        hi = std::max<uint64_t>(hi, static_cast<uint64_t>(seg.vaddr) + seg.filesz);
    }
    lo &= ~uint64_t{1}; // instruction words are 2-byte aligned
    hi = (hi + 1) & ~uint64_t{1};
    if (hi - lo > kMaxImageSpan) {
        throw std::runtime_error("ELF: code segments span " + std::to_string(hi - lo) +
                                 " bytes, more than the Dreamcast's memory - malformed file?");
    }

    std::vector<uint8_t> flat(static_cast<size_t>(hi - lo), 0);
    for (const auto& seg : segments) {
        std::copy(bytes.begin() + seg.offset, bytes.begin() + seg.offset + seg.filesz,
                  flat.begin() + static_cast<std::ptrdiff_t>(seg.vaddr - lo));
    }
    program.image.baseAddress = static_cast<uint32_t>(lo);
    program.image.words = packWords(flat, Endianness::Little);

    // --- Function symbols ----------------------------------------------------
    for (uint32_t i = 0; i < shnum && shoff != 0; ++i) {
        const uint64_t sh = shoff + static_cast<uint64_t>(i) * shentsize;
        if (r.u32(sh + 4, "section type") != kShtSymtab) {
            continue;
        }
        const uint32_t symOffset = r.u32(sh + 16, "symbol table offset");
        const uint32_t symSize = r.u32(sh + 20, "symbol table size");
        const uint32_t strIndex = r.u32(sh + 24, "symbol table link");
        uint32_t symEntSize = r.u32(sh + 36, "symbol entry size");
        if (symEntSize == 0) {
            symEntSize = 16;
        }
        if (strIndex >= shnum) {
            throw std::runtime_error("ELF: symbol table points at a missing string table");
        }
        const uint64_t strSh = shoff + static_cast<uint64_t>(strIndex) * shentsize;
        const uint32_t strOffset = r.u32(strSh + 16, "string table offset");
        const uint32_t strSize = r.u32(strSh + 20, "string table size");
        r.need(symOffset, symSize, "symbol table");
        r.need(strOffset, strSize, "string table");

        for (uint64_t s = symOffset; s + 16 <= static_cast<uint64_t>(symOffset) + symSize; s += symEntSize) {
            const uint8_t info = r.u8(s + 12, "symbol");
            if ((info & 0x0F) != kSttFunc) {
                continue;
            }
            ElfFunctionSymbol sym;
            sym.address = r.u32(s + 4, "symbol value");
            sym.size = r.u32(s + 8, "symbol size");
            if (sym.address < lo || sym.address >= hi || (sym.address & 1) != 0) {
                continue; // not in the code we loaded
            }
            const uint32_t nameOffset = r.u32(s, "symbol name");
            sym.name = (nameOffset < strSize)
                           ? r.cString(static_cast<uint64_t>(strOffset) + nameOffset,
                                       static_cast<uint64_t>(strOffset) + strSize, "symbol name")
                           : std::string();
            program.functions.push_back(std::move(sym));
        }
    }
    std::sort(program.functions.begin(), program.functions.end(),
              [](const ElfFunctionSymbol& a, const ElfFunctionSymbol& b) { return a.address < b.address; });

    return program;
}

ElfProgram loadElfFile(const std::string& path) {
    return parseElf(readFileBytes(path));
}
