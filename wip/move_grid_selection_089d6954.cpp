/* LBPMATCH module=EBOOT.BIN start=0x089d6954 end=0x089d6a88 symbol=FUN_089d6954 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/grid_select_089d62fc.h"

struct FlagSet;
extern "C" {
    int FUN_089df698(const TbGrid *, const FlagSet *, unsigned *);
    void FUN_089d5ef8(TbGrid *, const FlagSet *, ListLink **, TbPlacement **, ListLink **, unsigned *);
    void FUN_089757c0(int);
}

/* Moves the selection by the direction keys that are down; 0 when it moved. */
extern "C" int FUN_089d6954(TbGrid *self, const FlagSet *keys)
{
    ListLink *cell = &self->head;
    TbPlacement *entry = 0;
    ListLink *range = &self->ranges;
    unsigned key = 0;
    if (FUN_089df698(self, keys, &key)) {
        range = self->previous_range;
        FUN_089d5d38(self, self->previous_entry->x, self->previous_entry->y, range, &cell, &entry);
    }
    if (!entry) {
        FUN_089d5ef8(self, keys, &cell, &entry, &range, &key);
        if (!entry)
            return 1;
    }
    select(self, cell, entry, range, key);
    if (self->previous_entry && key)
        FUN_089757c0(self->sound);
    FUN_089d3f84(self, false);
    return 0;
}
// near miss: 51 words (79 for 77), the same cause as 0x089d62fc: the order of loads and stores in the inline select().
// near miss from lane ad1227-m17 (unreviewed)
