/* LBPMATCH module=EBOOT.BIN start=0x088e6838 end=0x088e68a0 symbol=FUN_088e6838 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
extern "C" void FUN_0889a8d0(const char *format, ...);
extern "C" void FUN_088e6838(int event)
{
    FUN_0889a8d0("MediaCallbackFunction( %d )\n", event);
    if (event == 1 && DAT_08beee0c) {
        FUN_0889a8d0(" Entered MediaCallbackFunction\n");
        DAT_08beee0c->unk_2b4 = event;
    }
}
