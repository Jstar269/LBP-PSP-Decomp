/* LBPMATCH module=EBOOT.BIN start=0x088f9464 end=0x088f94e4 symbol=_ZN16AnimSet_088fb9d0D1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"

extern "C" char DAT_08bb5950[];
extern "C" void FUN_08910604(FigureMachine *machine);

inline FigureMachine::~FigureMachine()
{
    vtable = DAT_08bb5950;
    FUN_08910604(this);
}

AnimSet_088fb9d0::~AnimSet_088fb9d0()
{
    for (int i = 0; i < 74; ++i)
        delete clips[i];
}
