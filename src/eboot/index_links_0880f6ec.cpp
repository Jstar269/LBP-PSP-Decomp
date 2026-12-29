/* LBPMATCH module=EBOOT.BIN start=0x0880f6ec end=0x0880f7ac symbol=FUN_0880f6ec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_index_0880ef30.h"

extern "C" RbNode *FUN_0880c5ec(RbTree *tree, const unsigned &id);
extern "C" InsertResult FUN_0880d728(RbTree *tree, const ThingEntry_0880ef30 &entry);

extern "C" void FUN_0880f6ec(ThingIndex_0880ef30 *self, Thing_0880504c *thing)
{
    LinkVector_0880504c &links = thing->vtable->assembly(thing)->links;
    for (Link_0880504c **it = links.begin; it != links.end; ++it) {
        Link_0880504c *link = *it;
        if (link->thing_50 && FUN_0880c5ec(&self->tree_58, link->thing_50->id) == &self->tree_58.header) {
            ThingEntry_0880ef30 entry(link->thing_50->id, link->thing_50);
            FUN_0880d728(&self->tree_58, entry);
        }
    }
}
