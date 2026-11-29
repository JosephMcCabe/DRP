#pragma once
#include <cstdint>
#include <string>
#include <vector>
#include <optional>

// Registers
enum class Reg {
<<<<<<< HEAD
    R0, R1, R2, R3, R4, R5, R6, R7,
    R8, R9, R10, R11, R12, R13, R14, R15,   // R0-R15: General purpose registers
    PC,                                     // Program counter
    PR,                                     // Procedure register, used by subroutine-related instructions
    GBR,                                    // Global base register, base for @(disp,GBR) addressing
    MACH,                                   // Multiply-accumulate result, high word
    MACL,                                   // Multiply-accumulate result, low word
    SR_T,                                   // T bit from the status register
    SR_S,                                   // S bit: MAC.W/MAC.L saturate when set
    SR_Q,                                   // Q bit: division state (DIV0S/DIV0U/DIV1)
    SR_M,                                   // M bit: division state (divisor's sign)
    // FPU registers, as raw 32-bit patterns. FR0-FR15 are the bank FPSCR.FR
    // selects, XF0-XF15 the other one. DRn is the pair FRn:FRn+1.
    FR0, FR1, FR2, FR3, FR4, FR5, FR6, FR7,
    FR8, FR9, FR10, FR11, FR12, FR13, FR14, FR15,
    XF0, XF1, XF2, XF3, XF4, XF5, XF6, XF7,
    XF8, XF9, XF10, XF11, XF12, XF13, XF14, XF15,
    FPUL,                                   // FPU communication register
    FPSCR,                                  // FPU status/control; written only via sh4_write_fpscr
    // System registers (privileged). SR as a whole isn't a Reg: it's read
    // and written through the sh4_read_sr/sh4_write_sr helpers, because a
    // write can switch register banks.
    VBR,                                    // exception vector base
    SSR,                                    // SR saved on exception entry
    SPC,                                    // PC saved on exception entry
    SGR,                                    // R15 saved on exception entry
    DBR,                                    // debug vector base
    // R0-R7 of the register bank *not* in use: the Rn_BANK operands of
    // LDC/STC. (R0-R7 above are always the bank in use.)
    R0_BANK, R1_BANK, R2_BANK, R3_BANK, R4_BANK, R5_BANK, R6_BANK, R7_BANK
};

inline Reg frReg(unsigned index) { return static_cast<Reg>(static_cast<int>(Reg::FR0) + static_cast<int>(index & 15u)); }
inline Reg xfReg(unsigned index) { return static_cast<Reg>(static_cast<int>(Reg::XF0) + static_cast<int>(index & 15u)); }
inline Reg bankReg(unsigned index) { return static_cast<Reg>(static_cast<int>(Reg::R0_BANK) + static_cast<int>(index & 7u)); }

// The status-register bits are 1-bit values (IRType::U1); every other
// register is 32 bits.
inline bool isFlagReg(Reg reg) {
    return reg == Reg::SR_T || reg == Reg::SR_S || reg == Reg::SR_Q || reg == Reg::SR_M;
}

=======
    R0, R1, R2, R3, R4, R5, R6, R7,         
    R8, R9, R10, R11, R12, R13, R14, R15,   // R0-R15: General purpose registers
    PC,                                     // Program counter
    PR,                                     // Procedure register, used by subroutine-related instructions
    SR_T                                    // T bit from the status register
};

>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
enum class IRType {
    U1,                                     // 1-bit logical value
    U32                                     // unsigned 32-bit integer values
};

enum class IROpcode {
    NOP,                                    // No operation, do nothing

    // Data movement
    ConstU32,                               // Constant unsigned 32-bit value
    ReadReg,                                // Read from a register
    WriteReg,                               // Write to a register

<<<<<<< HEAD
    // Integer ops (dst: U32)
=======
    // Integer ops
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
    Add32,
    Sub32,
    And32,
    Xor32,
<<<<<<< HEAD
    Or32,

    // Shifts (dst: U32). `a` is the value, `b` the shift count, which must
    // be a constant 0-31 (the emitter rejects anything else). C leaves a
    // shift by 32 or more undefined, so SH-4 instructions that shift by a
    // run-time amount (SHAD, SHLD) go through a CallHelper instead, where
    // the out-of-range cases are spelled out.
    //   Shl32  logical left
    //   Shr32  logical right (zero fill)
    //   Sar32  arithmetic right (sign fill)
    // Rotates are composed from these plus Or32: rotl(x,1) = (x<<1)|(x>>31).
    Shl32,
    Shr32,
    Sar32,

    // Multiplication (dst: U32). Mul32 is the low 32 bits of a * b, which
    // is the same for signed and unsigned operands. MulHiU32/MulHiS32 are
    // the high 32 bits of the full 64-bit product, unsigned/signed.
    Mul32,
    MulHiU32,
    MulHiS32,

    // Width conversion (dst: U32, a: U32). Sign-extend the low 8 or 16
    // bits of `a` to a full 32-bit value.
    SExt8,
    SExt16,

    // Between the two widths.
    //   ZExt1   U1 -> U32 (0 or 1). MOVT, carry-in for ADDC/ROTCL.
    //   Trunc1  U32 -> U1, keeps bit 0 only. To get bit k as a flag:
    //           Trunc1(Shr32(x, k)), e.g. SHLL's T = Trunc1(Shr32(x, 31)).
    ZExt1,
    Trunc1,

    // Memory. `a` is the guest address (U32). Loads put the value,
    // zero-extended, in dst (U32); sign extension, where the guest
    // instruction wants it, is a separate SExt8/SExt16 so the two concerns
    // stay independent. Stores write the low 8/16/32 bits of `b` and have
    // no dst. Guest memory is little-endian.
    Load8,
    Load16,
    Load32,
    Store8,
    Store16,
    Store32,

    // Logical (dst: U1, operands U1)
    Not1,                                   // Logical negation of a U1 value
    And1,
    Or1,                                    // e.g. ADDC's carry: carry1 | carry2
    Xor1,                                   // e.g. DIV0S: T = Q ^ M

    // Predicates (dst: U1)
=======

    // Predicates
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
    CmpEq32,
    CmpGeS32,
    CmpGtS32,
    CmpHiU32,
    CmpHsU32,

<<<<<<< HEAD
    // Compare register against zero (dst: U1)
    CmpPlS32,
    CmpPzS32,

    // True if corresponding bytes in operands contain any equal byte pair (dst: U1)
    CmpStr32,

    // Control flow
    Jump,                                   // Unconditional transfer to `target`
    BranchIf,                               // If `a` (U1) is true, transfer to `target`
    Fallthrough,                            // Falls through to `target` (next sequential PC)

    // Calls, returns and jumps between guest functions. Each guest function
    // becomes one C function, so these map onto C calls and returns.
    //   CallDirect    Call the function at `target` (known at recompile
    //                 time). b = return address (const): execution must
    //                 come back there, which the emitted code checks.
    //   CallIndirect  Call the function at address `a` (a run-time value).
    //                 b = return address (const), checked the same way.
    //   Return        RTS: the function returns; `a` is the guest address
    //                 it returns to (PR), recorded for the caller's check.
    //   JumpIndirect  JMP/BRAF: tail-jump to the function at address `a`,
    //                 then return (its RTS goes straight to our caller).
    CallDirect,
    CallIndirect,
    Return,
    JumpIndirect,

    // Stopping points. Neither ever lets execution carry on silently.
    //   Unimplemented     The guest instruction can't be executed by this
    //                     recompiler (not lifted yet, invalid encoding, or a
    //                     delay slot we couldn't see). a = guest PC (const),
    //                     b = raw instruction word (const), text = reason.
    //                     Aborts at run time with all three.
    //   ExitUnrecompiled  Control leaves the code this function covers, to
    //                     guest address `target` that was never recompiled
    //                     here. Hands off to the runtime (which aborts unless
    //                     the host installed a handler), then returns.
    Unimplemented,
    ExitUnrecompiled,

    // A call to a runtime.h function, for instructions whose semantics are
    // too involved to spell out in IR (SHAD/SHLD, DIV1, MAC, writes to SR or
    // FPSCR, the FPU approximations). Emitted as
    //     dst = <text>(cpu, a, b);     or     <text>(cpu, a, b);  (no dst)
    // with a/b passed only when present. `text` is the helper's name and
    // must start with "sh4_". dst may be U1 or U32. The helper receives the
    // CPUState too, so it can read or write registers itself - a lifter that
    // uses one must not reuse a temp read *before* the call for a register
    // the helper changes.
    CallHelper,

    // Per-block FPU mode dispatch (see liftBlock). A block whose instructions
    // depend on FPSCR.PR/SZ is lifted once per mode:
    //   FpModeSwitch a=mask         switch (cpu->fpscr & mask) {
    //   FpModeCase a=value text     case value:   (consecutive cases share a body)
    //     ...the block, lifted for that mode, ending in a transfer or stop...
    //   FpModeEnd                   }
    FpModeSwitch,
    FpModeCase,
    FpModeEnd,
    // An instruction that can't run in the FPU mode of this copy of the block
    // (FMAC with PR=1, PR and SZ both set, ...): stops, like Unimplemented,
    // but isn't a gap in the lifter. a = pc, b = raw word, text = reason.
    FpModeStop,
=======
    // Compare register against zero
    CmpPlS32,
    CmpPzS32,

    // True if corresponding bytes in operands contain any equal byte pair
    CmpStr32,

    // Control flow
    Jump,
    BranchIf,
    Fallthrough,
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af

    // Metadata
    Comment
};

struct IRValue {
    IRType type{};
    uint32_t id = 0;            // temp id if not constant
    bool isConst = false;
    uint32_t constU32 = 0;

    // constructors
    static IRValue temp(IRType t, uint32_t id) {
        return IRValue{t, id, false, 0};
    }

    static IRValue constantU32(uint32_t v) {
        return IRValue{IRType::U32, 0, true, v};
    }

    static IRValue constantU1(bool v) {
        return IRValue{IRType::U1, 0, true, v ? 1u: 0u};
    }
};

// IR instruction representation, may not use every field
struct IRInstruction {
    IROpcode op{};
    std::optional<IRValue> dst;
    std::optional<IRValue> a;
    std::optional<IRValue> b;

    std::optional<Reg> reg;
    std::optional<uint32_t> target;
    std::string text;
};

struct BasicBlock {
    uint32_t startPc = 0;
    std::vector<IRInstruction> instructions;
};

std::string regToString(Reg reg);
std::string irTypeToString(IRType type);
std::string irOpcodeToString(IROpcode op);
std::string irValueToString(const IRValue& value);
void printIRInstruction(const IRInstruction& insn);
<<<<<<< HEAD
void printBasicBlock(const BasicBlock& block);
=======
void printBasicBlock(const BasicBlock& block);
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
