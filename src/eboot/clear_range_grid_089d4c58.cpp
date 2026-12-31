/* LBPMATCH module=EBOOT.BIN start=0x089d4c58 end=0x089d4d80 symbol=FUN_089d4c58 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/grid_range.h"

extern "C" void FUN_089d4adc(RangeGrid *);

/* Destroys the children a grid owns and empties its ranges and cells. */
extern "C" void FUN_089d4c58(RangeGrid *self)
{
    self->target->reset();
    ListLink *last = &self->ranges;
    for (ListLink *link = last->next; link != last; link = link->next) {
        GridSpan *span = &static_cast<GridRange *>(link)->span;
        for (ListLink *at = span->begin; at != span->end; at = at->next) {
            TbCell *entry = static_cast<TbCell *>(at);
            if (entry->placement.child->hasFlags(0x2000))
                destroyChild(entry->placement.child);
        }
        ListLink *none = &self->cells.head;
        span->begin = span->end = span->anchor = none;
        span->count = 0;
        span->filled = 0;
    }
    self->cells.clearAndReset();
    FUN_089d4adc(self);
    self->refresh();
}
