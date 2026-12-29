/* LBPMATCH module=EBOOT.BIN start=0x0884d670 end=0x0884d8b0 symbol=FUN_0884d670 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/owned_indexed_message.h"
#include "lbp/rd1c_rbtree.h"

/* Entries in a ring, and a map that knows the position of each. */
struct PositionNode_0884d670 : RbNode {
    IndexedMessage key;
    unsigned position;
};
struct Ring_0884d670 {
    unsigned tail;
    unsigned head;
    unsigned capacity;      /* a power of two */
    int unk_0c;
    RbTree positions;
    OwnedIndexedMessage *items;
};
extern "C" PositionNode_0884d670 *FUN_0884c34c(RbTree *, const IndexedMessage &);   /* std::map::find */

/* Moves an entry to the tail; the entry at the head takes its old place. */
extern "C" int FUN_0884d670(Ring_0884d670 *self, const OwnedIndexedMessage &item)
{
    unsigned &position = FUN_0884c34c(&self->positions, item)->position;
    OwnedIndexedMessage first(self->items[self->head]);
    PositionNode_0884d670 *node = FUN_0884c34c(&self->positions, first);
    self->items[self->tail] = item;
    self->items[position] = first;
    node->position = position;
    position = self->tail;
    self->tail = (self->tail + 1) & (self->capacity - 1);
    self->head = (self->head + 1) & (self->capacity - 1);
    return 1;
}
