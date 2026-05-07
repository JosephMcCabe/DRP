#include "lifter.hpp"

#include <stdexcept>
#include <string>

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
        IRValue dst = makeTemp(IRType::U32);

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

    IRValue emitBinary(IROpcode op, IRValue lhs, IRValue rhs) {
        IRValue dst = makeTemp(IRType::U32);

        IRInstruction insn{};
        insn.op = op;
        insn.dst = dst;
        insn.a = lhs;
        insn.b = rhs;

        block.instructions.push_back(insn);
        return dst;
    }

    void emitComment(const std::string& text) {
        IRInstruction insn{};
        insn.op = IROpcode::Comment;
        insn.text = text;

        block.instructions.push_back(insn);
    }

    IRValue emitReadU1Reg(Reg reg) {
        IRValue dst = makeTemp(IRType::U1);

        IRInstruction insn{};
        insn.op = IROpcode::ReadReg;
        insn.dst = dst;
        insn.reg = reg;

        block.instructions.push_back(insn);
        return dst;
    }

    void emitBranchIfFalse(IRValue cond, uint32_t target) {
        IRInstruction insn{};
        insn.op = IROpcode::BranchIfFalse;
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

private:
    BasicBlock block{};
    uint32_t nextTempId = 0;
};

void liftAdd(IRBuilder& builder, const DecodedInstruction& insn) {
    if (!insn.rn || !insn.rm) {
        throw std::runtime_error("ADD requires rn and rm");
    }

    Reg rn = regFromIndex(*insn.rn);
    Reg rm = regFromIndex(*insn.rm);

    IRValue lhs = builder.emitReadReg(rn);
    IRValue rhs = builder.emitReadReg(rm);
    IRValue result = builder.emitBinary(IROpcode::Add32, lhs, rhs);
    builder.emitWriteReg(rn, result);
}

void liftSub(IRBuilder& builder, const DecodedInstruction& insn) {
    if (!insn.rn || !insn.rm) {
        throw std::runtime_error("SUB requires rn and rm");
    }

    Reg rn = regFromIndex(*insn.rn);
    Reg rm = regFromIndex(*insn.rm);

    IRValue lhs = builder.emitReadReg(rn);
    IRValue rhs = builder.emitReadReg(rm);
    IRValue result = builder.emitBinary(IROpcode::Sub32, lhs, rhs);
    builder.emitWriteReg(rn, result);
}

void liftAnd(IRBuilder& builder, const DecodedInstruction& insn) {
    if (!insn.rn || !insn.rm) {
        throw std::runtime_error("AND requires rn and rm");
    }

    Reg rn = regFromIndex(*insn.rn);
    Reg rm = regFromIndex(*insn.rm);

    IRValue lhs = builder.emitReadReg(rn);
    IRValue rhs = builder.emitReadReg(rm);
    IRValue result = builder.emitBinary(IROpcode::And32, lhs, rhs);
    builder.emitWriteReg(rn, result);
}

void liftClrt(IRBuilder& builder, const DecodedInstruction& insn) {

    (void)insn;

    builder.emitWriteReg(Reg::SR_T, IRValue::constantU1(false));
}

void liftBf(IRBuilder& builder, const DecodedInstruction& insn) {
    if (!insn.target) {
        throw std::runtime_error("BF requires target");
    }

    IRValue t = builder.emitReadU1Reg(Reg::SR_T);

    builder.emitBranchIfFalse(t, *insn.target);
    builder.emitFallthrough(insn.pc + 2);
}

} // namespace

BasicBlock liftInstructions(const std::vector<DecodedInstruction>& instructions) {
    if (instructions.empty()) {
        return BasicBlock{};
    }

    IRBuilder builder(instructions[0].pc);

    for (const auto& insn : instructions) {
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

            case Opcode::BF:
                builder.emitComment("Lifted BF");
                liftBf(builder, insn);
                return builder.finish();

            default:
                builder.emitComment("Unsupported instruction in current lifter");
                return builder.finish();
        }
    }

    return builder.finish();
}