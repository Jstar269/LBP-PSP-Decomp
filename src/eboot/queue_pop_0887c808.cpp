/* LBPMATCH module=EBOOT.BIN start=0x0887c808 end=0x0887c93c symbol=FUN_0887c808 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/posted_message.h"

extern "C" void FUN_0884bb28(PostedRef *&dst, PostedRef *const &src);

struct Entry_0887c808 {
    PostedRef *ref;
    const char *unk_04, *unk_08;
    Entry_0887c808() : ref(0) {}
    ~Entry_0887c808() { releaseMessage(ref); }
    Entry_0887c808 &operator=(const Entry_0887c808 &other) {
        FUN_0884bb28(ref, other.ref);
        unk_04 = other.unk_04;
        unk_08 = other.unk_08;
        return *this;
    }
};
struct Queue_0887c808 {
    int unk_00;
    unsigned capacity;
    Entry_0887c808 *items;
    unsigned tail, head;
    bool empty, full;
};

extern "C" bool FUN_0887c808(Queue_0887c808 *self, Entry_0887c808 &out)
{
    bool popped = false;
    if (!self->empty) {
        out = self->items[self->head];
        self->items[self->head] = Entry_0887c808();
        self->head = (self->head + 1) & (self->capacity - 1);
        self->full = false;
        self->empty = self->head == self->tail;
        popped = true;
    }
    return popped;
}
