/* LBPMATCH module=EBOOT.BIN start=0x088e6190 end=0x088e61fc symbol=FUN_088e6190 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
extern "C" void FUN_089f1a64(int id);
extern "C" int FUN_089f19c0(int id);
extern "C" void *FUN_0895a96c();
extern "C" void FUN_0895b5e4(void *);
extern "C" int FUN_088e6190()
{
    FUN_089f1a64(7);
    FUN_0895b5e4(FUN_0895a96c());
    FUN_089f19c0(7);
    FUN_089f1a64(16);
    DAT_08beed14 = new SelectionManager;
    FUN_089f19c0(16);
    return 1;
}
