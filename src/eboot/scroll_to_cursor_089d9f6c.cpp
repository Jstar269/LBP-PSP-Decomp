/* LBPMATCH module=EBOOT.BIN start=0x089d9f6c end=0x089d9fa8 symbol=FUN_089d9f6c lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_panel_089d9ae0.h"

extern "C" void FUN_089d9c68(ItemPanel *);

extern "C" void FUN_089d9f6c(ItemPanel *panel)
{
    short position = 0;
    if (panel->cursor != &panel->head)
        position = static_cast<TbCell *>(panel->cursor)->placement.child->bounds.x;
    panel->scroll.jumpTo(position);
    FUN_089d9c68(panel);
}
