/* LBPMATCH module=EBOOT.BIN start=0x0896f3c0 end=0x0896f3f0 symbol=FUN_0896f3c0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/ui_hub_0896f07c.h"

extern "C" bool FUN_0896f3c0(Dat08bf03b8 *hub)
{
    return lastItem(hub->stack) != 0;
}
