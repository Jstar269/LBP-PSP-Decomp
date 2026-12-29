/* LBPMATCH module=EBOOT.BIN start=0x08a54608 end=0x08a546bc symbol=FUN_08a54608 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/target_ids.h"

extern "C" PA_08a35074 **FUN_08a51c40(ItemVector<PA_08a35074> *things, ItemIterator<PA_08a35074> first, ItemIterator<PA_08a35074> last);

static inline ItemVector<PA_08a35074> &current_queue(Global_08a50fbc *world) { return world->queues[world->queue]; }

/* Swaps the two queues and destroys the objects in the one that was filled. */
extern "C" void FUN_08a54608(Global_08a50fbc *world)
{
    world->queue = 1 - world->queue;
    ItemVector<PA_08a35074> *queue = &current_queue(world);
    ItemIterator<PA_08a35074> it = queue->begin();
    while (it != queue->end()) {
        delete *it;
        ++it;
        queue = &current_queue(world);
    }
    FUN_08a51c40(queue, queue->begin(), queue->end());
}

// NEAR 2 words at `delete *it` (slot 7 of PA_08a35074 is its deleting destructor); with an explicit test and a plain virtual call in slot 7 it is
// 1 word: the first compare of the loop is beq a1,v0, retail has beq v0,a1 (end first).
// Ruled out: iterators through references or values, direct pointers, the queue looked up again after the loop instead of kept (38 words).
// near miss from lane ad1227-s10 (unreviewed)
