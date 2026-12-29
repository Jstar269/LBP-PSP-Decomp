/* LBPMATCH module=EBOOT.BIN start=0x08810664 end=0x088106f0 symbol=FUN_08810664 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_index_0880ef30.h"

extern "C" int FUN_0880b6b0(ThingIndex_0880ef30 *self, Thing_0880504c *thing);
extern "C" InsertResult FUN_0880d06c(RbTree *tree, const ThingEntry_0880ef30 &entry);

extern "C" void FUN_08810664(ThingIndex_0880ef30 *self)
{
    ListLink *last = &self->list_30;
    for (ListLink *node = last->next; node != last; node = node->next) {
        Thing_0880504c *thing = static_cast<ThingNode_0880ef30 *>(node)->thing;
        if (FUN_0880b6b0(self, thing)) {
            ThingEntry_0880ef30 entry(thing->id, thing);
            FUN_0880d06c(&self->tree_18, entry);
        }
    }
}
