/* LBPMATCH module=EBOOT.BIN start=0x088d3470 end=0x088d34e4 symbol=FUN_088d3470 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
extern "C" int strcmp(const char *, const char *);
extern "C" const char DAT_08bee778[];
inline bool isOwn(const SelectionItem *self) { return (self->flags & 1) != 0; }
extern "C" bool FUN_088d3470(SelectionItem *self)
{
    return !self->hasLiveData() && (isOwn(self) || strcmp(self->owner.text, DAT_08bee778) == 0);
}
