/* LBPMATCH module=EBOOT.BIN start=0x088d935c end=0x088d9460 symbol=FUN_088d935c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/tagged_rec.h"

inline void put(SelectionManager *self, unsigned short index, TaggedRec *item)
{
    if (index != 0xffff && index < self->slot_count) {
        self->at(index)->item = item;
        item->unk_7c = index;
    }
}

/* Takes a record from the pool and puts it into a slot. */
extern "C" LongTaggedRec *FUN_088d935c(SelectionManager *self, unsigned short index)
{
    LongTaggedRec *item = self->records.create();
    put(self, index, item);
    return item;
}

// Near miss: 27 words differ in place.
// retail tests the taken memory in v0 and keeps a second copy in s0, copies the result to a2 in an arm of its own, and masks the number twice in a0.
// Ruled out: about twenty forms of the inline take, build and enter functions.
// near miss from lane ad1227-m15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 27 words differed in the lane
