#include "lifter.hpp"

#include <stdexcept>
#include <string>
<<<<<<< HEAD
#include <unordered_map>
#include <utility>
=======
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af

namespace {

Reg regFromIndex(uint8_t index) {
    switch (index) {
        case 0:  return Reg::R0;
        case 1:  return Reg::R1;
        case 2:  return Reg::R2;
        case 3:  return Reg::R3;
        case 4:  return Reg::R4;
        case 5:  return Reg::R5;
        case 6:  return Reg::R6;
        case 7:  return Reg::R7;
        case 8:  return Reg::R8;
        case 9:  return Reg::R9;
        case 10: return Reg::R10;
        case 11: return Reg::R11;
        case 12: return Reg::R12;
        case 13: return Reg::R13;
        case 14: return Reg::R14;
        case 15: return Reg::R15;
        default:
            throw std::runtime_error("Invalid SH-4 register index");
    }
}

class IRBuilder {
public:
    explicit IRBuilder(uint32_t startPc) {
        block.startPc = startPc;
    }

    BasicBlock finish() {
        return block;
    }

    IRValue makeTemp(IRType type) {
        return IRValue::temp(type, nextTempId++);
    }

    IRValue emitReadReg(Reg reg) {
<<<<<<< HEAD
        // The SR bits (T, S, Q, M) are single flag bits; every other
        // register (Rn, PC, PR, GBR, MACH, MACL) is U32.
        IRType type = isFlagReg(reg) ? IRType::U1 : IRType::U32;
        IRValue dst = makeTemp(type);
=======
        IRValue dst = makeTemp(IRType::U32);
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af

        IRInstruction insn{};
        insn.op = IROpcode::ReadReg;
        insn.dst = dst;
        insn.reg = reg;

        block.instructions.push_back(insn);
        return dst;
    }

    void emitWriteReg(Reg reg, IRValue value) {
        IRInstruction insn{};
        insn.op = IROpcode::WriteReg;
        insn.reg = reg;
        insn.a = value;

        block.instructions.push_back(insn);
    }

<<<<<<< HEAD
    // NOTE: resultType is explicit rather than inferred, because the same
    // shape of instruction (op, dst, a, b) is used for both arithmetic
    // (dst: U32, e.g. Add32) and predicates (dst: U1, e.g. CmpEq32). Letting
    // the caller pick the type here is what keeps a compare's result from
    // silently being typed as a 32-bit integer.
    IRValue emitBinary(IROpcode op, IRType resultType, IRValue lhs, IRValue rhs) {
        IRValue dst = makeTemp(resultType);
=======
    IRValue emitBinary(IROpcode op, IRValue lhs, IRValue rhs) {
        IRValue dst = makeTemp(IRType::U32);
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af

        IRInstruction insn{};
        insn.op = op;
        insn.dst = dst;
        insn.a = lhs;
        insn.b = rhs;

        block.instructions.push_back(insn);
        return dst;
    }

<<<<<<< HEAD
    // Single-operand version for the register-vs-zero compares (CmpPlS32,
    // CmpPzS32), logical negation (Not1), width changes (SExt8/16, ZExt1,
    // Trunc1) and loads (Load8/16/32, where the operand is the address).
    // Shifts are binary: emitBinary(Shl32, U32, value, constantU32(count)).
    IRValue emitUnary(IROpcode op, IRType resultType, IRValue a) {
        IRValue dst = makeTemp(resultType);

        IRInstruction insn{};
        insn.op = op;
        insn.dst = dst;
        insn.a = a;

        block.instructions.push_back(insn);
        return dst;
    }

    // Calls runtime.h's `name(cpu, a, b)` (see IROpcode::CallHelper). With a
    // resultType the call's return value becomes a new temp, which is
    // returned; without one the helper is called for its effect on the CPU
    // state and nothing is returned.
    std::optional<IRValue> emitHelper(const std::string& name, std::optional<IRType> resultType,
                                      std::optional<IRValue> a = std::nullopt,
                                      std::optional<IRValue> b = std::nullopt) {
        IRInstruction insn{};
        insn.op = IROpcode::CallHelper;
        insn.text = name;
        insn.a = a;
        insn.b = b;
        if (resultType) {
            insn.dst = makeTemp(*resultType);
        }
        block.instructions.push_back(insn);
        return insn.dst;
    }

    // Stores have no result: `a` is the address, `b` the value.
    void emitStore(IROpcode op, IRValue address, IRValue value) {
        IRInstruction insn{};
        insn.op = op;
        insn.a = address;
        insn.b = value;
        block.instructions.push_back(insn);
    }

    void emitJump(uint32_t target) {
        IRInstruction insn{};
        insn.op = IROpcode::Jump;
        insn.target = target;
        block.instructions.push_back(insn);
    }

    void emitBranchIf(IRValue cond, uint32_t target) {
        IRInstruction insn{};
        insn.op = IROpcode::BranchIf;
        insn.a = cond;
        insn.target = target;
        block.instructions.push_back(insn);
    }

    void emitFallthrough(uint32_t target) {
        IRInstruction insn{};
        insn.op = IROpcode::Fallthrough;
        insn.target = target;
        block.instructions.push_back(insn);
    }

=======
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
    void emitComment(const std::string& text) {
        IRInstruction insn{};
        insn.op = IROpcode::Comment;
        insn.text = text;

        block.instructions.push_back(insn);
    }

<<<<<<< HEAD
    void emitRaw(const IRInstruction& insn) {
        block.instructions.push_back(insn);
    }

    void emitUnimplemented(uint32_t pc, uint16_t raw, const std::string& reason) {
        block.instructions.push_back(makeUnimplemented(pc, raw, reason));
    }

    static IRInstruction makeUnimplemented(uint32_t pc, uint16_t raw, const std::string& reason) {
        IRInstruction insn{};
        insn.op = IROpcode::Unimplemented;
        insn.a = IRValue::constantU32(pc);
        insn.b = IRValue::constantU32(raw);
        insn.text = reason;
        return insn;
    }

=======
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
private:
    BasicBlock block{};
    uint32_t nextTempId = 0;
};

<<<<<<< HEAD
void requireRnRm(const DecodedInstruction& insn, const char* mnemonic) {
    if (!insn.rn || !insn.rm) {
        throw std::runtime_error(std::string(mnemonic) + " requires rn and rm");
    }
}

void liftAdd(IRBuilder& builder, const DecodedInstruction& insn) {
    requireRnRm(insn, "ADD");
=======
void liftAdd(IRBuilder& builder, const DecodedInstruction& insn) {
    if (!insn.rn || !insn.rm) {
        throw std::runtime_error("ADD requires rn and rm");
    }

>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
    Reg rn = regFromIndex(*insn.rn);
    Reg rm = regFromIndex(*insn.rm);

    IRValue lhs = builder.emitReadReg(rn);
    IRValue rhs = builder.emitReadReg(rm);
<<<<<<< HEAD
    IRValue result = builder.emitBinary(IROpcode::Add32, IRType::U32, lhs, rhs);
=======
    IRValue result = builder.emitBinary(IROpcode::Add32, lhs, rhs);
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
    builder.emitWriteReg(rn, result);
}

void liftSub(IRBuilder& builder, const DecodedInstruction& insn) {
<<<<<<< HEAD
    requireRnRm(insn, "SUB");
=======
    if (!insn.rn || !insn.rm) {
        throw std::runtime_error("SUB requires rn and rm");
    }

>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
    Reg rn = regFromIndex(*insn.rn);
    Reg rm = regFromIndex(*insn.rm);

    IRValue lhs = builder.emitReadReg(rn);
    IRValue rhs = builder.emitReadReg(rm);
<<<<<<< HEAD
    IRValue result = builder.emitBinary(IROpcode::Sub32, IRType::U32, lhs, rhs);
=======
    IRValue result = builder.emitBinary(IROpcode::Sub32, lhs, rhs);
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
    builder.emitWriteReg(rn, result);
}

void liftAnd(IRBuilder& builder, const DecodedInstruction& insn) {
<<<<<<< HEAD
    requireRnRm(insn, "AND");
=======
    if (!insn.rn || !insn.rm) {
        throw std::runtime_error("AND requires rn and rm");
    }

>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
    Reg rn = regFromIndex(*insn.rn);
    Reg rm = regFromIndex(*insn.rm);

    IRValue lhs = builder.emitReadReg(rn);
    IRValue rhs = builder.emitReadReg(rm);
<<<<<<< HEAD
    IRValue result = builder.emitBinary(IROpcode::And32, IRType::U32, lhs, rhs);
=======
    IRValue result = builder.emitBinary(IROpcode::And32, lhs, rhs);
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
    builder.emitWriteReg(rn, result);
}

void liftClrt(IRBuilder& builder, const DecodedInstruction& insn) {
<<<<<<< HEAD
    (void)insn;
    builder.emitWriteReg(Reg::SR_T, IRValue::constantU1(false));
}

// All eight register-vs-register compares share one shape: read both
// operands, apply the appropriate predicate, write the T bit. Only the
// IROpcode differs per instruction.
void liftRegRegCompare(IRBuilder& builder, const DecodedInstruction& insn,
                        IROpcode cmpOp, const char* mnemonic) {
    requireRnRm(insn, mnemonic);
    Reg rn = regFromIndex(*insn.rn);
    Reg rm = regFromIndex(*insn.rm);

    IRValue lhs = builder.emitReadReg(rn);
    IRValue rhs = builder.emitReadReg(rm);
    IRValue result = builder.emitBinary(cmpOp, IRType::U1, lhs, rhs);
    builder.emitWriteReg(Reg::SR_T, result);
}

// CMP/PL, CMP/PZ: register compared against an implicit zero. No `rm`.
void liftRegZeroCompare(IRBuilder& builder, const DecodedInstruction& insn,
                         IROpcode cmpOp, const char* mnemonic) {
    if (!insn.rn) {
        throw std::runtime_error(std::string(mnemonic) + " requires rn");
    }
    Reg rn = regFromIndex(*insn.rn);

    IRValue val = builder.emitReadReg(rn);
    IRValue result = builder.emitUnary(cmpOp, IRType::U1, val);
    builder.emitWriteReg(Reg::SR_T, result);
}

void liftCmpEqImm(IRBuilder& builder, const DecodedInstruction& insn) {
    if (!insn.rn || !insn.imm) {
        throw std::runtime_error("CMP/EQ #imm requires rn and imm");
    }
    Reg rn = regFromIndex(*insn.rn); // always R0 per the encoding

    IRValue lhs = builder.emitReadReg(rn);
    IRValue rhs = IRValue::constantU32(static_cast<uint32_t>(*insn.imm));
    IRValue result = builder.emitBinary(IROpcode::CmpEq32, IRType::U1, lhs, rhs);
    builder.emitWriteReg(Reg::SR_T, result);
}

// BT/BF have no delay slot, so they lift cleanly at the single-instruction
// level: read T, branch on it (or its negation), and mark the fallthrough
// path explicitly so the block builder has both edges of the CFG.
void liftBt(IRBuilder& builder, const DecodedInstruction& insn) {
    if (!insn.target) {
        throw std::runtime_error("BT requires a resolved target");
    }
    IRValue t = builder.emitReadReg(Reg::SR_T);
    builder.emitBranchIf(t, *insn.target);
    builder.emitFallthrough(insn.pc + 2);
}

void liftBf(IRBuilder& builder, const DecodedInstruction& insn) {
    if (!insn.target) {
        throw std::runtime_error("BF requires a resolved target");
    }
    IRValue t = builder.emitReadReg(Reg::SR_T);
    IRValue notT = builder.emitUnary(IROpcode::Not1, IRType::U1, t);
    builder.emitBranchIf(notT, *insn.target);
    builder.emitFallthrough(insn.pc + 2);
}

// Delayed branches (BRA, BT/S, BF/S, BSR, BSRF, JSR, JMP, BRAF, RTS, RTE) have a
// delay slot: on real hardware the instruction *after* the branch executes
// before the branch takes effect. A single-instruction lifter can't see
// that instruction, so these are only lifted by liftBlock(), which gets
// the branch and its delay slot together.
// Lifting one alone would have to either skip the delay slot or guess at
// it - both silently wrong - so refuse.
void refuseLoneDelayedBranch(const DecodedInstruction& insn) {
    throw std::runtime_error(
        opcodeToString(insn.op) + " has a delay slot and must be lifted with liftBlock()");
}

// --- System register moves: PR, MACH, MACL ----------------------------------
//
// STS/LDS move PR, MACH or MACL to/from a general register; the .L forms
// push/pop them on a stack. Non-leaf functions save the return address
// before making calls of their own and restore it before RTS:
//     STS.L PR,@-R15   ...   LDS.L @R15+,PR ; RTS
// and code that uses the multiply unit reads the result with STS MACL,Rn.

void requireOperand(const std::optional<uint8_t>& reg, const char* mnemonic) {
    if (!reg) {
        throw std::runtime_error(std::string(mnemonic) + " is missing its register operand");
    }
}

void liftStsReg(IRBuilder& builder, const DecodedInstruction& insn, Reg sys) {   // STS x,Rn
    requireOperand(insn.rn, "STS");
    builder.emitWriteReg(regFromIndex(*insn.rn), builder.emitReadReg(sys));
}

void liftLdsReg(IRBuilder& builder, const DecodedInstruction& insn, Reg sys) {   // LDS Rm,x
    requireOperand(insn.rm, "LDS");
    builder.emitWriteReg(sys, builder.emitReadReg(regFromIndex(*insn.rm)));
}

void liftStslReg(IRBuilder& builder, const DecodedInstruction& insn, Reg sys) {  // STS.L x,@-Rn
    requireOperand(insn.rn, "STS.L");
    Reg base = regFromIndex(*insn.rn);
    IRValue address = builder.emitBinary(IROpcode::Sub32, IRType::U32, builder.emitReadReg(base),
                                         IRValue::constantU32(4));
    builder.emitStore(IROpcode::Store32, address, builder.emitReadReg(sys));
    builder.emitWriteReg(base, address);
}

void liftLdslReg(IRBuilder& builder, const DecodedInstruction& insn, Reg sys) {  // LDS.L @Rm+,x
    requireOperand(insn.rm, "LDS.L");
    Reg base = regFromIndex(*insn.rm);
    IRValue address = builder.emitReadReg(base);
    builder.emitWriteReg(sys, builder.emitUnary(IROpcode::Load32, IRType::U32, address));
    builder.emitWriteReg(base, builder.emitBinary(IROpcode::Add32, IRType::U32, address,
                                                  IRValue::constantU32(4)));
}

// --- MOV family -------------------------------------------------------------
//
// Data moves between registers, immediates and memory. Byte and word loads
// sign-extend into the full 32-bit register (SH-4 has no zero-extending
// load), so every 8/16-bit load is a Load followed by an SExt.

void liftMovRegReg(IRBuilder& builder, const DecodedInstruction& insn) {
    requireRnRm(insn, "MOV");
    IRValue value = builder.emitReadReg(regFromIndex(*insn.rm));
    builder.emitWriteReg(regFromIndex(*insn.rn), value);
}

void liftMovImm(IRBuilder& builder, const DecodedInstruction& insn) {
    if (!insn.rn || !insn.imm) {
        throw std::runtime_error("MOV #imm requires rn and imm");
    }
    // imm is already sign-extended by the decoder.
    builder.emitWriteReg(regFromIndex(*insn.rn),
                         IRValue::constantU32(static_cast<uint32_t>(*insn.imm)));
}

IRValue emitSignExtendedLoad(IRBuilder& builder, uint8_t size, IRValue address) {
    switch (size) {
        case 1: {
            IRValue raw = builder.emitUnary(IROpcode::Load8, IRType::U32, address);
            return builder.emitUnary(IROpcode::SExt8, IRType::U32, raw);
        }
        case 2: {
            IRValue raw = builder.emitUnary(IROpcode::Load16, IRType::U32, address);
            return builder.emitUnary(IROpcode::SExt16, IRType::U32, raw);
        }
        case 4:
            return builder.emitUnary(IROpcode::Load32, IRType::U32, address);
        default:
            throw std::runtime_error("MOV: unsupported access size " + std::to_string(size));
    }
}

IROpcode storeOpFor(uint8_t size) {
    switch (size) {
        case 1: return IROpcode::Store8;
        case 2: return IROpcode::Store16;
        case 4: return IROpcode::Store32;
        default:
            throw std::runtime_error("MOV: unsupported access size " + std::to_string(size));
    }
}

// MOV.W/MOV.L @(disp,PC),Rn: the decoder has already resolved the
// effective address into `target`, so this is a load from a constant
// address. (These almost always read a literal pool; folding the value
// in at recompile time is a later optimisation that needs the image.)
void liftMovPcRel(IRBuilder& builder, const DecodedInstruction& insn) {
    if (!insn.rn || !insn.target) {
        throw std::runtime_error("MOV @(disp,PC) requires rn and a resolved target");
    }
    IRValue value = emitSignExtendedLoad(builder, insn.accessSize,
                                         IRValue::constantU32(*insn.target));
    builder.emitWriteReg(regFromIndex(*insn.rn), value);
}

// MOVA: R0 = the effective address itself, no memory access.
void liftMova(IRBuilder& builder, const DecodedInstruction& insn) {
    if (!insn.target) {
        throw std::runtime_error("MOVA requires a resolved target");
    }
    builder.emitWriteReg(Reg::R0, IRValue::constantU32(*insn.target));
}

enum class AddrMode {
    Indirect,   // @Rn
    PreDec,     // @-Rn   (stores only)
    PostInc,    // @Rm+   (loads only)
    Disp,       // @(disp,Rn)
    R0Index,    // @(R0,Rn)
    GbrDisp,    // @(disp,GBR)
};

struct MovForm {
    bool isLoad;
    AddrMode mode;
};

// Every register-addressed MOV.B/W/L encoding, by opcode. Returns false for
// anything that isn't one.
bool movFormFor(Opcode op, MovForm& form) {
    switch (op) {
        case Opcode::MOVB_STORE:
        case Opcode::MOVW_STORE:
        case Opcode::MOVL_STORE:          form = {false, AddrMode::Indirect}; return true;
        case Opcode::MOVB_LOAD:
        case Opcode::MOVW_LOAD:
        case Opcode::MOVL_LOAD:           form = {true,  AddrMode::Indirect}; return true;
        case Opcode::MOVB_STORE_PREDEC:
        case Opcode::MOVW_STORE_PREDEC:
        case Opcode::MOVL_STORE_PREDEC:   form = {false, AddrMode::PreDec};   return true;
        case Opcode::MOVB_LOAD_POSTINC:
        case Opcode::MOVW_LOAD_POSTINC:
        case Opcode::MOVL_LOAD_POSTINC:   form = {true,  AddrMode::PostInc};  return true;
        case Opcode::MOVB_STORE_DISP:
        case Opcode::MOVW_STORE_DISP:
        case Opcode::MOVL_STORE_DISP:     form = {false, AddrMode::Disp};     return true;
        case Opcode::MOVB_LOAD_DISP:
        case Opcode::MOVW_LOAD_DISP:
        case Opcode::MOVL_LOAD_DISP:      form = {true,  AddrMode::Disp};     return true;
        case Opcode::MOVB_STORE_R0IDX:
        case Opcode::MOVW_STORE_R0IDX:
        case Opcode::MOVL_STORE_R0IDX:    form = {false, AddrMode::R0Index};  return true;
        case Opcode::MOVB_LOAD_R0IDX:
        case Opcode::MOVW_LOAD_R0IDX:
        case Opcode::MOVL_LOAD_R0IDX:     form = {true,  AddrMode::R0Index};  return true;
        case Opcode::MOVB_STORE_GBR:
        case Opcode::MOVW_STORE_GBR:
        case Opcode::MOVL_STORE_GBR:      form = {false, AddrMode::GbrDisp};  return true;
        case Opcode::MOVB_LOAD_GBR:
        case Opcode::MOVW_LOAD_GBR:
        case Opcode::MOVL_LOAD_GBR:       form = {true,  AddrMode::GbrDisp};  return true;
        default:
            return false;
    }
}

// One lifter for all 30 register-addressed MOV.B/W/L forms. Operand roles
// follow the decoder's convention: for loads the address register is rm and
// the destination rn; for stores the address register is rn and the value rm.
// (Implicit R0 operands already arrive as rn/rm == 0.)
//
// Ordering matters when the same register appears twice, and follows the
// SH-4 manual's pseudo-code:
//   MOV.L Rm,@-Rn  stores the value Rm had *before* the decrement, even
//                  when m == n.
//   MOV.L @Rm+,Rn  when m == n, Rn ends up holding the loaded value; the
//                  increment is skipped.
void liftMovMem(IRBuilder& builder, const DecodedInstruction& insn, MovForm form) {
    const uint8_t size = insn.accessSize;
    const char* what = form.isLoad ? "MOV load" : "MOV store";

    std::optional<uint8_t> baseIndex = form.isLoad ? insn.rm : insn.rn;
    std::optional<uint8_t> dataIndex = form.isLoad ? insn.rn : insn.rm;
    if (!dataIndex || (form.mode != AddrMode::GbrDisp && !baseIndex)) {
        throw std::runtime_error(std::string(what) + " is missing a register operand");
    }
    if ((form.mode == AddrMode::Disp || form.mode == AddrMode::GbrDisp) && !insn.disp) {
        throw std::runtime_error(std::string(what) + " is missing its displacement");
    }

    Reg baseReg = (form.mode == AddrMode::GbrDisp) ? Reg::GBR : regFromIndex(*baseIndex);
    IRValue base = builder.emitReadReg(baseReg);

    IRValue address = base;
    switch (form.mode) {
        case AddrMode::Indirect:
        case AddrMode::PostInc:
            break;
        case AddrMode::PreDec:
            address = builder.emitBinary(IROpcode::Sub32, IRType::U32, base,
                                         IRValue::constantU32(size));
            break;
        case AddrMode::Disp:
        case AddrMode::GbrDisp: {
            // disp is the raw field; scale it to bytes by the access size.
            uint32_t offset = static_cast<uint32_t>(*insn.disp) * size;
            address = builder.emitBinary(IROpcode::Add32, IRType::U32, base,
                                         IRValue::constantU32(offset));
            break;
        }
        case AddrMode::R0Index: {
            IRValue r0 = builder.emitReadReg(Reg::R0);
            address = builder.emitBinary(IROpcode::Add32, IRType::U32, r0, base);
            break;
        }
    }

    Reg dataReg = regFromIndex(*dataIndex);
    if (form.isLoad) {
        IRValue value = emitSignExtendedLoad(builder, size, address);
        builder.emitWriteReg(dataReg, value);
        if (form.mode == AddrMode::PostInc && dataReg != baseReg) {
            IRValue next = builder.emitBinary(IROpcode::Add32, IRType::U32, base,
                                              IRValue::constantU32(size));
            builder.emitWriteReg(baseReg, next);
        }
    } else {
        IRValue value = builder.emitReadReg(dataReg); // read before any write-back
        builder.emitStore(storeOpFor(size), address, value);
        if (form.mode == AddrMode::PreDec) {
            builder.emitWriteReg(baseReg, address);
        }
    }
}

// --- Stage 1: integer ALU ---------------------------------------------------
//
// Logic ops, extensions, byte/word swaps, DT, and the shifts and rotates.
// None of them need CPU state beyond R0-R15 and T. Two rules keep the cases
// where one register plays two roles (n == m) right:
//   - every source is read before anything is written;
//   - ROTCL/ROTCR, which shift a bit *into* T and read T for the bit shifted
//     in, read the old T before writing the new one.

IRValue c32(uint32_t v) {
    return IRValue::constantU32(v);
}

uint32_t requireImm(const DecodedInstruction& insn, const char* mnemonic) {
    if (!insn.imm) {
        throw std::runtime_error(std::string(mnemonic) + " is missing its immediate");
    }
    return static_cast<uint32_t>(*insn.imm);
}

// ADD #imm,Rn: imm is sign-extended (the decoder already did it).
void liftAddImm(IRBuilder& b, const DecodedInstruction& insn) {
    requireOperand(insn.rn, "ADD #imm,Rn");
    Reg rn = regFromIndex(*insn.rn);
    IRValue sum = b.emitBinary(IROpcode::Add32, IRType::U32, b.emitReadReg(rn),
                               c32(requireImm(insn, "ADD #imm,Rn")));
    b.emitWriteReg(rn, sum);
}

// OR Rm,Rn / XOR Rm,Rn: Rn = Rn op Rm.
void liftRegRegLogic(IRBuilder& b, const DecodedInstruction& insn, IROpcode op, const char* mnemonic) {
    requireRnRm(insn, mnemonic);
    Reg rn = regFromIndex(*insn.rn);
    IRValue lhs = b.emitReadReg(rn);
    IRValue rhs = b.emitReadReg(regFromIndex(*insn.rm));
    b.emitWriteReg(rn, b.emitBinary(op, IRType::U32, lhs, rhs));
}

// AND/OR/XOR #imm,R0: imm is zero-extended (the decoder already did it).
void liftR0Imm(IRBuilder& b, const DecodedInstruction& insn, IROpcode op, const char* mnemonic) {
    uint32_t imm = requireImm(insn, mnemonic);
    IRValue r0 = b.emitReadReg(Reg::R0);
    b.emitWriteReg(Reg::R0, b.emitBinary(op, IRType::U32, r0, c32(imm)));
}

// TST: T = ((a & b) == 0). Neither operand changes.
void emitTestZero(IRBuilder& b, IRValue lhs, IRValue rhs) {
    IRValue both = b.emitBinary(IROpcode::And32, IRType::U32, lhs, rhs);
    b.emitWriteReg(Reg::SR_T, b.emitBinary(IROpcode::CmpEq32, IRType::U1, both, c32(0)));
}

void liftTst(IRBuilder& b, const DecodedInstruction& insn) {
    requireRnRm(insn, "TST");
    IRValue n = b.emitReadReg(regFromIndex(*insn.rn));
    IRValue m = b.emitReadReg(regFromIndex(*insn.rm));
    emitTestZero(b, n, m);
}

void liftTstImm(IRBuilder& b, const DecodedInstruction& insn) {
    uint32_t imm = requireImm(insn, "TST #imm,R0");
    emitTestZero(b, b.emitReadReg(Reg::R0), c32(imm));
}

// The one-source forms: Rn = f(Rm).
enum class FromRm { Neg, Not, ExtsB, ExtsW, ExtuB, ExtuW, SwapB, SwapW };

void liftFromRm(IRBuilder& b, const DecodedInstruction& insn, FromRm form, const char* mnemonic) {
    requireRnRm(insn, mnemonic);
    IRValue m = b.emitReadReg(regFromIndex(*insn.rm));
    IRValue result = m;
    auto bin = [&](IROpcode op, IRValue x, IRValue y) { return b.emitBinary(op, IRType::U32, x, y); };
    switch (form) {
        case FromRm::Neg:   result = bin(IROpcode::Sub32, c32(0), m); break;
        case FromRm::Not:   result = bin(IROpcode::Xor32, m, c32(0xFFFFFFFFu)); break;
        case FromRm::ExtsB: result = b.emitUnary(IROpcode::SExt8, IRType::U32, m); break;
        case FromRm::ExtsW: result = b.emitUnary(IROpcode::SExt16, IRType::U32, m); break;
        case FromRm::ExtuB: result = bin(IROpcode::And32, m, c32(0xFFu)); break;
        case FromRm::ExtuW: result = bin(IROpcode::And32, m, c32(0xFFFFu)); break;
        case FromRm::SwapB: {
            // Swap the low two bytes; the upper 16 bits stay where they are.
            IRValue high = bin(IROpcode::And32, m, c32(0xFFFF0000u));
            IRValue byte0Up = bin(IROpcode::Shl32, bin(IROpcode::And32, m, c32(0xFFu)), c32(8));
            IRValue byte1Down = bin(IROpcode::Shr32, bin(IROpcode::And32, m, c32(0xFF00u)), c32(8));
            result = bin(IROpcode::Or32, bin(IROpcode::Or32, high, byte0Up), byte1Down);
            break;
        }
        case FromRm::SwapW:
            result = bin(IROpcode::Or32, bin(IROpcode::Shl32, m, c32(16)), bin(IROpcode::Shr32, m, c32(16)));
            break;
    }
    b.emitWriteReg(regFromIndex(*insn.rn), result);
}

// XTRCT Rm,Rn: Rn = (Rm << 16) | (Rn >> 16) - the middle 32 bits of Rm:Rn.
void liftXtrct(IRBuilder& b, const DecodedInstruction& insn) {
    requireRnRm(insn, "XTRCT");
    Reg rn = regFromIndex(*insn.rn);
    IRValue m = b.emitReadReg(regFromIndex(*insn.rm));
    IRValue n = b.emitReadReg(rn);
    IRValue result = b.emitBinary(IROpcode::Or32, IRType::U32,
                                  b.emitBinary(IROpcode::Shl32, IRType::U32, m, c32(16)),
                                  b.emitBinary(IROpcode::Shr32, IRType::U32, n, c32(16)));
    b.emitWriteReg(rn, result);
}

void liftMovt(IRBuilder& b, const DecodedInstruction& insn) {
    requireOperand(insn.rn, "MOVT");
    IRValue t = b.emitReadReg(Reg::SR_T);
    b.emitWriteReg(regFromIndex(*insn.rn), b.emitUnary(IROpcode::ZExt1, IRType::U32, t));
}

// DT Rn: Rn -= 1; T = (Rn == 0). The loop counter instruction.
void liftDt(IRBuilder& b, const DecodedInstruction& insn) {
    requireOperand(insn.rn, "DT");
    Reg rn = regFromIndex(*insn.rn);
    IRValue next = b.emitBinary(IROpcode::Sub32, IRType::U32, b.emitReadReg(rn), c32(1));
    b.emitWriteReg(rn, next);
    b.emitWriteReg(Reg::SR_T, b.emitBinary(IROpcode::CmpEq32, IRType::U1, next, c32(0)));
}

// Shifts and rotates of Rn by a fixed amount. `T` gets the bit shifted out
// where the instruction says so (the 2/8/16 forms leave T alone).
void liftShiftRotate(IRBuilder& b, const DecodedInstruction& insn) {
    requireOperand(insn.rn, opcodeToString(insn.op).c_str());
    Reg rn = regFromIndex(*insn.rn);
    auto bin = [&](IROpcode op, IRValue x, uint32_t k) { return b.emitBinary(op, IRType::U32, x, c32(k)); };
    auto lowBit = [&](IRValue x) { return b.emitUnary(IROpcode::Trunc1, IRType::U1, x); };

    IRValue v = b.emitReadReg(rn);
    std::optional<IRValue> oldT;
    if (insn.op == Opcode::ROTCL || insn.op == Opcode::ROTCR) {
        oldT = b.emitReadReg(Reg::SR_T); // read before T is overwritten below
    }

    std::optional<IRValue> newT;
    IRValue result = v;
    switch (insn.op) {
        case Opcode::SHLL:
        case Opcode::SHAL: { // identical on SH-4: T = bit 31, shift left
            newT = lowBit(bin(IROpcode::Shr32, v, 31));
            result = bin(IROpcode::Shl32, v, 1);
            break;
        }
        case Opcode::SHLR:
            newT = lowBit(v);
            result = bin(IROpcode::Shr32, v, 1);
            break;
        case Opcode::SHAR:
            newT = lowBit(v);
            result = bin(IROpcode::Sar32, v, 1);
            break;
        case Opcode::SHLL2:  result = bin(IROpcode::Shl32, v, 2);  break;
        case Opcode::SHLL8:  result = bin(IROpcode::Shl32, v, 8);  break;
        case Opcode::SHLL16: result = bin(IROpcode::Shl32, v, 16); break;
        case Opcode::SHLR2:  result = bin(IROpcode::Shr32, v, 2);  break;
        case Opcode::SHLR8:  result = bin(IROpcode::Shr32, v, 8);  break;
        case Opcode::SHLR16: result = bin(IROpcode::Shr32, v, 16); break;
        case Opcode::ROTL: { // bit 31 goes round to bit 0 and into T
            IRValue top = bin(IROpcode::Shr32, v, 31);
            newT = lowBit(top);
            result = b.emitBinary(IROpcode::Or32, IRType::U32, bin(IROpcode::Shl32, v, 1), top);
            break;
        }
        case Opcode::ROTR: { // bit 0 goes round to bit 31 and into T
            newT = lowBit(v);
            result = b.emitBinary(IROpcode::Or32, IRType::U32, bin(IROpcode::Shr32, v, 1),
                                  bin(IROpcode::Shl32, v, 31));
            break;
        }
        case Opcode::ROTCL: { // 33-bit rotate through T: T <- bit 31, bit 0 <- old T
            newT = lowBit(bin(IROpcode::Shr32, v, 31));
            IRValue in = b.emitUnary(IROpcode::ZExt1, IRType::U32, *oldT);
            result = b.emitBinary(IROpcode::Or32, IRType::U32, bin(IROpcode::Shl32, v, 1), in);
            break;
        }
        case Opcode::ROTCR: { // T <- bit 0, bit 31 <- old T
            newT = lowBit(v);
            IRValue in = bin(IROpcode::Shl32, b.emitUnary(IROpcode::ZExt1, IRType::U32, *oldT), 31);
            result = b.emitBinary(IROpcode::Or32, IRType::U32, bin(IROpcode::Shr32, v, 1), in);
            break;
        }
        default:
            throw std::runtime_error("liftShiftRotate: unexpected " + opcodeToString(insn.op));
    }
    b.emitWriteReg(rn, result);
    if (newT) {
        b.emitWriteReg(Reg::SR_T, *newT);
    }
}

// SHAD/SHLD Rm,Rn: shift by a run-time count, possibly 32 places, so it goes
// through runtime.h's sh4_shad/sh4_shld, which spell those cases out.
void liftDynamicShift(IRBuilder& b, const DecodedInstruction& insn, const char* helper) {
    requireRnRm(insn, opcodeToString(insn.op).c_str());
    Reg rn = regFromIndex(*insn.rn);
    IRValue value = b.emitReadReg(rn);
    IRValue count = b.emitReadReg(regFromIndex(*insn.rm));
    b.emitWriteReg(rn, *b.emitHelper(helper, IRType::U32, value, count));
}

// --- Stage 2: carry and overflow arithmetic --------------------------------
//
// ADDC/SUBC/NEGC chain through T, which is how compilers build 64-bit
// arithmetic (CLRT; ADDC lo; ADDC hi). Each is two steps - the operation,
// then T in or out - and either step can carry/borrow, so T is the OR of
// the two. All operands, T included, are read before anything is written.
// ADDV/SUBV write the plain result and set T on signed overflow.

// ADDC Rm,Rn: Rn = Rn + Rm + T; T = carry out.
void liftAddc(IRBuilder& b, const DecodedInstruction& insn) {
    requireRnRm(insn, "ADDC");
    Reg rn = regFromIndex(*insn.rn);
    IRValue n = b.emitReadReg(rn);
    IRValue m = b.emitReadReg(regFromIndex(*insn.rm));
    IRValue tIn = b.emitUnary(IROpcode::ZExt1, IRType::U32, b.emitReadReg(Reg::SR_T));
    IRValue sum1 = b.emitBinary(IROpcode::Add32, IRType::U32, n, m);
    IRValue carry1 = b.emitBinary(IROpcode::CmpHiU32, IRType::U1, n, sum1);     // wrapped: n > n + m
    IRValue sum2 = b.emitBinary(IROpcode::Add32, IRType::U32, sum1, tIn);
    IRValue carry2 = b.emitBinary(IROpcode::CmpHiU32, IRType::U1, sum1, sum2);  // wrapped adding T
    b.emitWriteReg(rn, sum2);
    b.emitWriteReg(Reg::SR_T, b.emitBinary(IROpcode::Or1, IRType::U1, carry1, carry2));
}

// SUBC Rm,Rn: Rn = Rn - Rm - T; T = borrow out.
void liftSubc(IRBuilder& b, const DecodedInstruction& insn) {
    requireRnRm(insn, "SUBC");
    Reg rn = regFromIndex(*insn.rn);
    IRValue n = b.emitReadReg(rn);
    IRValue m = b.emitReadReg(regFromIndex(*insn.rm));
    IRValue tIn = b.emitUnary(IROpcode::ZExt1, IRType::U32, b.emitReadReg(Reg::SR_T));
    IRValue diff1 = b.emitBinary(IROpcode::Sub32, IRType::U32, n, m);
    IRValue borrow1 = b.emitBinary(IROpcode::CmpHiU32, IRType::U1, m, n);       // m > n
    IRValue diff2 = b.emitBinary(IROpcode::Sub32, IRType::U32, diff1, tIn);
    IRValue borrow2 = b.emitBinary(IROpcode::CmpHiU32, IRType::U1, tIn, diff1); // T > n - m
    b.emitWriteReg(rn, diff2);
    b.emitWriteReg(Reg::SR_T, b.emitBinary(IROpcode::Or1, IRType::U1, borrow1, borrow2));
}

// NEGC Rm,Rn: Rn = 0 - Rm - T; T = borrow out. With CLRT first, NEGC lo;
// NEGC hi negates a 64-bit value.
void liftNegc(IRBuilder& b, const DecodedInstruction& insn) {
    requireRnRm(insn, "NEGC");
    IRValue m = b.emitReadReg(regFromIndex(*insn.rm));
    IRValue tIn = b.emitUnary(IROpcode::ZExt1, IRType::U32, b.emitReadReg(Reg::SR_T));
    IRValue neg = b.emitBinary(IROpcode::Sub32, IRType::U32, c32(0), m);
    IRValue borrow1 = b.emitBinary(IROpcode::CmpHiU32, IRType::U1, m, c32(0));  // 0 - m borrows unless m == 0
    IRValue result = b.emitBinary(IROpcode::Sub32, IRType::U32, neg, tIn);
    IRValue borrow2 = b.emitBinary(IROpcode::CmpHiU32, IRType::U1, tIn, neg);   // T > -m
    b.emitWriteReg(regFromIndex(*insn.rn), result);
    b.emitWriteReg(Reg::SR_T, b.emitBinary(IROpcode::Or1, IRType::U1, borrow1, borrow2));
}

// ADDV/SUBV Rm,Rn: Rn = Rn +/- Rm; T = signed overflow, i.e. bit 31 of
//   add: (n ^ result) & (m ^ result)  - both operands' signs differ from the result's
//   sub: (n ^ m) & (n ^ result)       - operands differ in sign and the result
//                                       took the subtrahend's sign
void liftOverflowArith(IRBuilder& b, const DecodedInstruction& insn, bool subtract) {
    requireRnRm(insn, subtract ? "SUBV" : "ADDV");
    Reg rn = regFromIndex(*insn.rn);
    IRValue n = b.emitReadReg(rn);
    IRValue m = b.emitReadReg(regFromIndex(*insn.rm));
    auto bin = [&](IROpcode op, IRValue x, IRValue y) { return b.emitBinary(op, IRType::U32, x, y); };
    IRValue result = bin(subtract ? IROpcode::Sub32 : IROpcode::Add32, n, m);
    IRValue flags = subtract
        ? bin(IROpcode::And32, bin(IROpcode::Xor32, n, m), bin(IROpcode::Xor32, n, result))
        : bin(IROpcode::And32, bin(IROpcode::Xor32, n, result), bin(IROpcode::Xor32, m, result));
    IRValue overflow = b.emitUnary(IROpcode::Trunc1, IRType::U1, bin(IROpcode::Shr32, flags, c32(31)));
    b.emitWriteReg(rn, result);
    b.emitWriteReg(Reg::SR_T, overflow);
}

// --- Stage 3: multiply, multiply-accumulate, division -----------------------
//
// Multiplies write MACL (and MACH for the 64-bit ones); code reads the
// result back with STS MACL,Rn. The .W forms multiply only the low 16 bits.
// MAC.W/MAC.L load both operands in IR (so the accesses are ordinary,
// checked memory reads) and leave the accumulate, with its saturation rules,
// to runtime.h's sh4_mac_w/sh4_mac_l. DIV1's case table lives in sh4_div1.

// MUL.L / MULS.W / MULU.W: MACL = low 32 bits of the product.
void liftMul32(IRBuilder& b, const DecodedInstruction& insn) {
    requireRnRm(insn, opcodeToString(insn.op).c_str());
    IRValue n = b.emitReadReg(regFromIndex(*insn.rn));
    IRValue m = b.emitReadReg(regFromIndex(*insn.rm));
    if (insn.op == Opcode::MULS_W) {
        n = b.emitUnary(IROpcode::SExt16, IRType::U32, n);
        m = b.emitUnary(IROpcode::SExt16, IRType::U32, m);
    } else if (insn.op == Opcode::MULU_W) {
        n = b.emitBinary(IROpcode::And32, IRType::U32, n, c32(0xFFFFu));
        m = b.emitBinary(IROpcode::And32, IRType::U32, m, c32(0xFFFFu));
    }
    b.emitWriteReg(Reg::MACL, b.emitBinary(IROpcode::Mul32, IRType::U32, n, m));
}

// DMULS.L / DMULU.L: MACH:MACL = the full 64-bit product.
void liftMul64(IRBuilder& b, const DecodedInstruction& insn, bool isSigned) {
    requireRnRm(insn, isSigned ? "DMULS.L" : "DMULU.L");
    IRValue n = b.emitReadReg(regFromIndex(*insn.rn));
    IRValue m = b.emitReadReg(regFromIndex(*insn.rm));
    IRValue high = b.emitBinary(isSigned ? IROpcode::MulHiS32 : IROpcode::MulHiU32, IRType::U32, n, m);
    IRValue low = b.emitBinary(IROpcode::Mul32, IRType::U32, n, m);
    b.emitWriteReg(Reg::MACH, high);
    b.emitWriteReg(Reg::MACL, low);
}

// MAC.W/MAC.L @Rm+,@Rn+: @Rn is read and Rn advanced first, then @Rm - so
// with n == m the operands are two consecutive values (as in the manual).
void liftMac(IRBuilder& b, const DecodedInstruction& insn) {
    requireRnRm(insn, opcodeToString(insn.op).c_str());
    const bool isLong = insn.op == Opcode::MAC_L;
    const uint32_t size = isLong ? 4 : 2;
    const IROpcode load = isLong ? IROpcode::Load32 : IROpcode::Load16;
    Reg rn = regFromIndex(*insn.rn);
    Reg rm = regFromIndex(*insn.rm);

    IRValue addrN = b.emitReadReg(rn);
    IRValue valueN = b.emitUnary(load, IRType::U32, addrN);
    b.emitWriteReg(rn, b.emitBinary(IROpcode::Add32, IRType::U32, addrN, c32(size)));
    IRValue addrM = b.emitReadReg(rm);   // after Rn's update: matters when n == m
    IRValue valueM = b.emitUnary(load, IRType::U32, addrM);
    b.emitWriteReg(rm, b.emitBinary(IROpcode::Add32, IRType::U32, addrM, c32(size)));
    b.emitHelper(isLong ? "sh4_mac_l" : "sh4_mac_w", std::nullopt, valueN, valueM);
}

// DIV0S Rm,Rn: Q = sign of Rn, M = sign of Rm, T = Q ^ M.
void liftDiv0s(IRBuilder& b, const DecodedInstruction& insn) {
    requireRnRm(insn, "DIV0S");
    auto signOf = [&](Reg r) {
        IRValue top = b.emitBinary(IROpcode::Shr32, IRType::U32, b.emitReadReg(r), c32(31));
        return b.emitUnary(IROpcode::Trunc1, IRType::U1, top);
    };
    IRValue q = signOf(regFromIndex(*insn.rn));
    IRValue m = signOf(regFromIndex(*insn.rm));
    b.emitWriteReg(Reg::SR_Q, q);
    b.emitWriteReg(Reg::SR_M, m);
    b.emitWriteReg(Reg::SR_T, b.emitBinary(IROpcode::Xor1, IRType::U1, q, m));
}

// DIV1 Rm,Rn: Rn = sh4_div1(Rn, Rm), which also updates Q and T.
void liftDiv1(IRBuilder& b, const DecodedInstruction& insn) {
    requireRnRm(insn, "DIV1");
    Reg rn = regFromIndex(*insn.rn);
    IRValue n = b.emitReadReg(rn);
    IRValue m = b.emitReadReg(regFromIndex(*insn.rm));
    b.emitWriteReg(rn, *b.emitHelper("sh4_div1", IRType::U32, n, m));
}

// --- Stage 4: memory read-modify-write, cache ops, GBR ----------------------
//
// The byte ops on @(R0,GBR) are how compilers and KOS touch flag bytes in a
// GBR-relative block; TAS.B is the SH-4's atomic test-and-set (a lock). On
// a single-threaded host the read and write need no special care beyond
// happening in order. The cache ops have no effect on emulated memory and
// become named runtime calls; PREF goes through sh4_pref, which hands
// store-queue flushes to the host.

// AND.B/OR.B/XOR.B/TST.B #imm,@(R0,GBR). imm is zero-extended (decoder).
void liftGbrByteOp(IRBuilder& b, const DecodedInstruction& insn) {
    const uint32_t imm = requireImm(insn, opcodeToString(insn.op).c_str());
    IRValue address = b.emitBinary(IROpcode::Add32, IRType::U32, b.emitReadReg(Reg::GBR),
                                   b.emitReadReg(Reg::R0));
    IRValue byte = b.emitUnary(IROpcode::Load8, IRType::U32, address);
    if (insn.op == Opcode::TST_B_GBR) {
        IRValue masked = b.emitBinary(IROpcode::And32, IRType::U32, byte, c32(imm));
        b.emitWriteReg(Reg::SR_T, b.emitBinary(IROpcode::CmpEq32, IRType::U1, masked, c32(0)));
        return;
    }
    const IROpcode op = insn.op == Opcode::AND_B_GBR ? IROpcode::And32
                      : insn.op == Opcode::OR_B_GBR  ? IROpcode::Or32 : IROpcode::Xor32;
    b.emitStore(IROpcode::Store8, address, b.emitBinary(op, IRType::U32, byte, c32(imm)));
}

// TAS.B @Rn: T = (byte == 0), then the byte's bit 7 is set.
void liftTasB(IRBuilder& b, const DecodedInstruction& insn) {
    requireOperand(insn.rn, "TAS.B");
    IRValue address = b.emitReadReg(regFromIndex(*insn.rn));
    IRValue byte = b.emitUnary(IROpcode::Load8, IRType::U32, address);
    b.emitWriteReg(Reg::SR_T, b.emitBinary(IROpcode::CmpEq32, IRType::U1, byte, c32(0)));
    b.emitStore(IROpcode::Store8, address, b.emitBinary(IROpcode::Or32, IRType::U32, byte, c32(0x80)));
}

// MOVCA.L R0,@Rn: a plain longword store here (the cache-line allocation
// it also does on hardware has no effect without a cache model).
void liftMovcaL(IRBuilder& b, const DecodedInstruction& insn) {
    requireOperand(insn.rn, "MOVCA.L");
    IRValue address = b.emitReadReg(regFromIndex(*insn.rn));
    b.emitStore(IROpcode::Store32, address, b.emitReadReg(Reg::R0));
}

// PREF/OCBI/OCBP/OCBWB @Rn: a runtime call with the address.
void liftCacheOp(IRBuilder& b, const DecodedInstruction& insn, const char* helper) {
    requireOperand(insn.rn, helper);
    b.emitHelper(helper, std::nullopt, b.emitReadReg(regFromIndex(*insn.rn)));
}

// --- Stage 5: FPU ------------------------------------------------------------
//
// FPU registers are raw 32-bit patterns; arithmetic goes through runtime.h
// helpers that round exactly as the SH-4 does (FPSCR.RM, FPSCR.DN). Single
// precision helpers take and return values, so register traffic is plain IR;
// double precision (PR = 1) and the vector instructions work on register
// pairs/quads in place, so their helpers take register numbers. Every lift
// here knows the FPU mode (PR/SZ) statically; liftBlock() supplies it.

void emitFpModeStop(IRBuilder& b, const DecodedInstruction& insn, const std::string& reason) {
    IRInstruction stop{};
    stop.op = IROpcode::FpModeStop;
    stop.a = c32(insn.pc);
    stop.b = c32(insn.raw);
    stop.text = disassemble(insn) + ": " + reason;
    b.emitRaw(stop);
}

uint8_t requireFpReg(const std::optional<uint8_t>& reg, const DecodedInstruction& insn) {
    if (!reg) {
        throw std::runtime_error(opcodeToString(insn.op) + " is missing a register operand");
    }
    return *reg;
}

// With SZ = 1 an FMOV register field names a pair: DRn (even field) or XDn
// (odd field: the pair at n & 14 in the other bank). [0] = high word.
std::pair<Reg, Reg> fmovPair(uint8_t field) {
    if (field & 1u) {
        return {xfReg(field & 14u), xfReg((field & 14u) + 1u)};
    }
    return {frReg(field), frReg(field + 1u)};
}

// FMOV loads/stores with SZ = 1 are "pair single-precision" transfers: the
// lower address goes with the even register (FRn, which is the *high* word
// of DRn), the higher address with FRn+1 - so in little-endian memory a
// double's halves appear swapped, as the SH7750 manual warns, while arrays
// of floats (KOS's fmov.d matrix loads) keep their order. Done as two 32-bit
// accesses, lower address first, after an 8-byte alignment check.
void fmovLoadTo(IRBuilder& b, uint8_t n, IRValue address, FpMode mode) {
    if (!mode.sz) {
        b.emitWriteReg(frReg(n), b.emitUnary(IROpcode::Load32, IRType::U32, address));
        return;
    }
    auto pair = fmovPair(n);
    b.emitHelper("sh4_check_align8", std::nullopt, address);
    IRValue even = b.emitUnary(IROpcode::Load32, IRType::U32, address);
    IRValue odd = b.emitUnary(IROpcode::Load32, IRType::U32,
                              b.emitBinary(IROpcode::Add32, IRType::U32, address, c32(4)));
    b.emitWriteReg(pair.first, even);
    b.emitWriteReg(pair.second, odd);
}

void fmovStoreFrom(IRBuilder& b, uint8_t m, IRValue address, FpMode mode) {
    if (!mode.sz) {
        b.emitStore(IROpcode::Store32, address, b.emitReadReg(frReg(m)));
        return;
    }
    auto pair = fmovPair(m);
    b.emitHelper("sh4_check_align8", std::nullopt, address);
    b.emitStore(IROpcode::Store32, address, b.emitReadReg(pair.first));
    b.emitStore(IROpcode::Store32, b.emitBinary(IROpcode::Add32, IRType::U32, address, c32(4)),
                b.emitReadReg(pair.second));
}

void liftFmov(IRBuilder& b, const DecodedInstruction& insn, FpMode mode) {
    const uint8_t n = requireFpReg(insn.rn, insn), m = requireFpReg(insn.rm, insn);
    const uint32_t size = mode.sz ? 8u : 4u;
    switch (insn.op) {
        case Opcode::FMOV: {
            if (!mode.sz) {
                b.emitWriteReg(frReg(n), b.emitReadReg(frReg(m)));
                return;
            }
            auto src = fmovPair(m), dst = fmovPair(n);
            IRValue hi = b.emitReadReg(src.first);
            IRValue lo = b.emitReadReg(src.second);
            b.emitWriteReg(dst.first, hi);
            b.emitWriteReg(dst.second, lo);
            return;
        }
        case Opcode::FMOV_LOAD:          // FMOV.S @Rm,FRn
            fmovLoadTo(b, n, b.emitReadReg(regFromIndex(m)), mode);
            return;
        case Opcode::FMOV_LOAD_R0IDX:    // FMOV.S @(R0,Rm),FRn
            fmovLoadTo(b, n, b.emitBinary(IROpcode::Add32, IRType::U32, b.emitReadReg(Reg::R0),
                                          b.emitReadReg(regFromIndex(m))), mode);
            return;
        case Opcode::FMOV_LOAD_POSTINC: {  // FMOV.S @Rm+,FRn
            IRValue address = b.emitReadReg(regFromIndex(m));
            fmovLoadTo(b, n, address, mode);
            b.emitWriteReg(regFromIndex(m), b.emitBinary(IROpcode::Add32, IRType::U32, address, c32(size)));
            return;
        }
        case Opcode::FMOV_STORE:         // FMOV.S FRm,@Rn
            fmovStoreFrom(b, m, b.emitReadReg(regFromIndex(n)), mode);
            return;
        case Opcode::FMOV_STORE_PREDEC: {  // FMOV.S FRm,@-Rn
            IRValue address = b.emitBinary(IROpcode::Sub32, IRType::U32, b.emitReadReg(regFromIndex(n)), c32(size));
            fmovStoreFrom(b, m, address, mode);
            b.emitWriteReg(regFromIndex(n), address);
            return;
        }
        case Opcode::FMOV_STORE_R0IDX:   // FMOV.S FRm,@(R0,Rn)
            fmovStoreFrom(b, m, b.emitBinary(IROpcode::Add32, IRType::U32, b.emitReadReg(Reg::R0),
                                             b.emitReadReg(regFromIndex(n))), mode);
            return;
        default:
            throw std::runtime_error("liftFmov: unexpected " + opcodeToString(insn.op));
    }
}

// FADD/FSUB/FMUL/FDIV FRm,FRn (DRm,DRn when PR = 1): FRn = FRn op FRm.
void liftFpBinary(IRBuilder& b, const DecodedInstruction& insn, FpMode mode, const char* single,
                  const char* dbl) {
    const uint8_t n = requireFpReg(insn.rn, insn), m = requireFpReg(insn.rm, insn);
    if (mode.pr) {
        if ((n | m) & 1u) {
            emitFpModeStop(b, insn, "odd register number in a double-precision instruction (undefined on SH-4)");
            return;
        }
        b.emitHelper(dbl, std::nullopt, c32(n), c32(m));
        return;
    }
    IRValue vn = b.emitReadReg(frReg(n));
    IRValue vm = b.emitReadReg(frReg(m));
    b.emitWriteReg(frReg(n), *b.emitHelper(single, IRType::U32, vn, vm));
}

void liftFpCompare(IRBuilder& b, const DecodedInstruction& insn, FpMode mode, const char* single,
                   const char* dbl) {
    const uint8_t n = requireFpReg(insn.rn, insn), m = requireFpReg(insn.rm, insn);
    if (mode.pr) {
        if ((n | m) & 1u) {
            emitFpModeStop(b, insn, "odd register number in a double-precision instruction (undefined on SH-4)");
            return;
        }
        b.emitWriteReg(Reg::SR_T, *b.emitHelper(dbl, IRType::U1, c32(n), c32(m)));
        return;
    }
    IRValue vn = b.emitReadReg(frReg(n));
    IRValue vm = b.emitReadReg(frReg(m));
    b.emitWriteReg(Reg::SR_T, *b.emitHelper(single, IRType::U1, vn, vm));
}

// The instructions that only exist in single precision.
bool singleOnly(IRBuilder& b, const DecodedInstruction& insn, FpMode mode) {
    if (mode.pr) {
        emitFpModeStop(b, insn, "only defined with FPSCR.PR = 0 (single precision)");
        return false;
    }
    return true;
}

bool liftFpuOps(IRBuilder& b, const DecodedInstruction& insn, FpMode mode) {
    switch (insn.op) {
        // FPUL / FPSCR moves (no mode dependence). FPSCR writes go through
        // sh4_write_fpscr, which swaps the banks when FR changes.
        case Opcode::LDS_FPUL:   liftLdsReg(b, insn, Reg::FPUL); return true;
        case Opcode::STS_FPUL:   liftStsReg(b, insn, Reg::FPUL); return true;
        case Opcode::LDSL_FPUL:  liftLdslReg(b, insn, Reg::FPUL); return true;
        case Opcode::STSL_FPUL:  liftStslReg(b, insn, Reg::FPUL); return true;
        case Opcode::STS_FPSCR:  liftStsReg(b, insn, Reg::FPSCR); return true;
        case Opcode::STSL_FPSCR: liftStslReg(b, insn, Reg::FPSCR); return true;
        case Opcode::LDS_FPSCR:
            requireOperand(insn.rm, "LDS");
            b.emitHelper("sh4_write_fpscr", std::nullopt, b.emitReadReg(regFromIndex(*insn.rm)));
            return true;
        case Opcode::LDSL_FPSCR: {
            requireOperand(insn.rm, "LDS.L");
            Reg base = regFromIndex(*insn.rm);
            IRValue address = b.emitReadReg(base);
            b.emitHelper("sh4_write_fpscr", std::nullopt, b.emitUnary(IROpcode::Load32, IRType::U32, address));
            b.emitWriteReg(base, b.emitBinary(IROpcode::Add32, IRType::U32, address, c32(4)));
            return true;
        }
        case Opcode::FLDS:       // FLDS FRm,FPUL
            b.emitWriteReg(Reg::FPUL, b.emitReadReg(frReg(requireFpReg(insn.rm, insn))));
            return true;
        case Opcode::FSTS:       // FSTS FPUL,FRn
            b.emitWriteReg(frReg(requireFpReg(insn.rn, insn)), b.emitReadReg(Reg::FPUL));
            return true;

        case Opcode::FMOV:
        case Opcode::FMOV_LOAD:
        case Opcode::FMOV_LOAD_R0IDX:
        case Opcode::FMOV_LOAD_POSTINC:
        case Opcode::FMOV_STORE:
        case Opcode::FMOV_STORE_PREDEC:
        case Opcode::FMOV_STORE_R0IDX:
            liftFmov(b, insn, mode);
            return true;

        case Opcode::FLDI0:
        case Opcode::FLDI1:
            if (singleOnly(b, insn, mode)) {
                b.emitWriteReg(frReg(requireFpReg(insn.rn, insn)), c32(insn.op == Opcode::FLDI1 ? 0x3F800000u : 0u));
            }
            return true;

        // Sign operations on the bit pattern (the high word of DRn).
        case Opcode::FABS:
        case Opcode::FNEG: {
            const uint8_t n = requireFpReg(insn.rn, insn);
            if (mode.pr && (n & 1u)) {
                emitFpModeStop(b, insn, "odd register number in a double-precision instruction (undefined on SH-4)");
                return true;
            }
            IRValue v = b.emitReadReg(frReg(n));
            b.emitWriteReg(frReg(n), insn.op == Opcode::FABS
                                         ? b.emitBinary(IROpcode::And32, IRType::U32, v, c32(0x7FFFFFFFu))
                                         : b.emitBinary(IROpcode::Xor32, IRType::U32, v, c32(0x80000000u)));
            return true;
        }

        case Opcode::FADD: liftFpBinary(b, insn, mode, "sh4_fadd_s", "sh4_fadd_d"); return true;
        case Opcode::FSUB: liftFpBinary(b, insn, mode, "sh4_fsub_s", "sh4_fsub_d"); return true;
        case Opcode::FMUL: liftFpBinary(b, insn, mode, "sh4_fmul_s", "sh4_fmul_d"); return true;
        case Opcode::FDIV: liftFpBinary(b, insn, mode, "sh4_fdiv_s", "sh4_fdiv_d"); return true;
        case Opcode::FCMP_EQ: liftFpCompare(b, insn, mode, "sh4_fcmp_eq_s", "sh4_fcmp_eq_d"); return true;
        case Opcode::FCMP_GT: liftFpCompare(b, insn, mode, "sh4_fcmp_gt_s", "sh4_fcmp_gt_d"); return true;

        case Opcode::FSQRT: {
            const uint8_t n = requireFpReg(insn.rn, insn);
            if (!mode.pr) {
                b.emitWriteReg(frReg(n), *b.emitHelper("sh4_fsqrt_s", IRType::U32, b.emitReadReg(frReg(n))));
            } else if (n & 1u) {
                emitFpModeStop(b, insn, "odd register number in a double-precision instruction (undefined on SH-4)");
            } else {
                b.emitHelper("sh4_fsqrt_d", std::nullopt, c32(n));
            }
            return true;
        }

        case Opcode::FMAC:       // FR0 * FRm + FRn, one rounding
            if (singleOnly(b, insn, mode)) {
                b.emitHelper("sh4_fmac", std::nullopt, c32(requireFpReg(insn.rm, insn)), c32(requireFpReg(insn.rn, insn)));
            }
            return true;

        case Opcode::FLOAT: {    // FLOAT FPUL,FRn / DRn
            const uint8_t n = requireFpReg(insn.rn, insn);
            if (!mode.pr) {
                b.emitWriteReg(frReg(n), *b.emitHelper("sh4_float_s", IRType::U32, b.emitReadReg(Reg::FPUL)));
            } else if (n & 1u) {
                emitFpModeStop(b, insn, "odd register number in a double-precision instruction (undefined on SH-4)");
            } else {
                b.emitHelper("sh4_float_d", std::nullopt, c32(n), b.emitReadReg(Reg::FPUL));
            }
            return true;
        }

        case Opcode::FTRC: {     // FTRC FRm,FPUL / DRm,FPUL
            const uint8_t m = requireFpReg(insn.rm, insn);
            if (!mode.pr) {
                b.emitWriteReg(Reg::FPUL, *b.emitHelper("sh4_ftrc_s", IRType::U32, b.emitReadReg(frReg(m))));
            } else if (m & 1u) {
                emitFpModeStop(b, insn, "odd register number in a double-precision instruction (undefined on SH-4)");
            } else {
                b.emitWriteReg(Reg::FPUL, *b.emitHelper("sh4_ftrc_d", IRType::U32, c32(m)));
            }
            return true;
        }

        case Opcode::FCNVDS:     // FCNVDS DRm,FPUL
            if (!mode.pr) {
                emitFpModeStop(b, insn, "only defined with FPSCR.PR = 1 (double precision)");
            } else {
                b.emitWriteReg(Reg::FPUL, *b.emitHelper("sh4_fcnvds", IRType::U32, c32(requireFpReg(insn.rm, insn))));
            }
            return true;

        case Opcode::FCNVSD:     // FCNVSD FPUL,DRn
            if (!mode.pr) {
                emitFpModeStop(b, insn, "only defined with FPSCR.PR = 1 (double precision)");
            } else {
                b.emitHelper("sh4_fcnvsd", std::nullopt, c32(requireFpReg(insn.rn, insn)), b.emitReadReg(Reg::FPUL));
            }
            return true;

        case Opcode::FIPR:       // FIPR FVm,FVn: FR[n+3] = FVm . FVn
            if (singleOnly(b, insn, mode)) {
                b.emitHelper("sh4_fipr", std::nullopt, c32(requireFpReg(insn.rm, insn)), c32(requireFpReg(insn.rn, insn)));
            }
            return true;

        case Opcode::FTRV:       // FTRV XMTRX,FVn
            if (singleOnly(b, insn, mode)) {
                b.emitHelper("sh4_ftrv", std::nullopt, c32(requireFpReg(insn.rn, insn)));
            }
            return true;

        case Opcode::FSCA:       // FSCA FPUL,DRn
            if (singleOnly(b, insn, mode)) {
                b.emitHelper("sh4_fsca", std::nullopt, c32(requireFpReg(insn.rn, insn)), b.emitReadReg(Reg::FPUL));
            }
            return true;

        case Opcode::FSRRA: {    // FSRRA FRn
            if (singleOnly(b, insn, mode)) {
                const uint8_t n = requireFpReg(insn.rn, insn);
                b.emitWriteReg(frReg(n), *b.emitHelper("sh4_fsrra", IRType::U32, b.emitReadReg(frReg(n))));
            }
            return true;
        }

        case Opcode::FRCHG:
            if (singleOnly(b, insn, mode)) b.emitHelper("sh4_frchg", std::nullopt);
            return true;
        case Opcode::FSCHG:
            if (singleOnly(b, insn, mode)) b.emitHelper("sh4_fschg", std::nullopt);
            return true;

        default:
            return false;
    }
}

// --- Stage 6: system registers, register banks, exceptions ------------------
//
// The privileged state: the rest of SR (MD, RB, BL, FD, IMASK), VBR, SSR,
// SPC, SGR, DBR, and the second bank of R0-R7 (see runtime.h).
//   - Every privileged instruction is preceded by sh4_check_privileged,
//     which stops in user mode (liftInstructionWithMode adds it).
//   - SR as a whole goes through sh4_read_sr/sh4_write_sr: a write can switch
//     register banks, which swaps r[0..7] with r_bank[]. Lifted code always
//     reads R0-R7 from r[], so it never needs to know which bank is in use.
//   - LDC/LDC.L to SR, TRAPA and SLEEP end their block
//     (BlockEnd::SystemChange), so FD and the FPU mode are read again after
//     them (see liftBlock).
//   - TRAPA and SLEEP call runtime helpers that run host hooks or the
//     guest's exception handler; RTE is lifted with its delay slot (see
//     liftDelayedBranch). LDTLB stays a stop: the runtime assumes the MMU is
//     off.
//
// Rn_BANK operands: LDC/LDC.L Rm,Rn_BANK decode with rm = Rm (bits 11-8) and
// rn = the bank register (bits 6-4); STC/STC.L Rm_BANK,Rn the other way round.

void liftLdcSr(IRBuilder& b, const DecodedInstruction& insn) {          // LDC Rm,SR
    requireOperand(insn.rm, "LDC");
    b.emitHelper("sh4_write_sr", std::nullopt, b.emitReadReg(regFromIndex(*insn.rm)));
}

// LDC.L @Rm+,SR: Rm is incremented *before* SR is written, so when the load
// switches register banks (and m < 8) the increment lands in the bank the
// address came from - as QEMU does; the manual doesn't say.
void liftLdclSr(IRBuilder& b, const DecodedInstruction& insn) {
    requireOperand(insn.rm, "LDC.L");
    Reg base = regFromIndex(*insn.rm);
    IRValue address = b.emitReadReg(base);
    IRValue value = b.emitUnary(IROpcode::Load32, IRType::U32, address);
    b.emitWriteReg(base, b.emitBinary(IROpcode::Add32, IRType::U32, address, c32(4)));
    b.emitHelper("sh4_write_sr", std::nullopt, value);
}

void liftStcSr(IRBuilder& b, const DecodedInstruction& insn) {          // STC SR,Rn
    requireOperand(insn.rn, "STC");
    b.emitWriteReg(regFromIndex(*insn.rn), *b.emitHelper("sh4_read_sr", IRType::U32));
}

void liftStclSr(IRBuilder& b, const DecodedInstruction& insn) {         // STC.L SR,@-Rn
    requireOperand(insn.rn, "STC.L");
    Reg base = regFromIndex(*insn.rn);
    IRValue sr = *b.emitHelper("sh4_read_sr", IRType::U32);
    IRValue address = b.emitBinary(IROpcode::Sub32, IRType::U32, b.emitReadReg(base), c32(4));
    b.emitStore(IROpcode::Store32, address, sr);
    b.emitWriteReg(base, address);
}

Reg bankOperand(const std::optional<uint8_t>& field, const char* mnemonic) {
    if (!field || *field > 7) {
        throw std::runtime_error(std::string(mnemonic) + " is missing its Rn_BANK operand");
    }
    return bankReg(*field);
}

bool liftSystemOps(IRBuilder& b, const DecodedInstruction& insn) {
    switch (insn.op) {
        case Opcode::LDC_SR:    liftLdcSr(b, insn); return true;
        case Opcode::LDCL_SR:   liftLdclSr(b, insn); return true;
        case Opcode::STC_SR:    liftStcSr(b, insn); return true;
        case Opcode::STCL_SR:   liftStclSr(b, insn); return true;
        // The other system registers are plain moves, shaped like PR/GBR's.
        case Opcode::LDC_VBR:   liftLdsReg(b, insn, Reg::VBR); return true;
        case Opcode::LDC_SSR:   liftLdsReg(b, insn, Reg::SSR); return true;
        case Opcode::LDC_SPC:   liftLdsReg(b, insn, Reg::SPC); return true;
        case Opcode::LDC_DBR:   liftLdsReg(b, insn, Reg::DBR); return true;
        case Opcode::LDCL_VBR:  liftLdslReg(b, insn, Reg::VBR); return true;
        case Opcode::LDCL_SSR:  liftLdslReg(b, insn, Reg::SSR); return true;
        case Opcode::LDCL_SPC:  liftLdslReg(b, insn, Reg::SPC); return true;
        case Opcode::LDCL_DBR:  liftLdslReg(b, insn, Reg::DBR); return true;
        case Opcode::STC_VBR:   liftStsReg(b, insn, Reg::VBR); return true;
        case Opcode::STC_SSR:   liftStsReg(b, insn, Reg::SSR); return true;
        case Opcode::STC_SPC:   liftStsReg(b, insn, Reg::SPC); return true;
        case Opcode::STC_SGR:   liftStsReg(b, insn, Reg::SGR); return true;
        case Opcode::STC_DBR:   liftStsReg(b, insn, Reg::DBR); return true;
        case Opcode::STCL_VBR:  liftStslReg(b, insn, Reg::VBR); return true;
        case Opcode::STCL_SSR:  liftStslReg(b, insn, Reg::SSR); return true;
        case Opcode::STCL_SPC:  liftStslReg(b, insn, Reg::SPC); return true;
        case Opcode::STCL_SGR:  liftStslReg(b, insn, Reg::SGR); return true;
        case Opcode::STCL_DBR:  liftStslReg(b, insn, Reg::DBR); return true;
        case Opcode::LDC_BANK:  liftLdsReg(b, insn, bankOperand(insn.rn, "LDC")); return true;
        case Opcode::LDCL_BANK: liftLdslReg(b, insn, bankOperand(insn.rn, "LDC.L")); return true;
        case Opcode::STC_BANK:  liftStsReg(b, insn, bankOperand(insn.rm, "STC")); return true;
        case Opcode::STCL_BANK: liftStslReg(b, insn, bankOperand(insn.rm, "STC.L")); return true;
        case Opcode::TRAPA:
            // The host's on_trapa hook, or exception entry and the guest's
            // handler; either way execution continues after the TRAPA.
            b.emitHelper("sh4_trapa", std::nullopt, c32(requireImm(insn, "TRAPA") & 0xFFu), c32(insn.pc + 2));
            return true;
        case Opcode::SLEEP:
            b.emitHelper("sh4_sleep", std::nullopt, c32(insn.pc + 2));
            return true;
        default:
            return false;
    }
}

// Dispatch for the instruction groups added in Stages 1-4. Returns false
// for anything else.
bool liftIntegerOps(IRBuilder& b, const DecodedInstruction& insn) {
    switch (insn.op) {
        case Opcode::ADD_IMM: liftAddImm(b, insn); return true;
        case Opcode::NEG:     liftFromRm(b, insn, FromRm::Neg, "NEG"); return true;
        case Opcode::NOT:     liftFromRm(b, insn, FromRm::Not, "NOT"); return true;
        case Opcode::EXTS_B:  liftFromRm(b, insn, FromRm::ExtsB, "EXTS.B"); return true;
        case Opcode::EXTS_W:  liftFromRm(b, insn, FromRm::ExtsW, "EXTS.W"); return true;
        case Opcode::EXTU_B:  liftFromRm(b, insn, FromRm::ExtuB, "EXTU.B"); return true;
        case Opcode::EXTU_W:  liftFromRm(b, insn, FromRm::ExtuW, "EXTU.W"); return true;
        case Opcode::SWAP_B:  liftFromRm(b, insn, FromRm::SwapB, "SWAP.B"); return true;
        case Opcode::SWAP_W:  liftFromRm(b, insn, FromRm::SwapW, "SWAP.W"); return true;
        case Opcode::OR:      liftRegRegLogic(b, insn, IROpcode::Or32, "OR"); return true;
        case Opcode::XOR:     liftRegRegLogic(b, insn, IROpcode::Xor32, "XOR"); return true;
        case Opcode::AND_IMM: liftR0Imm(b, insn, IROpcode::And32, "AND #imm,R0"); return true;
        case Opcode::OR_IMM:  liftR0Imm(b, insn, IROpcode::Or32, "OR #imm,R0"); return true;
        case Opcode::XOR_IMM: liftR0Imm(b, insn, IROpcode::Xor32, "XOR #imm,R0"); return true;
        case Opcode::TST:     liftTst(b, insn); return true;
        case Opcode::TST_IMM: liftTstImm(b, insn); return true;
        case Opcode::XTRCT:   liftXtrct(b, insn); return true;
        case Opcode::MOVT:    liftMovt(b, insn); return true;
        case Opcode::DT:      liftDt(b, insn); return true;
        case Opcode::SETT:    b.emitWriteReg(Reg::SR_T, IRValue::constantU1(true)); return true;
        case Opcode::SHAD:    liftDynamicShift(b, insn, "sh4_shad"); return true;
        case Opcode::SHLD:    liftDynamicShift(b, insn, "sh4_shld"); return true;
        case Opcode::ADDC:    liftAddc(b, insn); return true;
        case Opcode::SUBC:    liftSubc(b, insn); return true;
        case Opcode::NEGC:    liftNegc(b, insn); return true;
        case Opcode::ADDV:    liftOverflowArith(b, insn, false); return true;
        case Opcode::SUBV:    liftOverflowArith(b, insn, true); return true;
        case Opcode::MUL_L:
        case Opcode::MULS_W:
        case Opcode::MULU_W:  liftMul32(b, insn); return true;
        case Opcode::DMULS_L: liftMul64(b, insn, true); return true;
        case Opcode::DMULU_L: liftMul64(b, insn, false); return true;
        case Opcode::MAC_W:
        case Opcode::MAC_L:   liftMac(b, insn); return true;
        case Opcode::CLRMAC:
            b.emitWriteReg(Reg::MACH, c32(0));
            b.emitWriteReg(Reg::MACL, c32(0));
            return true;
        case Opcode::STS_MACH:  liftStsReg(b, insn, Reg::MACH); return true;
        case Opcode::STS_MACL:  liftStsReg(b, insn, Reg::MACL); return true;
        case Opcode::LDS_MACH:  liftLdsReg(b, insn, Reg::MACH); return true;
        case Opcode::LDS_MACL:  liftLdsReg(b, insn, Reg::MACL); return true;
        case Opcode::STSL_MACH: liftStslReg(b, insn, Reg::MACH); return true;
        case Opcode::STSL_MACL: liftStslReg(b, insn, Reg::MACL); return true;
        case Opcode::LDSL_MACH: liftLdslReg(b, insn, Reg::MACH); return true;
        case Opcode::LDSL_MACL: liftLdslReg(b, insn, Reg::MACL); return true;
        case Opcode::SETS:    b.emitWriteReg(Reg::SR_S, IRValue::constantU1(true)); return true;
        case Opcode::CLRS:    b.emitWriteReg(Reg::SR_S, IRValue::constantU1(false)); return true;
        case Opcode::DIV0U:
            b.emitWriteReg(Reg::SR_M, IRValue::constantU1(false));
            b.emitWriteReg(Reg::SR_Q, IRValue::constantU1(false));
            b.emitWriteReg(Reg::SR_T, IRValue::constantU1(false));
            return true;
        case Opcode::DIV0S:   liftDiv0s(b, insn); return true;
        case Opcode::DIV1:    liftDiv1(b, insn); return true;
        case Opcode::AND_B_GBR:
        case Opcode::OR_B_GBR:
        case Opcode::XOR_B_GBR:
        case Opcode::TST_B_GBR: liftGbrByteOp(b, insn); return true;
        case Opcode::TAS_B:     liftTasB(b, insn); return true;
        case Opcode::MOVCA_L:   liftMovcaL(b, insn); return true;
        case Opcode::PREF:      liftCacheOp(b, insn, "sh4_pref"); return true;
        case Opcode::OCBI:      liftCacheOp(b, insn, "sh4_ocbi"); return true;
        case Opcode::OCBP:      liftCacheOp(b, insn, "sh4_ocbp"); return true;
        case Opcode::OCBWB:     liftCacheOp(b, insn, "sh4_ocbwb"); return true;
        // GBR moves have the same shape as the PR/MACH/MACL ones.
        case Opcode::LDC_GBR:   liftLdsReg(b, insn, Reg::GBR); return true;
        case Opcode::STC_GBR:   liftStsReg(b, insn, Reg::GBR); return true;
        case Opcode::LDCL_GBR:  liftLdslReg(b, insn, Reg::GBR); return true;
        case Opcode::STCL_GBR:  liftStslReg(b, insn, Reg::GBR); return true;
        case Opcode::SHLL:  case Opcode::SHAL:  case Opcode::SHLR:  case Opcode::SHAR:
        case Opcode::SHLL2: case Opcode::SHLL8: case Opcode::SHLL16:
        case Opcode::SHLR2: case Opcode::SHLR8: case Opcode::SHLR16:
        case Opcode::ROTL:  case Opcode::ROTR:  case Opcode::ROTCL: case Opcode::ROTCR:
            liftShiftRotate(b, insn);
            return true;
        default:
            return false;
    }
}

BasicBlock liftInstructionWithMode(const DecodedInstruction& insn, FpMode mode);

} // namespace

unsigned fpModeDependence(const DecodedInstruction& insn) {
    switch (insn.op) {
        case Opcode::FMOV:
        case Opcode::FMOV_LOAD:
        case Opcode::FMOV_LOAD_R0IDX:
        case Opcode::FMOV_LOAD_POSTINC:
        case Opcode::FMOV_STORE:
        case Opcode::FMOV_STORE_PREDEC:
        case Opcode::FMOV_STORE_R0IDX:
            return kFpDependsOnSz;
        case Opcode::FLDI0:  case Opcode::FLDI1:  case Opcode::FABS:   case Opcode::FNEG:
        case Opcode::FADD:   case Opcode::FSUB:   case Opcode::FMUL:   case Opcode::FDIV:
        case Opcode::FMAC:   case Opcode::FSQRT:  case Opcode::FCMP_EQ: case Opcode::FCMP_GT:
        case Opcode::FLOAT:  case Opcode::FTRC:   case Opcode::FCNVDS: case Opcode::FCNVSD:
        case Opcode::FIPR:   case Opcode::FTRV:   case Opcode::FSCA:   case Opcode::FSRRA:
        case Opcode::FRCHG:  case Opcode::FSCHG:
            return kFpDependsOnPr;   // (for some, only in that PR=1 is illegal)
        default:
            return 0;
    }
}

std::vector<FpMode> fpModesFor(const DecodedInstruction& insn) {
    switch (fpModeDependence(insn)) {
        case kFpDependsOnSz: return {FpMode{false, false}, FpMode{false, true}};
        case kFpDependsOnPr: return {FpMode{false, false}, FpMode{true, false}};
        default:             return {FpMode{}};
    }
}

BasicBlock liftInstruction(const DecodedInstruction& insn) {
    if (fpModeDependence(insn) != 0) {
        throw std::runtime_error(disassemble(insn) + " depends on the FPU mode (FPSCR.PR/SZ): lift it with "
                                 "liftInstruction(insn, mode) or liftBlock()");
    }
    return liftInstructionWithMode(insn, FpMode{});
}

BasicBlock liftInstruction(const DecodedInstruction& insn, FpMode mode) {
    return liftInstructionWithMode(insn, mode);
}

namespace {

BasicBlock liftInstructionWithMode(const DecodedInstruction& insn, FpMode mode) {
    IRBuilder builder(insn.pc);

    MovForm movForm{};
    if (movFormFor(insn.op, movForm)) {
        builder.emitComment("Lifted " + disassemble(insn));
        liftMovMem(builder, insn, movForm);
        return builder.finish();
    }

    {
        // The Stage 1-3 lifts are tried on a scratch builder so the comment
        // only goes in when the opcode is one of them.
        IRBuilder staged(insn.pc);
        staged.emitComment("Lifted " + disassemble(insn));
        if (insn.isPrivileged) {
            // In user mode a privileged instruction raises an exception
            // instead; that isn't modelled, so stop there.
            staged.emitHelper("sh4_check_privileged", std::nullopt, c32(insn.pc), c32(insn.raw));
        }
        if (liftIntegerOps(staged, insn) || liftFpuOps(staged, insn, mode) || liftSystemOps(staged, insn)) {
            return staged.finish();
        }
    }

=======

    (void)insn;

    builder.emitWriteReg(Reg::SR_T, IRValue::constantU1(false));
}

} // namespace

BasicBlock liftInstruction(const DecodedInstruction& insn) {
    IRBuilder builder(insn.pc);

>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
    switch (insn.op) {
        case Opcode::ADD:
            builder.emitComment("Lifted ADD");
            liftAdd(builder, insn);
            break;

        case Opcode::SUB:
            builder.emitComment("Lifted SUB");
            liftSub(builder, insn);
            break;

        case Opcode::AND:
            builder.emitComment("Lifted AND");
            liftAnd(builder, insn);
            break;

        case Opcode::CLRT:
            builder.emitComment("Lifted CLRT");
            liftClrt(builder, insn);
            break;

<<<<<<< HEAD
        case Opcode::NOP: {
            // Does nothing, on purpose. Compilers use it to fill delay slots
            // they have nothing else to put in. An explicit IR NOP (rather
            // than nothing) keeps "this instruction was translated" visible.
            builder.emitComment("Lifted NOP");
            IRInstruction nop{};
            nop.op = IROpcode::NOP;
            BasicBlock lifted = builder.finish();
            lifted.instructions.push_back(nop);
            return lifted;
        }

        case Opcode::CMP_EQ:
            builder.emitComment("Lifted CMP/EQ");
            liftRegRegCompare(builder, insn, IROpcode::CmpEq32, "CMP/EQ");
            break;

        case Opcode::CMP_GE:
            builder.emitComment("Lifted CMP/GE");
            liftRegRegCompare(builder, insn, IROpcode::CmpGeS32, "CMP/GE");
            break;

        case Opcode::CMP_GT:
            builder.emitComment("Lifted CMP/GT");
            liftRegRegCompare(builder, insn, IROpcode::CmpGtS32, "CMP/GT");
            break;

        case Opcode::CMP_HI:
            builder.emitComment("Lifted CMP/HI");
            liftRegRegCompare(builder, insn, IROpcode::CmpHiU32, "CMP/HI");
            break;

        case Opcode::CMP_HS:
            builder.emitComment("Lifted CMP/HS");
            liftRegRegCompare(builder, insn, IROpcode::CmpHsU32, "CMP/HS");
            break;

        case Opcode::CMP_STR:
            builder.emitComment("Lifted CMP/STR");
            liftRegRegCompare(builder, insn, IROpcode::CmpStr32, "CMP/STR");
            break;

        case Opcode::CMP_PL:
            builder.emitComment("Lifted CMP/PL");
            liftRegZeroCompare(builder, insn, IROpcode::CmpPlS32, "CMP/PL");
            break;

        case Opcode::CMP_PZ:
            builder.emitComment("Lifted CMP/PZ");
            liftRegZeroCompare(builder, insn, IROpcode::CmpPzS32, "CMP/PZ");
            break;

        case Opcode::CMP_EQ_IMM:
            builder.emitComment("Lifted CMP/EQ #imm");
            liftCmpEqImm(builder, insn);
            break;

        case Opcode::BT:
            builder.emitComment("Lifted BT");
            liftBt(builder, insn);
            break;

        case Opcode::BF:
            builder.emitComment("Lifted BF");
            liftBf(builder, insn);
            break;

        case Opcode::BRA:
        case Opcode::BT_S:
        case Opcode::BF_S:
        case Opcode::BSR:
        case Opcode::BSRF:
        case Opcode::JSR:
        case Opcode::JMP:
        case Opcode::BRAF:
        case Opcode::RTS:
        case Opcode::RTE:
            refuseLoneDelayedBranch(insn);
            break;

        case Opcode::STS_PR:
            builder.emitComment("Lifted " + disassemble(insn));
            liftStsReg(builder, insn, Reg::PR);
            break;

        case Opcode::LDS_PR:
            builder.emitComment("Lifted " + disassemble(insn));
            liftLdsReg(builder, insn, Reg::PR);
            break;

        case Opcode::STSL_PR:
            builder.emitComment("Lifted " + disassemble(insn));
            liftStslReg(builder, insn, Reg::PR);
            break;

        case Opcode::LDSL_PR:
            builder.emitComment("Lifted " + disassemble(insn));
            liftLdslReg(builder, insn, Reg::PR);
            break;

        case Opcode::MOV:
            builder.emitComment("Lifted " + disassemble(insn));
            liftMovRegReg(builder, insn);
            break;

        case Opcode::MOV_IMM:
            builder.emitComment("Lifted " + disassemble(insn));
            liftMovImm(builder, insn);
            break;

        case Opcode::MOVW_PCREL:
        case Opcode::MOVL_PCREL:
            builder.emitComment("Lifted " + disassemble(insn));
            liftMovPcRel(builder, insn);
            break;

        case Opcode::MOVA:
            builder.emitComment("Lifted " + disassemble(insn));
            liftMova(builder, insn);
            break;

        case Opcode::LDTLB:
            // Deliberately never lifted: the runtime assumes the MMU is off.
            builder.emitUnimplemented(insn.pc, insn.raw,
                                      "LDTLB is not supported: the runtime assumes the MMU is off "
                                      "(no address translation)");
            break;

        default:
            // Never skip an instruction we can't translate: stop there at
            // run time, naming it, instead of carrying on without its effect.
            if (insn.op == Opcode::Invalid) {
                builder.emitUnimplemented(insn.pc, insn.raw, "not a valid SH-4 instruction");
            } else {
                builder.emitUnimplemented(insn.pc, insn.raw,
                                          disassemble(insn) + " is not supported by the lifter yet");
            }
=======
        default:
            builder.emitComment("Unsupported instruction in current lifter");
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
            break;
    }

    return builder.finish();
<<<<<<< HEAD
}

// Renumbers the temp ids in one instruction-lift's worth of IR so they
// don't collide with temps already placed into `merged`, and appends
// the result. Each call to liftInstruction() starts its own id
// sequence at 0, so concatenating several such results verbatim would
// produce duplicate temp ids; `remap` (fresh per call) tracks
// old-id -> new-id for this one sub-sequence, and `nextId` is the
// single counter shared across the whole merged block.
void appendRenumbered(BasicBlock& merged, BasicBlock sub, uint32_t& nextId) {
    std::unordered_map<uint32_t, uint32_t> remap;

    auto renumber = [&](std::optional<IRValue>& v) {
        if (!v || v->isConst) {
            return;
        }
        auto it = remap.find(v->id);
        if (it == remap.end()) {
            uint32_t newId = nextId++;
            remap.emplace(v->id, newId);
            v->id = newId;
        } else {
            v->id = it->second;
        }
    };

    for (auto& insn : sub.instructions) {
        renumber(insn.dst);
        renumber(insn.a);
        renumber(insn.b);
        merged.instructions.push_back(std::move(insn));
    }
}

IRInstruction makeExitUnrecompiled(uint32_t target) {
    IRInstruction insn{};
    insn.op = IROpcode::ExitUnrecompiled;
    insn.target = target;
    return insn;
}

// IR ops after which nothing in the block can execute: they either
// transfer control or stop the program.
bool endsControlFlow(IROpcode op) {
    return op == IROpcode::Jump || op == IROpcode::Fallthrough ||
           op == IROpcode::Unimplemented || op == IROpcode::ExitUnrecompiled ||
           op == IROpcode::Return || op == IROpcode::JumpIndirect || op == IROpcode::FpModeStop;
}

// Lifts a delayed branch together with its delay slot. `slot` is null when
// the delay-slot word wasn't in the decoded code.
//
// Order follows the hardware: everything that decides where the branch
// goes - T, the target register, PR - is read *when the branch executes*,
// then the delay slot runs, then control transfers. So those reads come
// first: a delay slot that changes T, the target register or PR must not
// change where the branch goes. (This matters in practice: the standard
// epilogue restores registers in RTS's delay slot.) Calls set PR before
// the delay slot, as the hardware does.
//
//   BRA        [slot]  Jump target
//   BT/S       c = T;   [slot]  BranchIf c -> target; Fallthrough pc+4
//   BF/S       c = !T;  [slot]  BranchIf c -> target; Fallthrough pc+4
//   BSR        PR = pc+4;              [slot]  CallDirect target;  Fallthrough pc+4
//   JSR @Rm    PR = pc+4; t = Rm;      [slot]  CallIndirect t;     Fallthrough pc+4
//   BSRF Rm    PR = pc+4; t = Rm+pc+4; [slot]  CallIndirect t;     Fallthrough pc+4
//   JMP @Rm    t = Rm;                 [slot]  JumpIndirect t
//   BRAF Rm    t = Rm+pc+4;            [slot]  JumpIndirect t
//   RTS        t = PR;                 [slot]  Return t
//   RTE        SR = SSR; t = SPC;      [slot]  Return t
//
// RTE restores SR *before* its delay slot: the slot instruction runs with
// the restored SR - its register bank, MD and FD (SH-4 manual; QEMU does the
// same). RTE is how a recompiled exception handler returns to
// sh4_raise_exception/sh4_raise_interrupt, which check it came back to
// where the exception happened.
void liftDelayedBranch(BasicBlock& merged, const DecodedInstruction& branch,
                       const DecodedInstruction* slot, uint32_t& nextId, FpMode mode) {
    if (slot == nullptr) {
        // Branching without running the delay slot would skip an
        // instruction the real CPU executes, so stop instead.
        merged.instructions.push_back(IRBuilder::makeUnimplemented(
            branch.pc, branch.raw,
            opcodeToString(branch.op) + "'s delay slot is outside the decoded code"));
        return;
    }
    if (slot->isBranch) {
        // A branch in a delay slot raises a slot-illegal-instruction
        // exception on real hardware (and usually means data was decoded
        // as code). Stop there rather than guess.
        merged.instructions.push_back(IRBuilder::makeUnimplemented(
            slot->pc, slot->raw, disassemble(*slot) + " in a delay slot (slot-illegal instruction)"));
        return;
    }

    const Opcode op = branch.op;
    const uint32_t afterSlot = branch.pc + 4; // fall-through and return address

    // --- Before the delay slot: everything the branch decides on. --------
    IRBuilder pre(branch.pc);
    pre.emitComment("Lifted " + disassemble(branch));
    if (branch.isPrivileged) {
        pre.emitHelper("sh4_check_privileged", std::nullopt, IRValue::constantU32(branch.pc),
                       IRValue::constantU32(branch.raw));
    }
    if (branch.isCall) {
        pre.emitWriteReg(Reg::PR, IRValue::constantU32(afterSlot));
    }

    // Exactly one of these produces a value the branch uses afterwards; it
    // is always the last instruction `pre` emits, so after renumbering it's
    // the dst of merged.instructions.back().
    bool hasValue = true;
    switch (op) {
        case Opcode::BT_S:
            pre.emitReadReg(Reg::SR_T);
            break;
        case Opcode::BF_S:
            pre.emitUnary(IROpcode::Not1, IRType::U1, pre.emitReadReg(Reg::SR_T));
            break;
        case Opcode::JSR:
        case Opcode::JMP:
            if (!branch.rm) {
                throw std::runtime_error(opcodeToString(op) + " is missing its register operand");
            }
            pre.emitReadReg(regFromIndex(*branch.rm));
            break;
        case Opcode::BSRF:
        case Opcode::BRAF:
            if (!branch.rm) {
                throw std::runtime_error(opcodeToString(op) + " is missing its register operand");
            }
            pre.emitBinary(IROpcode::Add32, IRType::U32, pre.emitReadReg(regFromIndex(*branch.rm)),
                           IRValue::constantU32(afterSlot));
            break;
        case Opcode::RTS:
            pre.emitReadReg(Reg::PR);
            break;
        case Opcode::RTE:
            pre.emitHelper("sh4_write_sr", std::nullopt, pre.emitReadReg(Reg::SSR));
            pre.emitReadReg(Reg::SPC);
            break;
        default:
            hasValue = false; // BRA, BSR: static target, nothing to read
            break;
    }
    appendRenumbered(merged, pre.finish(), nextId);
    std::optional<IRValue> value;
    if (hasValue) {
        value = merged.instructions.back().dst;
    }

    // --- The delay slot. ---------------------------------------------------
    if (op == Opcode::RTE && slot->isFpu) {
        // The block's FD check ran before RTE changed SR; the slot sees the
        // restored FD.
        IRInstruction check{};
        check.op = IROpcode::CallHelper;
        check.text = "sh4_check_fpu_enabled";
        check.a = IRValue::constantU32(slot->pc);
        merged.instructions.push_back(check);
    }
    appendRenumbered(merged, liftInstructionWithMode(*slot, mode), nextId);

    // --- The transfer. -----------------------------------------------------
    auto push = [&](IROpcode irOp, std::optional<IRValue> a, std::optional<uint32_t> target,
                    std::optional<IRValue> b = std::nullopt) {
        IRInstruction insn{};
        insn.op = irOp;
        insn.a = a;
        insn.b = b;
        insn.target = target;
        merged.instructions.push_back(std::move(insn));
    };
    const IRValue returnAddress = IRValue::constantU32(afterSlot);

    switch (op) {
        case Opcode::BRA:
            push(IROpcode::Jump, std::nullopt, *branch.target);
            break;
        case Opcode::BT_S:
        case Opcode::BF_S:
            push(IROpcode::BranchIf, value, *branch.target);
            push(IROpcode::Fallthrough, std::nullopt, afterSlot); // not taken
            break;
        case Opcode::BSR:
            push(IROpcode::CallDirect, std::nullopt, *branch.target, returnAddress);
            push(IROpcode::Fallthrough, std::nullopt, afterSlot);
            break;
        case Opcode::JSR:
        case Opcode::BSRF:
            push(IROpcode::CallIndirect, value, std::nullopt, returnAddress);
            push(IROpcode::Fallthrough, std::nullopt, afterSlot);
            break;
        case Opcode::JMP:
        case Opcode::BRAF:
            push(IROpcode::JumpIndirect, value, std::nullopt);
            break;
        case Opcode::RTS:
        case Opcode::RTE:
            push(IROpcode::Return, value, std::nullopt);
            break;
        default:
            throw std::runtime_error("liftDelayedBranch: unexpected " + opcodeToString(op));
    }
}

// The delayed branches liftDelayedBranch() handles: all of them.
bool isFusedDelayedBranch(Opcode op) {
    switch (op) {
        case Opcode::BRA:
        case Opcode::BT_S:
        case Opcode::BF_S:
        case Opcode::BSR:
        case Opcode::BSRF:
        case Opcode::JSR:
        case Opcode::JMP:
        case Opcode::BRAF:
        case Opcode::RTS:
        case Opcode::RTE:
            return true;
        default:
            return false;
    }
}

} // namespace

namespace {

// One copy of the block's instructions, lifted for one FPU mode, appended
// to `merged` and closed with a transfer or stop.
void liftBlockBody(BasicBlock& merged, const DecodedBlock& block, FpMode mode, uint32_t& nextId) {
    for (size_t i = 0; i < block.instructions.size(); ++i) {
        const DecodedInstruction& insn = block.instructions[i];

        if (isFusedDelayedBranch(insn.op)) {
            const bool hasStaticTarget =
                insn.op == Opcode::BRA || insn.op == Opcode::BT_S || insn.op == Opcode::BF_S ||
                insn.op == Opcode::BSR;
            if (hasStaticTarget && !insn.target) {
                // The decoder always resolves these targets, so this is a
                // recompiler bug - refuse to produce code at all.
                throw std::runtime_error("liftBlock: " + opcodeToString(insn.op) +
                                         " without a resolved target");
            }
            // buildBlock() places the delay-slot instruction immediately
            // after its branch (when the fetch succeeded).
            const DecodedInstruction* slot =
                (i + 1 < block.instructions.size()) ? &block.instructions[i + 1] : nullptr;
            liftDelayedBranch(merged, insn, slot, nextId, mode);
            break;
        }

        BasicBlock one = liftInstructionWithMode(insn, mode);
        const bool modeStop = one.instructions.back().op == IROpcode::FpModeStop;
        appendRenumbered(merged, std::move(one), nextId);
        if (modeStop) {
            return;   // this copy of the block can't get any further
        }
        if (insn.op == Opcode::FSCHG) {
            mode.sz = !mode.sz;   // known statically from here on
        }

        if (insn.isBranch) {
            // A branch always ends the block. Only branches without a delay
            // slot (BT, BF) get here, and buildBlock() decodes nothing after
            // them; delayed branches took the fused path above.
            break;
        }
    }

    if (!endsControlFlow(merged.instructions.back().op)) {
        const DecodedInstruction& last = block.instructions.back();
        if (block.end == BlockEnd::FpscrWrite || block.end == BlockEnd::SystemChange) {
            // Ended after an FPSCR or SR write (or a TRAPA/SLEEP): the next
            // block checks FD and reads the FPU mode again.
            IRInstruction next{};
            next.op = IROpcode::Fallthrough;
            next.target = last.pc + 2;
            merged.instructions.push_back(next);
        } else {
            // The block ran off the end of the decoded code without branching:
            // execution would carry on at the next instruction, which isn't here.
            merged.instructions.push_back(makeExitUnrecompiled(last.pc + 2));
        }
    }
}

} // namespace

BasicBlock liftBlock(const DecodedBlock& block) {
    BasicBlock merged;
    merged.startPc = block.startPc;
    uint32_t nextId = 0;

    if (block.instructions.empty()) {
        // Nothing was decoded here (the address is outside the code we
        // were given), so reaching this block means leaving recompiled code.
        merged.instructions.push_back(makeExitUnrecompiled(block.startPc));
        return merged;
    }

    unsigned deps = 0;
    bool usesFpu = false;
    for (const auto& insn : block.instructions) {
        deps |= fpModeDependence(insn);
        usesFpu = usesFpu || insn.isFpu;
    }
    if (usesFpu) {
        // With SR.FD = 1 FPU instructions raise an FPU-disable exception,
        // which isn't modelled: check once, on entering the block. (Nothing
        // within a block changes FD: LDC to SR ends its block, and RTE
        // re-checks for an FPU instruction in its delay slot.)
        IRInstruction check{};
        check.op = IROpcode::CallHelper;
        check.text = "sh4_check_fpu_enabled";
        check.a = IRValue::constantU32(block.startPc);
        merged.instructions.push_back(check);
    }
    if (deps == 0) {
        liftBlockBody(merged, block, FpMode{}, nextId);
        return merged;
    }

    // Option 1b: read FPSCR.PR/SZ once, on entering the block, and run the
    // copy of the block lifted for that mode. Mode settings that make no
    // difference to this block share one copy (consecutive case labels).
    const uint32_t kPr = 0x00080000u, kSz = 0x00100000u;
    auto effective = [&](bool pr, bool sz) {
        return FpMode{(deps & kFpDependsOnPr) != 0 && pr, (deps & kFpDependsOnSz) != 0 && sz};
    };
    const FpMode settings[] = {{false, false}, {false, true}, {true, false}};
    auto pushMarker = [&](IROpcode op, uint32_t value, const std::string& text) {
        IRInstruction insn{};
        insn.op = op;
        insn.a = IRValue::constantU32(value);
        insn.text = text;
        merged.instructions.push_back(insn);
    };
    IRInstruction note{};
    note.op = IROpcode::Comment;
    note.text = "FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it";
    merged.instructions.push_back(note);
    pushMarker(IROpcode::FpModeSwitch, kPr | kSz, "");

    bool done[3] = {false, false, false};
    for (int k = 0; k < 3; ++k) {
        if (done[k]) continue;
        const FpMode mode = effective(settings[k].pr, settings[k].sz);
        for (int j = k; j < 3; ++j) {
            const FpMode other = effective(settings[j].pr, settings[j].sz);
            if (!done[j] && other.pr == mode.pr && other.sz == mode.sz) {
                done[j] = true;
                pushMarker(IROpcode::FpModeCase, (settings[j].pr ? kPr : 0u) | (settings[j].sz ? kSz : 0u),
                           std::string("PR=") + (settings[j].pr ? "1" : "0") + " SZ=" + (settings[j].sz ? "1" : "0"));
            }
        }
        liftBlockBody(merged, block, mode, nextId);
    }

    pushMarker(IROpcode::FpModeCase, kPr | kSz, "PR=1 SZ=1: reserved");
    IRInstruction reserved{};
    reserved.op = IROpcode::FpModeStop;
    reserved.a = IRValue::constantU32(block.startPc);
    reserved.b = IRValue::constantU32(block.instructions.front().raw);
    reserved.text = "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)";
    merged.instructions.push_back(reserved);

    IRInstruction end{};
    end.op = IROpcode::FpModeEnd;
    merged.instructions.push_back(end);
    return merged;
}
=======
}
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
