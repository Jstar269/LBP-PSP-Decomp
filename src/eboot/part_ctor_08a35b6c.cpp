/* LBPMATCH module=EBOOT.BIN start=0x08a35b6c end=0x08a35bc4 symbol=_ZN12Obj_08a36760C1Eiii lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_ids.h"

extern "C" void FUN_08a5582c(ClearableBlock *block);

Obj_08a36760::Obj_08a36760(int first, int second, int third) : PA_08a6ae78(first, third, 1, second)
{
    FUN_08a5582c(&unk_250);
    unk_2f0 = 0;
    ids = 0;
}
