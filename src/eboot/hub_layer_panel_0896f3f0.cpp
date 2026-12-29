/* LBPMATCH module=EBOOT.BIN start=0x0896f3f0 end=0x0896f430 symbol=FUN_0896f3f0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/ui_hub_0896f07c.h"

extern "C" int FUN_0896f3f0(Dat08bf03b8 *hub)
{
    StackItem_08bf03b8 *layer = lastItem(hub->stack);
    return layer ? layer->entry->unk_14 : 0;
}
