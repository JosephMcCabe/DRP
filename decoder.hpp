#pragma once
#include <cstdint>
#include <optional>
#include <string>
#include <vector>

// Full SH-4 (SH7750 / Dreamcast SH7091) instruction set, including the FPU.
// SH-4A-only additions (MOVLI.L, MOVCO.L, MOVUA.L, SYNCO, ICBI, PREFI,
// FPCHG) are intentionally absent: the Dreamcast CPU doesn't have them, so
// those encodings decode as Invalid.
//
// Names follow the manual's mnemonic with '.' and '/' turned into '_', plus
// an addressing-mode suffix wherever one mnemonic has several encodings:
//   _IMM      #imm operand              _PCREL    @(disp,PC)
//   _STORE    Rm,@Rn                    _LOAD     @Rm,Rn
//   _PREDEC   Rm,@-Rn                   _POSTINC  @Rm+,Rn
//   _DISP     @(disp,Rn)                _R0IDX    @(R0,Rn)
//   _GBR      @(disp,GBR) / @(R0,GBR)
// Control-register moves are one opcode per register (LDC_SR, STSL_PR, ...).
// The order of the enum carries no meaning except that Invalid must be first
// and COUNT last.
enum class Opcode {
    Invalid,

    // --- Data transfer ---------------------------------------------------
    MOV,                // MOV Rm,Rn
    MOV_IMM,            // MOV #imm,Rn
    MOVW_PCREL,         // MOV.W @(disp,PC),Rn
    MOVL_PCREL,         // MOV.L @(disp,PC),Rn
    MOVA,               // MOVA @(disp,PC),R0
    MOVB_STORE,  MOVW_STORE,  MOVL_STORE,           // MOV.x Rm,@Rn
    MOVB_LOAD,   MOVW_LOAD,   MOVL_LOAD,            // MOV.x @Rm,Rn
    MOVB_STORE_PREDEC, MOVW_STORE_PREDEC, MOVL_STORE_PREDEC, // MOV.x Rm,@-Rn
    MOVB_LOAD_POSTINC, MOVW_LOAD_POSTINC, MOVL_LOAD_POSTINC, // MOV.x @Rm+,Rn
    MOVB_STORE_DISP, MOVW_STORE_DISP, MOVL_STORE_DISP, // R0/Rm,@(disp,Rn)
    MOVB_LOAD_DISP,  MOVW_LOAD_DISP,  MOVL_LOAD_DISP,  // @(disp,Rm),R0/Rn
    MOVB_STORE_R0IDX, MOVW_STORE_R0IDX, MOVL_STORE_R0IDX, // Rm,@(R0,Rn)
    MOVB_LOAD_R0IDX,  MOVW_LOAD_R0IDX,  MOVL_LOAD_R0IDX,  // @(R0,Rm),Rn
    MOVB_STORE_GBR, MOVW_STORE_GBR, MOVL_STORE_GBR,    // R0,@(disp,GBR)
    MOVB_LOAD_GBR,  MOVW_LOAD_GBR,  MOVL_LOAD_GBR,     // @(disp,GBR),R0
    MOVT,
    MOVCA_L,
    SWAP_B,
    SWAP_W,
    XTRCT,

    // --- Arithmetic --------------------------------------------------------
    ADD,
    ADD_IMM,
    ADDC,
    ADDV,
    CMP_EQ,
    CMP_GE,
    CMP_GT,
    CMP_HI,
    CMP_HS,
    CMP_PL,
    CMP_PZ,
    CMP_STR,
    CMP_EQ_IMM,
    DIV0S,
    DIV0U,
    DIV1,
    DMULS_L,
    DMULU_L,
    DT,
    EXTS_B,
    EXTS_W,
    EXTU_B,
    EXTU_W,
    MAC_L,
    MAC_W,
    MUL_L,
    MULS_W,
    MULU_W,
    NEG,
    NEGC,
    SUB,
    SUBC,
    SUBV,

    // --- Logic -------------------------------------------------------------
    AND,
    AND_IMM,
    AND_B_GBR,
    NOT,
    OR,
    OR_IMM,
    OR_B_GBR,
    TAS_B,
    TST,
    TST_IMM,
    TST_B_GBR,
    XOR,
    XOR_IMM,
    XOR_B_GBR,

    // --- Shift / rotate ----------------------------------------------------
    ROTL,
    ROTR,
    ROTCL,
    ROTCR,
    SHAD,
    SHAL,
    SHAR,
    SHLD,
    SHLL,
    SHLR,
    SHLL2,
    SHLR2,
    SHLL8,
    SHLR8,
    SHLL16,
    SHLR16,

    // --- Branch ------------------------------------------------------------
    BT,
    BF,
    BT_S,
    BF_S,
    BRA,
    BRAF,
    BSR,
    BSRF,
    JMP,
    JSR,
    RTS,

    // --- System control ----------------------------------------------------
    CLRMAC,
    CLRS,
    CLRT,
    SETS,
    SETT,
    NOP,
    SLEEP,
    RTE,
    LDTLB,
    TRAPA,
    PREF,
    OCBI,
    OCBP,
    OCBWB,

    LDC_SR, LDC_GBR, LDC_VBR, LDC_SSR, LDC_SPC, LDC_DBR, LDC_BANK,          // LDC Rm,x
    LDCL_SR, LDCL_GBR, LDCL_VBR, LDCL_SSR, LDCL_SPC, LDCL_DBR, LDCL_BANK,   // LDC.L @Rm+,x
    STC_SR, STC_GBR, STC_VBR, STC_SSR, STC_SPC, STC_SGR, STC_DBR, STC_BANK, // STC x,Rn
    STCL_SR, STCL_GBR, STCL_VBR, STCL_SSR, STCL_SPC, STCL_SGR, STCL_DBR, STCL_BANK, // STC.L x,@-Rn
    LDS_MACH, LDS_MACL, LDS_PR, LDS_FPSCR, LDS_FPUL,                        // LDS Rm,x
    LDSL_MACH, LDSL_MACL, LDSL_PR, LDSL_FPSCR, LDSL_FPUL,                   // LDS.L @Rm+,x
    STS_MACH, STS_MACL, STS_PR, STS_FPSCR, STS_FPUL,                        // STS x,Rn
    STSL_MACH, STSL_MACL, STSL_PR, STSL_FPSCR, STSL_FPUL,                   // STS.L x,@-Rn

    // --- Floating point ------------------------------------------------------
    // Several FPU encodings change meaning with FPSCR.PR (single vs double
    // precision) and FPSCR.SZ (32- vs 64-bit FMOV, which also exposes the
    // XD bank). The decoder is stateless, so it reports the encoding only;
    // the lifter has to resolve the mode. Register fields are kept as the
    // raw 4-bit values so nothing is lost (e.g. bit 0 of an FMOV register
    // field selects XDn vs DRn when SZ=1).
    FLDI0,
    FLDI1,
    FMOV,                // FMOV FRm,FRn  (DRm/XDm forms when SZ=1)
    FMOV_LOAD,           // FMOV.S @Rm,FRn
    FMOV_LOAD_R0IDX,     // FMOV.S @(R0,Rm),FRn
    FMOV_LOAD_POSTINC,   // FMOV.S @Rm+,FRn
    FMOV_STORE,          // FMOV.S FRm,@Rn
    FMOV_STORE_PREDEC,   // FMOV.S FRm,@-Rn
    FMOV_STORE_R0IDX,    // FMOV.S FRm,@(R0,Rn)
    FLDS,
    FSTS,
    FABS,
    FNEG,
    FADD,
    FSUB,
    FMUL,
    FDIV,
    FMAC,
    FSQRT,
    FCMP_EQ,
    FCMP_GT,
    FLOAT,
    FTRC,
    FCNVDS,
    FCNVSD,
    FIPR,
    FTRV,
    FSCA,
    FSRRA,
    FRCHG,
    FSCHG,

    // Sentinel only — always keep last. Used purely to size coverage
    // tables; never assigned to a DecodedInstruction.
    COUNT
};

// Operand conventions (apply to every opcode):
//   rn / rm   Register numbers as named in the manual's encoding (n is the
//             destination-side operand, m the source-side). For FPU opcodes
//             they are FR register numbers; DR/FV operands are reported as
//             the FR number of their first register (DR2 -> 2, FV8 -> 8).
//             For LDC/STC *_BANK, the banked register's index (0-7) goes in
//             rn (LDC) or rm (STC).
//             R0 is recorded when it's an implicit data operand
//             (CMP/EQ #imm,R0; MOV.B R0,@(disp,Rn); MOVCA.L R0,@Rn ...),
//             but not when it's only an index in @(R0,Rx) / @(R0,GBR) —
//             the opcode already says that.
//   imm       Immediate, sign-extended for MOV/ADD/CMP/EQ, zero-extended for
//             AND/OR/XOR/TST/TRAPA, exactly as the hardware does it.
//   disp      The displacement field exactly as encoded (sign-extended for
//             branches, unsigned otherwise), *not* scaled. Multiply by
//             accessSize to get a byte offset for @(disp,Rn)/@(disp,GBR).
//   target    Resolved address for anything PC-relative: branch targets and
//             the effective address of MOV.W/MOV.L @(disp,PC) and MOVA.
//             Computed for normal execution; the manual defines PC
//             differently for PC-relative loads executed in a delay slot, so
//             re-resolve those if you meet them there.
//   accessSize Memory operand width in bytes (1/2/4), or 0 when the
//             instruction doesn't touch memory. FMOV.S forms report 4; with
//             FPSCR.SZ=1 the real access is 8.
struct DecodedInstruction {
    Opcode op = Opcode::Invalid;
    uint16_t raw = 0;
    uint32_t pc = 0;

    std::optional<uint8_t> rn;
    std::optional<uint8_t> rm;
    std::optional<int32_t> imm;
    std::optional<int32_t> disp;
    std::optional<uint32_t> target;

    uint8_t accessSize = 0;

    bool isBranch = false;      // can change PC (ends a basic block)
    bool hasDelaySlot = false;  // next instruction executes before the branch takes effect
    bool isConditional = false; // depends on the T bit (BT, BF, BT/S, BF/S)
    bool isCall = false;        // BSR, BSRF, JSR (writes PR)
    bool isReturn = false;      // RTS, RTE
    bool isIndirect = false;    // target only known at run time (BRAF, BSRF, JMP, JSR, RTS, RTE)
    bool isPrivileged = false;  // raises an exception in user mode
    bool isFpu = false;         // FPU instruction or FPU register move
};

// How operand fields are packed into the 16-bit instruction word.
// Each entry in the instruction table names one of these; decode()
// uses it to know which bits to pull out and how to interpret them.
// Bit positions: n = 11-8, m = 7-4 unless noted.
enum class OperandFormat {
    NONE,        // no operands, e.g. CLRT
    RN_RM,       // nnnn mmmm — two registers
    RN,          // nnnn only — one register (destination/operated-on side)
    RM,          // mmmm in bits 11-8 — one source register (LDC Rm,SR; JMP @Rm ...)
    R0_RN,       // nnnn, implicit R0 source (MOVCA.L R0,@Rn)
    IMM8_R0,     // iiiiiiii, sign-extended, implicit R0 operand (CMP/EQ #imm,R0)
    IMM8U_R0,    // iiiiiiii, zero-extended, implicit R0 operand (AND #imm,R0)
    IMM8U,       // iiiiiiii, zero-extended, no register (TRAPA, AND.B #imm,@(R0,GBR))
    RN_IMM8,     // nnnn iiiiiiii, sign-extended (MOV #imm,Rn; ADD #imm,Rn)
    DISP8,       // dddddddd, sign-extended, PC-relative *2 (BT/BF/BT.S/BF.S)
    DISP12,      // dddddddddddd, sign-extended, PC-relative *2 (BRA/BSR)
    PCREL_W_RN,  // nnnn dddddddd: MOV.W @(disp,PC),Rn — EA = PC+4+disp*2
    PCREL_L_RN,  // nnnn dddddddd: MOV.L @(disp,PC),Rn — EA = (PC&~3)+4+disp*4
    PCREL_L_R0,  // dddddddd: MOVA @(disp,PC),R0     — EA = (PC&~3)+4+disp*4
    RN_RM_DISP4, // nnnn mmmm dddd: MOV.L Rm,@(disp,Rn) / MOV.L @(disp,Rm),Rn
    DISP4_RN_R0, // nnnn(7-4) dddd: MOV.B/W R0,@(disp,Rn)
    DISP4_RM_R0, // mmmm(7-4) dddd: MOV.B/W @(disp,Rm),R0
    GBR_STORE_R0,// dddddddd: MOV.x R0,@(disp,GBR)
    GBR_LOAD_R0, // dddddddd: MOV.x @(disp,GBR),R0
    RM_BANK,     // mmmm(11-8) 1nnn(7-4): LDC Rm,Rn_BANK — rn = bank index
    RN_BANK,     // nnnn(11-8) 1mmm(7-4): STC Rm_BANK,Rn — rm = bank index
    FV_FV,       // nn(11-10) mm(9-8): FIPR FVm,FVn
    FV,          // nn(11-10): FTRV XMTRX,FVn
};

// One row per supported instruction encoding. This table is the single
// source of truth for decoding, mnemonic lookup, disassembly and coverage
// reporting — adding an instruction means adding a row here, not a new
// branch anywhere.
struct InstructionInfo {
    uint16_t mask;
    uint16_t pattern;
    Opcode op;
    OperandFormat format;
    const char* mnemonic;
    bool isBranch;
    bool hasDelaySlot;
    bool isConditional;

    // Assembler operand syntax with {n} {m} {imm} {disp} {target} {fvn}
    // {fvm} placeholders, used by disassemble(). Empty for no operands.
    const char* syntax;
    bool isCall;
    bool isReturn;
    bool isIndirect;
    bool isPrivileged;
    bool isFpu;
    uint8_t accessSize;
};

// Exposed so tooling/tests can inspect the table directly instead of
// duplicating it.
const std::vector<InstructionInfo>& instructionTable();

// The table row that `word` decodes as, or nullptr for an invalid word.
// O(1): uses the same lookup table as decode().
const InstructionInfo* lookupInstruction(uint16_t word);

struct CoverageReport {
    size_t implemented = 0;
    size_t total = 0;
    std::vector<Opcode> missing;
};

// Diffs the instruction table against the full Opcode enum so we always
// know exactly what fraction of the ISA is implemented and what's left.
CoverageReport checkCoverage();

std::string opcodeToString(Opcode op);
void printInstruction(const DecodedInstruction& insn);

// One-line assembler-style rendering, e.g. "MOV.L @(12,R2),R1". FPU operands
// are shown with their single-precision (PR=0, SZ=0) names. Invalid words
// render as ".word 0xXXXX".
std::string disassemble(const DecodedInstruction& insn);

DecodedInstruction decode(uint16_t word, uint32_t pc);
