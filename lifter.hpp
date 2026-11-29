#pragma once
<<<<<<< HEAD
#include "blockbuilder.hpp"
#include "decoder.hpp"
#include "ir.hpp"

#include <vector>

// Lifts a single decoded SH-4 instruction into its IR form, as a
// one-instruction-long BasicBlock. Note: the delayed branches (BRA,
// BT/S, BF/S, BSR, BSRF, JSR, JMP, BRAF, RTS) are not supported here (see
// lifter.cpp) because a single-instruction lifter cannot see the
// delay-slot instruction that follows them; calling this on one throws
// std::runtime_error. Use liftBlock() for anything that may contain them.
//
// Nothing is ever silently dropped: an instruction this lifter can't
// translate yet (or an invalid word) lifts to an IROpcode::Unimplemented
// stop carrying its address, raw word and disassembly, which aborts the
// program at run time if execution ever reaches it.
//
// FPU instructions whose meaning depends on FPSCR.PR (single vs double
// precision) or FPSCR.SZ (32- vs 64-bit FMOV) need to know the mode, which
// is only known at run time; liftInstruction(insn) throws for those. Lift
// them with liftInstruction(insn, mode) for a given mode, or with liftBlock(),
// which handles the mode itself.
BasicBlock liftInstruction(const DecodedInstruction& insn);

// The FPU mode bits a lift can depend on.
struct FpMode {
    bool pr = false;   // FPSCR.PR: double precision
    bool sz = false;   // FPSCR.SZ: 64-bit FMOV
};

enum : unsigned {
    kFpDependsOnPr = 1u,
    kFpDependsOnSz = 2u,
};

// Which FPU mode bits `insn`'s meaning depends on (0 for most instructions).
unsigned fpModeDependence(const DecodedInstruction& insn);

// The distinct modes worth lifting `insn` in: one (any) mode when it doesn't
// depend on the mode, otherwise the two settings of the bit it depends on.
std::vector<FpMode> fpModesFor(const DecodedInstruction& insn);

// Lifts `insn` for a known FPU mode. In a mode the instruction can't run in
// (FMAC with PR=1, FCNVDS with PR=0, an odd register in a double-precision
// form...) the result is an IROpcode::FpModeStop.
BasicBlock liftInstruction(const DecodedInstruction& insn, FpMode mode);

// Lifts an entire DecodedBlock (as produced by buildBlock()/buildCFG())
// into one merged BasicBlock. This is what makes the delayed branches
// liftable: buildBlock() folds each one's delay-slot instruction into the
// same DecodedBlock right after it, so liftBlock() sees both together -
// the two-instruction view a single liftInstruction() call can't get.
// Everything a branch decides on (T, its target register, PR) is read
// *before* the delay slot, since the hardware decides when the branch
// executes; calls also set PR before it.
//   BRA:          delay slot, Jump.
//   BT/S, BF/S:   delay slot, BranchIf target, Fallthrough pc+4.
//   BSR:          delay slot, CallDirect target, Fallthrough pc+4.
//   JSR, BSRF:    delay slot, CallIndirect, Fallthrough pc+4.
//   JMP, BRAF:    delay slot, JumpIndirect (a tail jump).
//   RTS:          delay slot, Return.
//   RTE:          SR = SSR, then the delay slot (which runs with the
//                 restored SR), Return to SPC.
// Every other instruction in the block is lifted one at a time via
// liftInstruction() as before; privileged ones start with a check that
// stops in user mode (sh4_check_privileged).
// Temp ids from each instruction's IR are renumbered so they're unique
// across the whole merged block.
//
// FPU mode (option "1b": check once per block). A block containing
// instructions that depend on FPSCR.PR/SZ is lifted once per mode setting
// it depends on, and the copies are wrapped in FpModeSwitch/FpModeCase/
// FpModeEnd: the emitted C reads the mode once on entering the block and
// runs the matching copy. Within a copy the mode is known statically, so
// FSCHG just flips SZ for what follows. LDS/LDS.L to FPSCR end their block
// (see BlockEnd::FpscrWrite), so the next block reads the new mode. PR=1
// with SZ=1 is reserved on the SH-4 and stops (FpModeStop).
//
// SR.FD: a block containing any FPU instruction starts with
// sh4_check_fpu_enabled, which stops if FD = 1. LDC/LDC.L to SR, TRAPA and
// SLEEP end their block (BlockEnd::SystemChange), so FD - and the FPU mode,
// which an exception handler could change - are read again after them.
//
// The result always ends by saying where control goes: a Jump or
// Fallthrough, an Unimplemented stop, or an ExitUnrecompiled when
// control would leave the decoded code (a block that ran off the end of
// the buffer, or an empty block for an address outside it). A delayed
// branch whose delay slot wasn't decoded, or whose delay slot holds
// another branch (slot-illegal on real hardware), becomes a stop rather
// than a branch that skips or guesses at it.
BasicBlock liftBlock(const DecodedBlock& block);
=======

#include "decoder.hpp"
#include "ir.hpp"

BasicBlock liftInstruction(const DecodedInstruction& insn);
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
