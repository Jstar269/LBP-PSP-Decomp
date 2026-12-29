/* LBPMATCH module=EBOOT.BIN start=0x088fa9e4 end=0x088faab4 symbol=_ZN16AnimSet_088fb9d0C1Ev lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"

extern "C" void *DAT_08bb60e8[];
extern "C" void *DAT_08bb5950[];
extern "C" void FUN_0891048c(FigureMachine *);

inline StateMachineBase::StateMachineBase() : vtable(DAT_08bb60e8), current(0), unk_08(false) {}

inline FigureMachine::FigureMachine() : world(0), previous(0)
{
    FUN_0891048c(this);
    vtable = DAT_08bb5950;
}

AnimSet_088fb9d0::AnimSet_088fb9d0() : unk_00(0), angle(0), rate(0.2f), unk_1a8(0), unk_1ac(0), unk_1b0(0)
{
    for (int i = 0; i < 74; ++i)
        clips[i] = 0;
}
