/* LBPMATCH module=EBOOT.BIN start=0x088d6938 end=0x088d6a10 symbol=FUN_088d6938 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

extern "C" void FUN_088d5f9c(SelectionItem *item, bool on, unsigned flags);

/* Moves an item's selection flags on by one step. */
extern "C" void FUN_088d6938(SelectionItem *item)
{
    if (!(item->flags & 0x7c0)) {
        FUN_088d5f9c(item, true, 0x40);
    } else if (item->flags & 0x80) {
        item->flags = (item->flags & ~0xc0) | 0x200;
    } else if (item->flags & 0x100) {
        item->flags &= ~0x140;
        if (item->flags & 0x80000)
            item->flags |= 0x200;
        else
            item->flags |= 0x40;
    }
    item->flags &= ~0x180020;
    item->changed();
}
