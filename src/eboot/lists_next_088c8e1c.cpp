/* LBPMATCH module=EBOOT.BIN start=0x088c8e1c end=0x088c8f48 symbol=FUN_088c8e1c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/event_queue_owner.h"

/* Takes the resources of the current list. */
extern "C" void FUN_088c8e1c(EventQueueOwner *self)
{
    self->active.clear();
    if (!self->lists[self->index].empty()) {
        ResourceList_088bd440::iterator it = self->lists[self->index].begin();
        for (; it != self->lists[self->index].end(); ++it)
            self->active.push_back(*it);
    }
}
