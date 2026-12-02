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

    COUNT
};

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

    bool isBranch = false;      
    bool hasDelaySlot = false;  
    bool isConditional = false; 
    bool isCall = false;       
    bool isReturn = false;      
    bool isIndirect = false;    
    bool isPrivileged = false;  
    bool isFpu = false;         
};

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

struct InstructionInfo {
    uint16_t mask;
    uint16_t pattern;
    Opcode op;
    OperandFormat format;
    const char* mnemonic;
    bool isBranch;
    bool hasDelaySlot;
    bool isConditional;

    const char* syntax;
    bool isCall;
    bool isReturn;
    bool isIndirect;
    bool isPrivileged;
    bool isFpu;
    uint8_t accessSize;
};

const std::vector<InstructionInfo>& instructionTable();

const InstructionInfo* lookupInstruction(uint16_t word);

struct CoverageReport {
    size_t implemented = 0;
    size_t total = 0;
    std::vector<Opcode> missing;
};

CoverageReport checkCoverage();

std::string opcodeToString(Opcode op);
void printInstruction(const DecodedInstruction& insn);

std::string disassemble(const DecodedInstruction& insn);

DecodedInstruction decode(uint16_t word, uint32_t pc);
