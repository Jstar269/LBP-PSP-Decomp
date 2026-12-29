/* LBPMATCH module=EBOOT.BIN start=0x088d3510 end=0x088d3560 symbol=FUN_088d3510 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
inline int isNewer(const ItemRank *entry, unsigned version)
{
    bool newer = false;
    if (!entry->place || entry->level < version)
        newer = true;
    return newer;
}
extern "C" int FUN_088d3510(SelectionItem *self)
{
    if (self->level != self->unk_78 && !(self->flags & 0x800000))
        return isNewer(&self->ranks[9], self->level);
    return false;
}
