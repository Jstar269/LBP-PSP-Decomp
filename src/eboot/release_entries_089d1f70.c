/* LBPMATCH module=EBOOT.BIN start=0x089d1f70 end=0x089d2008 symbol=FUN_089d1f70 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-c, Codex). Exact match verified. Names and types await human review. */
#include "lbp/rd3b_list.h"

struct Entry {
    struct ListLink link;
    unsigned char state[12];
    void *resource;
};

// Only the storage boundaries and destructor entry points are identified.
struct OwnedMember {
    unsigned char state[20];
    void *owned;
    unsigned char tail[8];
};

struct BufferOwner {
    void **vtable;
    unsigned char state[124];
};

struct EntryOwner {
    void **vtable;
    unsigned char baseState[20];
    struct OwnedMember member;
    struct BufferOwner buffers;
    struct ListLink entries;
};

extern void *DAT_08bc15f0[];
extern void *DAT_08be84a0;
extern void FUN_088050b8(void *);
extern void FUN_08adbc24(void *pool, void *allocation, int size);
extern void FUN_089697b4(struct BufferOwner *);
extern void FUN_08976bb4(struct OwnedMember *);
extern void FUN_089d33d4(void *);

void FUN_089d1f70(struct EntryOwner *self)
{
    struct ListLink *end = &self->entries;
    struct ListLink *link;
    self->vtable = DAT_08bc15f0;
    link = end->next;
    while (link != end) {
        struct Entry *entry = (struct Entry *)link;
        struct ListLink *next = link->next;
        if (entry->resource)
            FUN_088050b8(entry->resource);
        FUN_08adbc24(DAT_08be84a0, entry, sizeof *entry);
        link = next;
    }
    FUN_089697b4(&self->buffers);
    FUN_08976bb4(&self->member);
    FUN_089d33d4(self);
}
