/* LBPMATCH module=EBOOT.BIN start=0x088d2670 end=0x088d27e8 symbol=FUN_088d2670 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/editor_task_088cd31c.h"
extern "C" void FUN_088d2670(SelectionStats *self, int id)
{
    unsigned bit = id - 501;
    if (bit < 250)
        self->clearSeen(bit);
    for (unsigned i = 0; i < self->count; i++) {
        if (self->ids[i] == id) {
            self->count--;
            self->ids[i] = self->ids[self->count];
            self->changed = true;
            self->ids[self->count] = 0;
            break;
        }
    }
    for (unsigned i = 0; i < self->extra_count; i++) {
        if (self->extra_ids[i] == id) {
            self->extra_count--;
            self->extra_ids[i] = self->extra_ids[self->extra_count];
            self->changed = true;
            self->extra_ids[self->extra_count] = 0;
            break;
        }
    }
    sendStats(self, false);
}
