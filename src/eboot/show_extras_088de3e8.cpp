/* LBPMATCH module=EBOOT.BIN start=0x088de3e8 end=0x088de4f0 symbol=FUN_088de3e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/current_selection.h"
#include "lbp/selection_items_088d2940.h"

extern "C" {
    void FUN_088dd3fc(SelectionManager *, unsigned short index, bool destroy);
    bool FUN_088d32ec(SelectionItem *);
    int FUN_088db88c(SelectionManager *, int, SelectionItem *);
    void FUN_088d85d8(SelectionManager *);
}

extern "C" void FUN_088de3e8(SelectionManager *self, bool force)
{
    if (self->mode != 1) {
        unsigned short last = self->group_starts[0].first + self->group_sizes[0] - 1;
        for (unsigned short i = self->group_starts[0].first; i <= last; i++)
            FUN_088dd3fc(self, i, false);
        DAT_08beed8c->unk_54 = true;
    }
    for (unsigned i = 0; i < self->unk_1c0; i++) {
        LiveItem *item = &self->items[i];
        if (!FUN_088d32ec(item))
            FUN_088db88c(self, 0, item);
    }
    if (self->mode != 1 || force) {
        FUN_088d85d8(self);
        self->mode = 1;
    }
}
