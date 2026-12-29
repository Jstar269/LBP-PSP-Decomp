/* LBPMATCH module=EBOOT.BIN start=0x088d35bc end=0x088d3618 symbol=FUN_088d35bc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the flags are read a second time through a may_alias type (SelectionFlagWord). */
#include "lbp/selection_items_088d2940.h"
/* Bits 6, 7 and 9 need bit 19; bit 8 needs bit 20. */
inline int flagsAllow(const SelectionItem *self)
{
    bool ok = !(self->flags & 0x100) || (self->flags & 0x100000);
    SelectionFlagWord again = *reinterpret_cast<const SelectionFlagWord *>(&self->flags);
    if ((again & 0x2c0) && !(again & 0x80000))
        ok = false;
    return ok;
}
extern "C" int FUN_088d35bc(SelectionItem *self)
{
    if ((self->flags & 0x180000) && !(self->flags & 0x400))
        return flagsAllow(self);
    return 0;
}
