#include "decoder.hpp"

#include <array>
#include <cstdio>
#include <iostream>
#include <stdexcept>

static inline uint16_t bits(uint16_t word, int high, int low) {
    uint16_t shifted = word >> low;
    uint16_t width = high - low + 1;
    uint16_t mask = (1u << width) - 1;
    return shifted & mask;
}

static inline int32_t signExtend8(uint32_t value) {
    if (value & 0x80) {
        return static_cast<int32_t>(value | 0xFFFFFF00);
    } else {
        return static_cast<int32_t>(value & 0xFF);
    }
}

static inline int32_t signExtend12(uint32_t value) {
    if (value & 0x800) {
        return static_cast<int32_t>(value | 0xFFFFF000);
    } else {
        return static_cast<int32_t>(value & 0xFFF);
    }
}

// SH-4 branch targets are PC-relative to PC+4 (one instruction ahead of the
// branch itself) due to the pipeline convention the ISA manual defines this
// against, with the displacement counted in 16-bit words.
static inline uint32_t branchTarget(uint32_t pc, int32_t disp) {
    return pc + 4 + static_cast<uint32_t>(disp * 2);
}

// PC-relative longword loads (MOV.L @(disp,PC), MOVA) use PC with its low
// two bits cleared, so the result is always longword-aligned.
static inline uint32_t pcRelLong(uint32_t pc, uint32_t disp) {
    return (pc & ~3u) + 4 + disp * 4;
}

static inline uint32_t pcRelWord(uint32_t pc, uint32_t disp) {
    return pc + 4 + disp * 2;
}

namespace {

// Per-row flags, expanded into InstructionInfo's bools by row() so the
// table below stays one readable line per encoding.
enum Flag : uint32_t {
    kBranch   = 1u << 0,
    kDelay    = 1u << 1,
    kCond     = 1u << 2,
    kCall     = 1u << 3,
    kRet      = 1u << 4,
    kIndirect = 1u << 5,
    kPriv     = 1u << 6,
    kFpu      = 1u << 7,
};

InstructionInfo row(uint16_t mask, uint16_t pattern, Opcode op, OperandFormat format,
                    const char* mnemonic, const char* syntax, uint32_t flags = 0,
                    uint8_t accessSize = 0) {
    InstructionInfo info{};
    info.mask = mask;
    info.pattern = pattern;
    info.op = op;
    info.format = format;
    info.mnemonic = mnemonic;
    info.isBranch = (flags & kBranch) != 0;
    info.hasDelaySlot = (flags & kDelay) != 0;
    info.isConditional = (flags & kCond) != 0;
    info.syntax = syntax;
    info.isCall = (flags & kCall) != 0;
    info.isReturn = (flags & kRet) != 0;
    info.isIndirect = (flags & kIndirect) != 0;
    info.isPrivileged = (flags & kPriv) != 0;
    info.isFpu = (flags & kFpu) != 0;
    info.accessSize = accessSize;
    return info;
}

} // namespace

// --- Instruction table: the single source of truth -------------------------
//
// mask/pattern select which bits of the 16-bit word are fixed opcode bits
// vs. operand bits. Every row here must be disambiguable from every other
// row purely by (word & mask) == pattern — buildDecodeTable() checks this
// at startup and throws if two rows ever claim the same word.
//
// Encodings are from the SH-4 software manual. Words that no row claims
// (reserved encodings, SH-4A-only instructions) decode as Invalid.
const std::vector<InstructionInfo>& instructionTable() {
    using O = Opcode;
    using F = OperandFormat;
    constexpr uint32_t BR = kBranch;
    constexpr uint32_t D = kDelay;
    constexpr uint32_t C = kCond;
    constexpr uint32_t CALL = kCall;
    constexpr uint32_t RET = kRet;
    constexpr uint32_t IND = kIndirect;
    constexpr uint32_t P = kPriv;
    constexpr uint32_t FP = kFpu;

    static const std::vector<InstructionInfo> table = {
        // ---- Data transfer ------------------------------------------------
        row(0xF000, 0xE000, O::MOV_IMM,    F::RN_IMM8,    "MOV",   "#{imm},R{n}"),
        row(0xF000, 0x9000, O::MOVW_PCREL, F::PCREL_W_RN, "MOV.W", "@({disp},PC),R{n}", 0, 2),
        row(0xF000, 0xD000, O::MOVL_PCREL, F::PCREL_L_RN, "MOV.L", "@({disp},PC),R{n}", 0, 4),
        row(0xFF00, 0xC700, O::MOVA,       F::PCREL_L_R0, "MOVA",  "@({disp},PC),R0"),
        row(0xF00F, 0x6003, O::MOV,        F::RN_RM,      "MOV",   "R{m},R{n}"),

        row(0xF00F, 0x2000, O::MOVB_STORE, F::RN_RM, "MOV.B", "R{m},@R{n}", 0, 1),
        row(0xF00F, 0x2001, O::MOVW_STORE, F::RN_RM, "MOV.W", "R{m},@R{n}", 0, 2),
        row(0xF00F, 0x2002, O::MOVL_STORE, F::RN_RM, "MOV.L", "R{m},@R{n}", 0, 4),
        row(0xF00F, 0x6000, O::MOVB_LOAD,  F::RN_RM, "MOV.B", "@R{m},R{n}", 0, 1),
        row(0xF00F, 0x6001, O::MOVW_LOAD,  F::RN_RM, "MOV.W", "@R{m},R{n}", 0, 2),
        row(0xF00F, 0x6002, O::MOVL_LOAD,  F::RN_RM, "MOV.L", "@R{m},R{n}", 0, 4),

        row(0xF00F, 0x2004, O::MOVB_STORE_PREDEC, F::RN_RM, "MOV.B", "R{m},@-R{n}", 0, 1),
        row(0xF00F, 0x2005, O::MOVW_STORE_PREDEC, F::RN_RM, "MOV.W", "R{m},@-R{n}", 0, 2),
        row(0xF00F, 0x2006, O::MOVL_STORE_PREDEC, F::RN_RM, "MOV.L", "R{m},@-R{n}", 0, 4),
        row(0xF00F, 0x6004, O::MOVB_LOAD_POSTINC, F::RN_RM, "MOV.B", "@R{m}+,R{n}", 0, 1),
        row(0xF00F, 0x6005, O::MOVW_LOAD_POSTINC, F::RN_RM, "MOV.W", "@R{m}+,R{n}", 0, 2),
        row(0xF00F, 0x6006, O::MOVL_LOAD_POSTINC, F::RN_RM, "MOV.L", "@R{m}+,R{n}", 0, 4),

        row(0xFF00, 0x8000, O::MOVB_STORE_DISP, F::DISP4_RN_R0, "MOV.B", "R0,@({disp},R{n})",    0, 1),
        row(0xFF00, 0x8100, O::MOVW_STORE_DISP, F::DISP4_RN_R0, "MOV.W", "R0,@({disp},R{n})",    0, 2),
        row(0xF000, 0x1000, O::MOVL_STORE_DISP, F::RN_RM_DISP4, "MOV.L", "R{m},@({disp},R{n})",  0, 4),
        row(0xFF00, 0x8400, O::MOVB_LOAD_DISP,  F::DISP4_RM_R0, "MOV.B", "@({disp},R{m}),R0",    0, 1),
        row(0xFF00, 0x8500, O::MOVW_LOAD_DISP,  F::DISP4_RM_R0, "MOV.W", "@({disp},R{m}),R0",    0, 2),
        row(0xF000, 0x5000, O::MOVL_LOAD_DISP,  F::RN_RM_DISP4, "MOV.L", "@({disp},R{m}),R{n}",  0, 4),

        row(0xF00F, 0x0004, O::MOVB_STORE_R0IDX, F::RN_RM, "MOV.B", "R{m},@(R0,R{n})", 0, 1),
        row(0xF00F, 0x0005, O::MOVW_STORE_R0IDX, F::RN_RM, "MOV.W", "R{m},@(R0,R{n})", 0, 2),
        row(0xF00F, 0x0006, O::MOVL_STORE_R0IDX, F::RN_RM, "MOV.L", "R{m},@(R0,R{n})", 0, 4),
        row(0xF00F, 0x000C, O::MOVB_LOAD_R0IDX,  F::RN_RM, "MOV.B", "@(R0,R{m}),R{n}", 0, 1),
        row(0xF00F, 0x000D, O::MOVW_LOAD_R0IDX,  F::RN_RM, "MOV.W", "@(R0,R{m}),R{n}", 0, 2),
        row(0xF00F, 0x000E, O::MOVL_LOAD_R0IDX,  F::RN_RM, "MOV.L", "@(R0,R{m}),R{n}", 0, 4),

        row(0xFF00, 0xC000, O::MOVB_STORE_GBR, F::GBR_STORE_R0, "MOV.B", "R0,@({disp},GBR)", 0, 1),
        row(0xFF00, 0xC100, O::MOVW_STORE_GBR, F::GBR_STORE_R0, "MOV.W", "R0,@({disp},GBR)", 0, 2),
        row(0xFF00, 0xC200, O::MOVL_STORE_GBR, F::GBR_STORE_R0, "MOV.L", "R0,@({disp},GBR)", 0, 4),
        row(0xFF00, 0xC400, O::MOVB_LOAD_GBR,  F::GBR_LOAD_R0,  "MOV.B", "@({disp},GBR),R0", 0, 1),
        row(0xFF00, 0xC500, O::MOVW_LOAD_GBR,  F::GBR_LOAD_R0,  "MOV.W", "@({disp},GBR),R0", 0, 2),
        row(0xFF00, 0xC600, O::MOVL_LOAD_GBR,  F::GBR_LOAD_R0,  "MOV.L", "@({disp},GBR),R0", 0, 4),

        row(0xF0FF, 0x0029, O::MOVT,    F::RN,    "MOVT",    "R{n}"),
        row(0xF0FF, 0x00C3, O::MOVCA_L, F::R0_RN, "MOVCA.L", "R0,@R{n}", 0, 4),
        row(0xF00F, 0x6008, O::SWAP_B,  F::RN_RM, "SWAP.B",  "R{m},R{n}"),
        row(0xF00F, 0x6009, O::SWAP_W,  F::RN_RM, "SWAP.W",  "R{m},R{n}"),
        row(0xF00F, 0x200D, O::XTRCT,   F::RN_RM, "XTRCT",   "R{m},R{n}"),

        // ---- Arithmetic ---------------------------------------------------
        row(0xF00F, 0x300C, O::ADD,        F::RN_RM,   "ADD",     "R{m},R{n}"),
        row(0xF000, 0x7000, O::ADD_IMM,    F::RN_IMM8, "ADD",     "#{imm},R{n}"),
        row(0xF00F, 0x300E, O::ADDC,       F::RN_RM,   "ADDC",    "R{m},R{n}"),
        row(0xF00F, 0x300F, O::ADDV,       F::RN_RM,   "ADDV",    "R{m},R{n}"),
        row(0xF00F, 0x3000, O::CMP_EQ,     F::RN_RM,   "CMP/EQ",  "R{m},R{n}"),
        row(0xF00F, 0x3003, O::CMP_GE,     F::RN_RM,   "CMP/GE",  "R{m},R{n}"),
        row(0xF00F, 0x3007, O::CMP_GT,     F::RN_RM,   "CMP/GT",  "R{m},R{n}"),
        row(0xF00F, 0x3006, O::CMP_HI,     F::RN_RM,   "CMP/HI",  "R{m},R{n}"),
        row(0xF00F, 0x3002, O::CMP_HS,     F::RN_RM,   "CMP/HS",  "R{m},R{n}"),
        row(0xF0FF, 0x4015, O::CMP_PL,     F::RN,      "CMP/PL",  "R{n}"),
        row(0xF0FF, 0x4011, O::CMP_PZ,     F::RN,      "CMP/PZ",  "R{n}"),
        row(0xF00F, 0x200C, O::CMP_STR,    F::RN_RM,   "CMP/STR", "R{m},R{n}"),
        row(0xFF00, 0x8800, O::CMP_EQ_IMM, F::IMM8_R0, "CMP/EQ",  "#{imm},R0"),
        row(0xF00F, 0x2007, O::DIV0S,      F::RN_RM,   "DIV0S",   "R{m},R{n}"),
        row(0xFFFF, 0x0019, O::DIV0U,      F::NONE,    "DIV0U",   ""),
        row(0xF00F, 0x3004, O::DIV1,       F::RN_RM,   "DIV1",    "R{m},R{n}"),
        row(0xF00F, 0x300D, O::DMULS_L,    F::RN_RM,   "DMULS.L", "R{m},R{n}"),
        row(0xF00F, 0x3005, O::DMULU_L,    F::RN_RM,   "DMULU.L", "R{m},R{n}"),
        row(0xF0FF, 0x4010, O::DT,         F::RN,      "DT",      "R{n}"),
        row(0xF00F, 0x600E, O::EXTS_B,     F::RN_RM,   "EXTS.B",  "R{m},R{n}"),
        row(0xF00F, 0x600F, O::EXTS_W,     F::RN_RM,   "EXTS.W",  "R{m},R{n}"),
        row(0xF00F, 0x600C, O::EXTU_B,     F::RN_RM,   "EXTU.B",  "R{m},R{n}"),
        row(0xF00F, 0x600D, O::EXTU_W,     F::RN_RM,   "EXTU.W",  "R{m},R{n}"),
        row(0xF00F, 0x000F, O::MAC_L,      F::RN_RM,   "MAC.L",   "@R{m}+,@R{n}+", 0, 4),
        row(0xF00F, 0x400F, O::MAC_W,      F::RN_RM,   "MAC.W",   "@R{m}+,@R{n}+", 0, 2),
        row(0xF00F, 0x0007, O::MUL_L,      F::RN_RM,   "MUL.L",   "R{m},R{n}"),
        row(0xF00F, 0x200F, O::MULS_W,     F::RN_RM,   "MULS.W",  "R{m},R{n}"),
        row(0xF00F, 0x200E, O::MULU_W,     F::RN_RM,   "MULU.W",  "R{m},R{n}"),
        row(0xF00F, 0x600B, O::NEG,        F::RN_RM,   "NEG",     "R{m},R{n}"),
        row(0xF00F, 0x600A, O::NEGC,       F::RN_RM,   "NEGC",    "R{m},R{n}"),
        row(0xF00F, 0x3008, O::SUB,        F::RN_RM,   "SUB",     "R{m},R{n}"),
        row(0xF00F, 0x300A, O::SUBC,       F::RN_RM,   "SUBC",    "R{m},R{n}"),
        row(0xF00F, 0x300B, O::SUBV,       F::RN_RM,   "SUBV",    "R{m},R{n}"),

        // ---- Logic --------------------------------------------------------
        row(0xF00F, 0x2009, O::AND,       F::RN_RM,    "AND",   "R{m},R{n}"),
        row(0xFF00, 0xC900, O::AND_IMM,   F::IMM8U_R0, "AND",   "#{imm},R0"),
        row(0xFF00, 0xCD00, O::AND_B_GBR, F::IMM8U,    "AND.B", "#{imm},@(R0,GBR)", 0, 1),
        row(0xF00F, 0x6007, O::NOT,       F::RN_RM,    "NOT",   "R{m},R{n}"),
        row(0xF00F, 0x200B, O::OR,        F::RN_RM,    "OR",    "R{m},R{n}"),
        row(0xFF00, 0xCB00, O::OR_IMM,    F::IMM8U_R0, "OR",    "#{imm},R0"),
        row(0xFF00, 0xCF00, O::OR_B_GBR,  F::IMM8U,    "OR.B",  "#{imm},@(R0,GBR)", 0, 1),
        row(0xF0FF, 0x401B, O::TAS_B,     F::RN,       "TAS.B", "@R{n}", 0, 1),
        row(0xF00F, 0x2008, O::TST,       F::RN_RM,    "TST",   "R{m},R{n}"),
        row(0xFF00, 0xC800, O::TST_IMM,   F::IMM8U_R0, "TST",   "#{imm},R0"),
        row(0xFF00, 0xCC00, O::TST_B_GBR, F::IMM8U,    "TST.B", "#{imm},@(R0,GBR)", 0, 1),
        row(0xF00F, 0x200A, O::XOR,       F::RN_RM,    "XOR",   "R{m},R{n}"),
        row(0xFF00, 0xCA00, O::XOR_IMM,   F::IMM8U_R0, "XOR",   "#{imm},R0"),
        row(0xFF00, 0xCE00, O::XOR_B_GBR, F::IMM8U,    "XOR.B", "#{imm},@(R0,GBR)", 0, 1),

        // ---- Shift / rotate -----------------------------------------------
        row(0xF0FF, 0x4004, O::ROTL,   F::RN,    "ROTL",   "R{n}"),
        row(0xF0FF, 0x4005, O::ROTR,   F::RN,    "ROTR",   "R{n}"),
        row(0xF0FF, 0x4024, O::ROTCL,  F::RN,    "ROTCL",  "R{n}"),
        row(0xF0FF, 0x4025, O::ROTCR,  F::RN,    "ROTCR",  "R{n}"),
        row(0xF00F, 0x400C, O::SHAD,   F::RN_RM, "SHAD",   "R{m},R{n}"),
        row(0xF0FF, 0x4020, O::SHAL,   F::RN,    "SHAL",   "R{n}"),
        row(0xF0FF, 0x4021, O::SHAR,   F::RN,    "SHAR",   "R{n}"),
        row(0xF00F, 0x400D, O::SHLD,   F::RN_RM, "SHLD",   "R{m},R{n}"),
        row(0xF0FF, 0x4000, O::SHLL,   F::RN,    "SHLL",   "R{n}"),
        row(0xF0FF, 0x4001, O::SHLR,   F::RN,    "SHLR",   "R{n}"),
        row(0xF0FF, 0x4008, O::SHLL2,  F::RN,    "SHLL2",  "R{n}"),
        row(0xF0FF, 0x4009, O::SHLR2,  F::RN,    "SHLR2",  "R{n}"),
        row(0xF0FF, 0x4018, O::SHLL8,  F::RN,    "SHLL8",  "R{n}"),
        row(0xF0FF, 0x4019, O::SHLR8,  F::RN,    "SHLR8",  "R{n}"),
        row(0xF0FF, 0x4028, O::SHLL16, F::RN,    "SHLL16", "R{n}"),
        row(0xF0FF, 0x4029, O::SHLR16, F::RN,    "SHLR16", "R{n}"),

        // ---- Branch -------------------------------------------------------
        row(0xFF00, 0x8900, O::BT,   F::DISP8,  "BT",   "{target}", BR | C),
        row(0xFF00, 0x8B00, O::BF,   F::DISP8,  "BF",   "{target}", BR | C),
        row(0xFF00, 0x8D00, O::BT_S, F::DISP8,  "BT/S", "{target}", BR | C | D),
        row(0xFF00, 0x8F00, O::BF_S, F::DISP8,  "BF/S", "{target}", BR | C | D),
        row(0xF000, 0xA000, O::BRA,  F::DISP12, "BRA",  "{target}", BR | D),
        row(0xF0FF, 0x0023, O::BRAF, F::RM,     "BRAF", "R{m}",     BR | D | IND),
        row(0xF000, 0xB000, O::BSR,  F::DISP12, "BSR",  "{target}", BR | D | CALL),
        row(0xF0FF, 0x0003, O::BSRF, F::RM,     "BSRF", "R{m}",     BR | D | CALL | IND),
        row(0xF0FF, 0x402B, O::JMP,  F::RM,     "JMP",  "@R{m}",    BR | D | IND),
        row(0xF0FF, 0x400B, O::JSR,  F::RM,     "JSR",  "@R{m}",    BR | D | CALL | IND),
        row(0xFFFF, 0x000B, O::RTS,  F::NONE,   "RTS",  "",         BR | D | RET | IND),

        // ---- System control -----------------------------------------------
        row(0xFFFF, 0x0028, O::CLRMAC, F::NONE,  "CLRMAC", ""),
        row(0xFFFF, 0x0048, O::CLRS,   F::NONE,  "CLRS",   ""),
        row(0xFFFF, 0x0008, O::CLRT,   F::NONE,  "CLRT",   ""),
        row(0xFFFF, 0x0058, O::SETS,   F::NONE,  "SETS",   ""),
        row(0xFFFF, 0x0018, O::SETT,   F::NONE,  "SETT",   ""),
        row(0xFFFF, 0x0009, O::NOP,    F::NONE,  "NOP",    ""),
        row(0xFFFF, 0x001B, O::SLEEP,  F::NONE,  "SLEEP",  "", P),
        row(0xFFFF, 0x002B, O::RTE,    F::NONE,  "RTE",    "", BR | D | RET | IND | P),
        row(0xFFFF, 0x0038, O::LDTLB,  F::NONE,  "LDTLB",  "", P),
        row(0xFF00, 0xC300, O::TRAPA,  F::IMM8U, "TRAPA",  "#{imm}"),
        row(0xF0FF, 0x0083, O::PREF,   F::RN,    "PREF",   "@R{n}"),
        row(0xF0FF, 0x0093, O::OCBI,   F::RN,    "OCBI",   "@R{n}"),
        row(0xF0FF, 0x00A3, O::OCBP,   F::RN,    "OCBP",   "@R{n}"),
        row(0xF0FF, 0x00B3, O::OCBWB,  F::RN,    "OCBWB",  "@R{n}"),

        row(0xF0FF, 0x400E, O::LDC_SR,   F::RM,      "LDC", "R{m},SR",  P),
        row(0xF0FF, 0x401E, O::LDC_GBR,  F::RM,      "LDC", "R{m},GBR"),
        row(0xF0FF, 0x402E, O::LDC_VBR,  F::RM,      "LDC", "R{m},VBR", P),
        row(0xF0FF, 0x403E, O::LDC_SSR,  F::RM,      "LDC", "R{m},SSR", P),
        row(0xF0FF, 0x404E, O::LDC_SPC,  F::RM,      "LDC", "R{m},SPC", P),
        row(0xF0FF, 0x40FA, O::LDC_DBR,  F::RM,      "LDC", "R{m},DBR", P),
        row(0xF08F, 0x408E, O::LDC_BANK, F::RM_BANK, "LDC", "R{m},R{n}_BANK", P),

        row(0xF0FF, 0x4007, O::LDCL_SR,   F::RM,      "LDC.L", "@R{m}+,SR",  P, 4),
        row(0xF0FF, 0x4017, O::LDCL_GBR,  F::RM,      "LDC.L", "@R{m}+,GBR", 0, 4),
        row(0xF0FF, 0x4027, O::LDCL_VBR,  F::RM,      "LDC.L", "@R{m}+,VBR", P, 4),
        row(0xF0FF, 0x4037, O::LDCL_SSR,  F::RM,      "LDC.L", "@R{m}+,SSR", P, 4),
        row(0xF0FF, 0x4047, O::LDCL_SPC,  F::RM,      "LDC.L", "@R{m}+,SPC", P, 4),
        row(0xF0FF, 0x40F6, O::LDCL_DBR,  F::RM,      "LDC.L", "@R{m}+,DBR", P, 4),
        row(0xF08F, 0x4087, O::LDCL_BANK, F::RM_BANK, "LDC.L", "@R{m}+,R{n}_BANK", P, 4),

        row(0xF0FF, 0x0002, O::STC_SR,   F::RN,      "STC", "SR,R{n}",  P),
        row(0xF0FF, 0x0012, O::STC_GBR,  F::RN,      "STC", "GBR,R{n}"),
        row(0xF0FF, 0x0022, O::STC_VBR,  F::RN,      "STC", "VBR,R{n}", P),
        row(0xF0FF, 0x0032, O::STC_SSR,  F::RN,      "STC", "SSR,R{n}", P),
        row(0xF0FF, 0x0042, O::STC_SPC,  F::RN,      "STC", "SPC,R{n}", P),
        row(0xF0FF, 0x003A, O::STC_SGR,  F::RN,      "STC", "SGR,R{n}", P),
        row(0xF0FF, 0x00FA, O::STC_DBR,  F::RN,      "STC", "DBR,R{n}", P),
        row(0xF08F, 0x0082, O::STC_BANK, F::RN_BANK, "STC", "R{m}_BANK,R{n}", P),

        row(0xF0FF, 0x4003, O::STCL_SR,   F::RN,      "STC.L", "SR,@-R{n}",  P, 4),
        row(0xF0FF, 0x4013, O::STCL_GBR,  F::RN,      "STC.L", "GBR,@-R{n}", 0, 4),
        row(0xF0FF, 0x4023, O::STCL_VBR,  F::RN,      "STC.L", "VBR,@-R{n}", P, 4),
        row(0xF0FF, 0x4033, O::STCL_SSR,  F::RN,      "STC.L", "SSR,@-R{n}", P, 4),
        row(0xF0FF, 0x4043, O::STCL_SPC,  F::RN,      "STC.L", "SPC,@-R{n}", P, 4),
        row(0xF0FF, 0x4032, O::STCL_SGR,  F::RN,      "STC.L", "SGR,@-R{n}", P, 4),
        row(0xF0FF, 0x40F2, O::STCL_DBR,  F::RN,      "STC.L", "DBR,@-R{n}", P, 4),
        row(0xF08F, 0x4083, O::STCL_BANK, F::RN_BANK, "STC.L", "R{m}_BANK,@-R{n}", P, 4),

        row(0xF0FF, 0x400A, O::LDS_MACH,  F::RM, "LDS", "R{m},MACH"),
        row(0xF0FF, 0x401A, O::LDS_MACL,  F::RM, "LDS", "R{m},MACL"),
        row(0xF0FF, 0x402A, O::LDS_PR,    F::RM, "LDS", "R{m},PR"),
        row(0xF0FF, 0x406A, O::LDS_FPSCR, F::RM, "LDS", "R{m},FPSCR", FP),
        row(0xF0FF, 0x405A, O::LDS_FPUL,  F::RM, "LDS", "R{m},FPUL",  FP),

        row(0xF0FF, 0x4006, O::LDSL_MACH,  F::RM, "LDS.L", "@R{m}+,MACH",  0,  4),
        row(0xF0FF, 0x4016, O::LDSL_MACL,  F::RM, "LDS.L", "@R{m}+,MACL",  0,  4),
        row(0xF0FF, 0x4026, O::LDSL_PR,    F::RM, "LDS.L", "@R{m}+,PR",    0,  4),
        row(0xF0FF, 0x4066, O::LDSL_FPSCR, F::RM, "LDS.L", "@R{m}+,FPSCR", FP, 4),
        row(0xF0FF, 0x4056, O::LDSL_FPUL,  F::RM, "LDS.L", "@R{m}+,FPUL",  FP, 4),

        row(0xF0FF, 0x000A, O::STS_MACH,  F::RN, "STS", "MACH,R{n}"),
        row(0xF0FF, 0x001A, O::STS_MACL,  F::RN, "STS", "MACL,R{n}"),
        row(0xF0FF, 0x002A, O::STS_PR,    F::RN, "STS", "PR,R{n}"),
        row(0xF0FF, 0x006A, O::STS_FPSCR, F::RN, "STS", "FPSCR,R{n}", FP),
        row(0xF0FF, 0x005A, O::STS_FPUL,  F::RN, "STS", "FPUL,R{n}",  FP),

        row(0xF0FF, 0x4002, O::STSL_MACH,  F::RN, "STS.L", "MACH,@-R{n}",  0,  4),
        row(0xF0FF, 0x4012, O::STSL_MACL,  F::RN, "STS.L", "MACL,@-R{n}",  0,  4),
        row(0xF0FF, 0x4022, O::STSL_PR,    F::RN, "STS.L", "PR,@-R{n}",    0,  4),
        row(0xF0FF, 0x4062, O::STSL_FPSCR, F::RN, "STS.L", "FPSCR,@-R{n}", FP, 4),
        row(0xF0FF, 0x4052, O::STSL_FPUL,  F::RN, "STS.L", "FPUL,@-R{n}",  FP, 4),

        // ---- Floating point -----------------------------------------------
        row(0xF0FF, 0xF08D, O::FLDI0,             F::RN,    "FLDI0",   "FR{n}", FP),
        row(0xF0FF, 0xF09D, O::FLDI1,             F::RN,    "FLDI1",   "FR{n}", FP),
        row(0xF00F, 0xF00C, O::FMOV,              F::RN_RM, "FMOV",    "FR{m},FR{n}",        FP),
        row(0xF00F, 0xF008, O::FMOV_LOAD,         F::RN_RM, "FMOV.S",  "@R{m},FR{n}",        FP, 4),
        row(0xF00F, 0xF006, O::FMOV_LOAD_R0IDX,   F::RN_RM, "FMOV.S",  "@(R0,R{m}),FR{n}",   FP, 4),
        row(0xF00F, 0xF009, O::FMOV_LOAD_POSTINC, F::RN_RM, "FMOV.S",  "@R{m}+,FR{n}",       FP, 4),
        row(0xF00F, 0xF00A, O::FMOV_STORE,        F::RN_RM, "FMOV.S",  "FR{m},@R{n}",        FP, 4),
        row(0xF00F, 0xF00B, O::FMOV_STORE_PREDEC, F::RN_RM, "FMOV.S",  "FR{m},@-R{n}",       FP, 4),
        row(0xF00F, 0xF007, O::FMOV_STORE_R0IDX,  F::RN_RM, "FMOV.S",  "FR{m},@(R0,R{n})",   FP, 4),
        row(0xF0FF, 0xF01D, O::FLDS,              F::RM,    "FLDS",    "FR{m},FPUL",         FP),
        row(0xF0FF, 0xF00D, O::FSTS,              F::RN,    "FSTS",    "FPUL,FR{n}",         FP),
        row(0xF0FF, 0xF05D, O::FABS,              F::RN,    "FABS",    "FR{n}",              FP),
        row(0xF0FF, 0xF04D, O::FNEG,              F::RN,    "FNEG",    "FR{n}",              FP),
        row(0xF00F, 0xF000, O::FADD,              F::RN_RM, "FADD",    "FR{m},FR{n}",        FP),
        row(0xF00F, 0xF001, O::FSUB,              F::RN_RM, "FSUB",    "FR{m},FR{n}",        FP),
        row(0xF00F, 0xF002, O::FMUL,              F::RN_RM, "FMUL",    "FR{m},FR{n}",        FP),
        row(0xF00F, 0xF003, O::FDIV,              F::RN_RM, "FDIV",    "FR{m},FR{n}",        FP),
        row(0xF00F, 0xF00E, O::FMAC,              F::RN_RM, "FMAC",    "FR0,FR{m},FR{n}",    FP),
        row(0xF0FF, 0xF06D, O::FSQRT,             F::RN,    "FSQRT",   "FR{n}",              FP),
        row(0xF00F, 0xF004, O::FCMP_EQ,           F::RN_RM, "FCMP/EQ", "FR{m},FR{n}",        FP),
        row(0xF00F, 0xF005, O::FCMP_GT,           F::RN_RM, "FCMP/GT", "FR{m},FR{n}",        FP),
        row(0xF0FF, 0xF02D, O::FLOAT,             F::RN,    "FLOAT",   "FPUL,FR{n}",         FP),
        row(0xF0FF, 0xF03D, O::FTRC,              F::RM,    "FTRC",    "FR{m},FPUL",         FP),
        // Double-register operands must be even; odd encodings are reserved.
        row(0xF1FF, 0xF0BD, O::FCNVDS,            F::RM,    "FCNVDS",  "DR{m},FPUL",         FP),
        row(0xF1FF, 0xF0AD, O::FCNVSD,            F::RN,    "FCNVSD",  "FPUL,DR{n}",         FP),
        row(0xF0FF, 0xF0ED, O::FIPR,              F::FV_FV, "FIPR",    "FV{fvm},FV{fvn}",    FP),
        row(0xF3FF, 0xF1FD, O::FTRV,              F::FV,    "FTRV",    "XMTRX,FV{fvn}",      FP),
        row(0xF1FF, 0xF0FD, O::FSCA,              F::RN,    "FSCA",    "FPUL,DR{n}",         FP),
        row(0xF0FF, 0xF07D, O::FSRRA,             F::RN,    "FSRRA",   "FR{n}",              FP),
        row(0xFFFF, 0xFBFD, O::FRCHG,             F::NONE,  "FRCHG",   "",                   FP),
        row(0xFFFF, 0xF3FD, O::FSCHG,             F::NONE,  "FSCHG",   "",                   FP),
    };
    return table;
}

namespace {

using DecodeTable = std::array<int16_t, 65536>;

DecodeTable buildDecodeTable() {
    DecodeTable table{};
    table.fill(-1);

    const auto& entries = instructionTable();
    for (uint32_t word = 0; word < 0x10000; ++word) {
        for (size_t i = 0; i < entries.size(); ++i) {
            if ((static_cast<uint16_t>(word) & entries[i].mask) == entries[i].pattern) {
                if (table[word] != -1) {
                    const auto& prior = entries[static_cast<size_t>(table[word])];
                    char hex[7];
                    std::snprintf(hex, sizeof(hex), "%04X", word);
                    throw std::logic_error(
                        std::string("decoder: instruction word 0x") + hex +
                        " matches both '" + prior.mnemonic + " " + prior.syntax + "' and '" +
                        entries[i].mnemonic + " " + entries[i].syntax + "' — mask/pattern bug");
                }
                table[word] = static_cast<int16_t>(i);
            }
        }
    }
    return table;
}

// Built once, on first use — this is the O(1) decode path. The nested
// scan above only ever runs at process startup, not per instruction.
const DecodeTable& decodeTable() {
    static const DecodeTable table = buildDecodeTable();
    return table;
}

void applyOperands(DecodedInstruction& insn, const InstructionInfo& info, uint16_t word) {
    uint16_t n = bits(word, 11, 8);
    uint16_t m = bits(word, 7, 4);
    uint16_t low8 = bits(word, 7, 0);
    uint16_t low4 = bits(word, 3, 0);

    switch (info.format) {
        case OperandFormat::NONE:
            break;

        case OperandFormat::RN_RM:
            insn.rn = static_cast<uint8_t>(n);
            insn.rm = static_cast<uint8_t>(m);
            break;

        case OperandFormat::RN:
            insn.rn = static_cast<uint8_t>(n);
            break;

        case OperandFormat::RM:
            insn.rm = static_cast<uint8_t>(n); // source register lives in bits 11-8
            break;

        case OperandFormat::R0_RN:
            insn.rn = static_cast<uint8_t>(n);
            insn.rm = 0;
            break;

        case OperandFormat::IMM8_R0:
            insn.rn = 0; // R0 is implicit for this form
            insn.imm = signExtend8(low8);
            break;

        case OperandFormat::IMM8U_R0:
            insn.rn = 0;
            insn.imm = static_cast<int32_t>(low8);
            break;

        case OperandFormat::IMM8U:
            insn.imm = static_cast<int32_t>(low8);
            break;

        case OperandFormat::RN_IMM8:
            insn.rn = static_cast<uint8_t>(n);
            insn.imm = signExtend8(low8);
            break;

        case OperandFormat::DISP8: {
            int32_t disp = signExtend8(low8);
            insn.disp = disp;
            insn.target = branchTarget(insn.pc, disp);
            break;
        }

        case OperandFormat::DISP12: {
            int32_t disp = signExtend12(bits(word, 11, 0));
            insn.disp = disp;
            insn.target = branchTarget(insn.pc, disp);
            break;
        }

        case OperandFormat::PCREL_W_RN:
            insn.rn = static_cast<uint8_t>(n);
            insn.disp = static_cast<int32_t>(low8);
            insn.target = pcRelWord(insn.pc, low8);
            break;

        case OperandFormat::PCREL_L_RN:
            insn.rn = static_cast<uint8_t>(n);
            insn.disp = static_cast<int32_t>(low8);
            insn.target = pcRelLong(insn.pc, low8);
            break;

        case OperandFormat::PCREL_L_R0:
            insn.rn = 0;
            insn.disp = static_cast<int32_t>(low8);
            insn.target = pcRelLong(insn.pc, low8);
            break;

        case OperandFormat::RN_RM_DISP4:
            insn.rn = static_cast<uint8_t>(n);
            insn.rm = static_cast<uint8_t>(m);
            insn.disp = static_cast<int32_t>(low4);
            break;

        case OperandFormat::DISP4_RN_R0:
            insn.rn = static_cast<uint8_t>(m); // base register sits in bits 7-4 here
            insn.rm = 0;
            insn.disp = static_cast<int32_t>(low4);
            break;

        case OperandFormat::DISP4_RM_R0:
            insn.rn = 0;
            insn.rm = static_cast<uint8_t>(m);
            insn.disp = static_cast<int32_t>(low4);
            break;

        case OperandFormat::GBR_STORE_R0:
            insn.rm = 0;
            insn.disp = static_cast<int32_t>(low8);
            break;

        case OperandFormat::GBR_LOAD_R0:
            insn.rn = 0;
            insn.disp = static_cast<int32_t>(low8);
            break;

        case OperandFormat::RM_BANK:
            insn.rm = static_cast<uint8_t>(n);
            insn.rn = static_cast<uint8_t>(bits(word, 6, 4));
            break;

        case OperandFormat::RN_BANK:
            insn.rn = static_cast<uint8_t>(n);
            insn.rm = static_cast<uint8_t>(bits(word, 6, 4));
            break;

        case OperandFormat::FV_FV:
            insn.rn = static_cast<uint8_t>(bits(word, 11, 10) * 4);
            insn.rm = static_cast<uint8_t>(bits(word, 9, 8) * 4);
            break;

        case OperandFormat::FV:
            insn.rn = static_cast<uint8_t>(bits(word, 11, 10) * 4);
            break;
    }
}

// Finds the table row an instruction came from: by its raw word first
// (exact), falling back to the first row with a matching opcode for
// hand-built DecodedInstructions whose `raw` doesn't line up.
const InstructionInfo* infoFor(const DecodedInstruction& insn) {
    const auto& entries = instructionTable();
    int16_t index = decodeTable()[insn.raw];
    if (index >= 0 && entries[static_cast<size_t>(index)].op == insn.op) {
        return &entries[static_cast<size_t>(index)];
    }
    for (const auto& entry : entries) {
        if (entry.op == insn.op) {
            return &entry;
        }
    }
    return nullptr;
}

// Byte multiplier that turns the raw `disp` field into the offset an
// assembler would print.
int32_t dispScale(const InstructionInfo& info) {
    switch (info.format) {
        case OperandFormat::PCREL_W_RN:
            return 2;
        case OperandFormat::PCREL_L_RN:
        case OperandFormat::PCREL_L_R0:
            return 4;
        case OperandFormat::DISP8:
        case OperandFormat::DISP12:
            return 2;
        default:
            return info.accessSize != 0 ? info.accessSize : 1;
    }
}

} // namespace

const InstructionInfo* lookupInstruction(uint16_t word) {
    int16_t index = decodeTable()[word];
    return index < 0 ? nullptr : &instructionTable()[static_cast<size_t>(index)];
}

CoverageReport checkCoverage() {
    CoverageReport report{};
    report.total = static_cast<size_t>(Opcode::COUNT) - 1; // exclude Invalid

    std::vector<bool> seen(report.total, false);
    for (const auto& entry : instructionTable()) {
        seen[static_cast<size_t>(entry.op) - 1] = true; // Invalid == 0
    }

    for (size_t i = 0; i < report.total; ++i) {
        if (seen[i]) {
            ++report.implemented;
        } else {
            report.missing.push_back(static_cast<Opcode>(i + 1));
        }
    }
    return report;
}

std::string opcodeToString(Opcode op) {
    if (op == Opcode::Invalid) {
        return "Invalid";
    }
    for (const auto& entry : instructionTable()) {
        if (entry.op == op) {
            return entry.mnemonic;
        }
    }
    return "Unknown";
}

std::string disassemble(const DecodedInstruction& insn) {
    char buf[32];
    const InstructionInfo* info = (insn.op == Opcode::Invalid) ? nullptr : infoFor(insn);
    if (info == nullptr) {
        std::snprintf(buf, sizeof(buf), ".word 0x%04X", insn.raw);
        return buf;
    }

    std::string out = info->mnemonic;
    const std::string syntax = info->syntax;
    if (!syntax.empty()) {
        out += ' ';
    }

    for (size_t i = 0; i < syntax.size(); ++i) {
        if (syntax[i] != '{') {
            out += syntax[i];
            continue;
        }
        size_t close = syntax.find('}', i);
        std::string token = syntax.substr(i + 1, close - i - 1);
        i = close;

        if (token == "n") {
            out += std::to_string(insn.rn.value_or(0));
        } else if (token == "m") {
            out += std::to_string(insn.rm.value_or(0));
        } else if (token == "fvn") {
            out += std::to_string(insn.rn.value_or(0));
        } else if (token == "fvm") {
            out += std::to_string(insn.rm.value_or(0));
        } else if (token == "imm") {
            out += std::to_string(insn.imm.value_or(0));
        } else if (token == "disp") {
            out += std::to_string(insn.disp.value_or(0) * dispScale(*info));
        } else if (token == "target") {
            std::snprintf(buf, sizeof(buf), "0x%08X", insn.target.value_or(0));
            out += buf;
        } else {
            out += "{" + token + "}";
        }
    }

    // PC-relative data references: show the resolved address too.
    if (insn.target && !insn.isBranch) {
        std::snprintf(buf, sizeof(buf), "  ! 0x%08X", *insn.target);
        out += buf;
    }
    return out;
}

void printInstruction(const DecodedInstruction& insn) {
    std::cout << "Decoded Instruction:\n";
    std::cout << "  PC: " << insn.pc << "\n";
    std::cout << "  RAW: " << insn.raw << "\n";
    std::cout << "  Opcode: " << opcodeToString(insn.op) << "\n";
    std::cout << "  Disasm: " << disassemble(insn) << "\n";

    if (insn.rn) std::cout << "  rn: " << static_cast<int>(*insn.rn) << "\n";
    if (insn.rm) std::cout << "  rm: " << static_cast<int>(*insn.rm) << "\n";
    if (insn.imm) std::cout << "  imm: " << *insn.imm << "\n";
    if (insn.disp) std::cout << "  disp: " << *insn.disp << "\n";
    if (insn.target) std::cout << "  target: " << *insn.target << "\n";
    if (insn.accessSize) std::cout << "  accessSize: " << static_cast<int>(insn.accessSize) << "\n";

    std::cout << "  isBranch: " << insn.isBranch << "\n";
    std::cout << "  isConditional: " << insn.isConditional << "\n";
    std::cout << "  hasDelaySlot: " << insn.hasDelaySlot << "\n";
    std::cout << "  isCall: " << insn.isCall << "\n";
    std::cout << "  isReturn: " << insn.isReturn << "\n";
    std::cout << "  isIndirect: " << insn.isIndirect << "\n";
    std::cout << "  isPrivileged: " << insn.isPrivileged << "\n";
    std::cout << "  isFpu: " << insn.isFpu << "\n\n";
}

DecodedInstruction decode(uint16_t word, uint32_t pc) {
    DecodedInstruction insn{};
    insn.raw = word;
    insn.pc = pc;

    int16_t index = decodeTable()[word];
    if (index < 0) {
        return insn; // Opcode::Invalid, zero-initialized otherwise
    }

    const InstructionInfo& info = instructionTable()[static_cast<size_t>(index)];
    insn.op = info.op;
    insn.accessSize = info.accessSize;
    insn.isBranch = info.isBranch;
    insn.hasDelaySlot = info.hasDelaySlot;
    insn.isConditional = info.isConditional;
    insn.isCall = info.isCall;
    insn.isReturn = info.isReturn;
    insn.isIndirect = info.isIndirect;
    insn.isPrivileged = info.isPrivileged;
    insn.isFpu = info.isFpu;
    applyOperands(insn, info, word);
    return insn;
}
