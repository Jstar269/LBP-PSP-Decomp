/* LBPMATCH module=EBOOT.BIN start=0x088d6b7c end=0x088d6d08 symbol=FUN_088d6b7c lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_manager.h"
extern "C" void FUN_088d6b7c(SelectionItem *self, bool done, int partly, unsigned level)
{
    if (!self->kind)
        return;
    if (done) {
        if (!partly)
            self->flags |= 0x7000;
        else
            self->flags |= 0x3000;
        self->raiseLevel(level);
    } else {
        self->flags |= 0x1000;
    }
    if ((self->kind == 4 || self->flags & 0x2000) && self->isFull())
        self->flags |= 0x400000;
    self->unk_10++;
    self->unk_14++;
    self->changed();
}
