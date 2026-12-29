/* LBPMATCH module=EBOOT.BIN start=0x08997300 end=0x08997414 symbol=FUN_08997300 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: a comma expression in the initializer, which puts the memset in front of the first member; names and types await human review. */
#include "lbp/resource_slot.h"
#include "lbp/scene_object_08a31c54.h"
#include "lbp/three_lists_08996cf8.h"

extern "C" {
    void *memset(void *, int, unsigned);
    void *FUN_08adbb84(void *heap, unsigned size);
    void FUN_08b88fac(ListLink *node, ListLink *before);
}

/* An entry is cleared before its members are made. */
inline Entry_08996cf8::Entry_08996cf8(const TextView &name, const ResourceSlot &resource) : text((memset(this, 0, sizeof(*this)), name))
{
    SlotResource *first = resource.ptr;
    unk_18.p = first;
    retainResource(first);
    unk_1c.p = 0;
}

inline void insertEntry(ListLink *before, const Entry_08996cf8 &entry)
{
    EntryNode_08996cf8 *node = static_cast<EntryNode_08996cf8 *>(FUN_08adbb84(game_heap(), sizeof(EntryNode_08996cf8)));
    new (&node->entry) Entry_08996cf8(entry);
    FUN_08b88fac(node, before);
}

/* Adds an entry to the first list, unless the flag in DAT_08be8480 is set. */
extern "C" void FUN_08997300(ThreeLists_08996cf8 *self, const TextView &text, const ResourceSlot &resource)
{
    if (!isFlagSet()) {
        Entry_08996cf8 entry(text, resource);
        insertEntry(&self->unk_24.head, entry);
    }
}
