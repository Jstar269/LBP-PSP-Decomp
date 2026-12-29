/* LBPMATCH module=EBOOT.BIN start=0x0880ef30 end=0x0880efcc symbol=FUN_0880ef30 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_index_0880ef30.h"

/* A block of memory that is filled from its start (Alloc_08904bb4 in trim_entries_08904bb4.cpp). */
struct Arena_0880ef30 {
    int start, used_end, size;
    int used() const { return used_end != 0 ? used_end - start : 0; }
    int left() const { return size - used(); }
};

extern "C" {
    extern void *DAT_08bf6c5c;
    extern Arena_0880ef30 *DAT_08bdc188;
    void FUN_08a23320(void *);
    void FUN_08a25970(void);
    void FUN_0880ed64(ThingIndex_0880ef30 *self, Thing_0880504c *thing);
}

extern "C" void FUN_0880ef30(ThingIndex_0880ef30 *self)
{
    ListLink *last = &self->list_50;
    ListLink *node = last->next;
    FUN_08a23320(DAT_08bf6c5c);
    FUN_08a25970();
    for (; node != last; node = node->next) {
        Thing_0880504c *thing = static_cast<ThingNode_0880ef30 *>(node)->thing;
        if (DAT_08bdc188->left() > 0x6000)
            FUN_0880ed64(self, thing);
    }
}
