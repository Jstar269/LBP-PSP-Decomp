/* LBPMATCH module=EBOOT.BIN start=0x089d62fc end=0x089d6404 symbol=FUN_089d62fc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/grid_select_089d62fc.h"

/* Puts the selection on the first cell that takes one. */
extern "C" void FUN_089d62fc(TbGrid *self)
{
    self->target->vt->reset(self->target);
    self->target->vt->show(self->target);
    self->selected = &self->head;
    self->previous_range = &self->ranges;
    self->previous_entry = 0;
    self->unk_30 = 0;
    self->cursor = &self->head;
    self->range = &self->ranges;
    self->entry = 0;
    if (self->first_range == &self->ranges)
        return;
    ListLink *cell = &self->head;
    TbPlacement *entry = 0;
    FUN_089d5d38(self, 1, 0, self->first_range, &cell, &entry);
    select(self, cell, entry, self->first_range, 0);
    FUN_089d3f84(self, true);
    FUN_089d3f84(self, true);
    self->flags |= 0x400;
}
// near miss: 16 words, all in the inline select(): retail loads flags, cell, entry, cursor and range before any store, here loads and stores alternate.
// near miss from lane ad1227-m17 (unreviewed)
