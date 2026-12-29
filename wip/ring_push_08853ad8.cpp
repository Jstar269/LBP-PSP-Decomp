/* LBPMATCH module=EBOOT.BIN start=0x08853ad8 end=0x08853cfc symbol=FUN_08853ad8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/rbnode.h"

struct Slot_08853ad8 {
    int key;
    LockedRef *ref;
    int val;
    Slot_08853ad8 &operator=(const Slot_08853ad8 &other) {
        key = other.key;
        assignMessage(ref, other.ref);
        val = other.val;
        return *this;
    }
};

struct Handle_08853ad8 {
    int key;
    LockedRef *ref;
    int val;
    ~Handle_08853ad8() { releaseMessage(ref); }
};

struct Entry_08853ad8 {
    Handle_08853ad8 handle;
    int index;
};

struct InsertResult_08853ad8 {
    void *node;
    bool inserted;
};

struct Ring_08853ad8 {
    unsigned int head;
    unsigned int tail;
    unsigned int cap;
    bool full;
    char pad_0d[3];
    char tree[0x18];
    Slot_08853ad8 *slots;
};

extern "C" void FUN_08853a4c(void *tree, const Slot_08853ad8 *slot);
extern "C" void FUN_0884d5f4(Handle_08853ad8 *dst, const Slot_08853ad8 *src);
extern "C" InsertResult_08853ad8 FUN_08850498(void *tree, const Entry_08853ad8 *entry);

extern "C" void FUN_08853ad8(Ring_08853ad8 *self, const Slot_08853ad8 *item)
{
    if (self->full) {
        FUN_08853a4c(self->tree, &self->slots[self->tail]);
        Slot_08853ad8 *old = &self->slots[self->tail];
        LockedRef *p = old->ref;
        old->ref = 0;
        releaseMessage(p);
        old->val = 0;
        self->full = false;
        self->tail = (self->tail + 1) & (self->cap - 1);
    }
    Slot_08853ad8 *dst = &self->slots[self->head];
    *dst = *item;
    {
        Entry_08853ad8 entry;
        FUN_0884d5f4(&entry.handle, item);
        entry.index = self->head;
        InsertResult_08853ad8 res;
        res = FUN_08850498(self->tree, &entry);
        struct Ret_08853ad8 { void *node; bool inserted; };
        Ret_08853ad8 out;
        out.node = res.node;
        out.inserted = res.inserted;
        (void)out;
    }
    unsigned int next = (self->head + 1) & (self->cap - 1);
    self->head = next;
    if (next == self->tail)
        self->full = true;
}
// NOT exact when read on 29 December 2026: 136 words for 137, 40 differ, first at +0x184.
// near miss from lane ad1227-b05 (unreviewed)
