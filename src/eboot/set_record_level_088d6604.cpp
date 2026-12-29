/* LBPMATCH module=EBOOT.BIN start=0x088d6604 end=0x088d6674 symbol=FUN_088d6604 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
extern "C" void FUN_088d6604(SelectionItem *self, unsigned char level)
{
    int limited = 5;
    if (level < 5)
        limited = level;
    if (level != self->unk_8e) {
        unsigned char old = self->unk_8e;
        self->unk_8e = limited;
        self->unk_8f = old;
        self->changed();
    }
}
