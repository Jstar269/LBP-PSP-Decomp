/* LBPMATCH module=EBOOT.BIN start=0x0888bfe0 end=0x0888c0d4 symbol=FUN_0888bfe0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/posted_message.h"
#include "lbp/rd3b_list.h"

struct Key_0888bfe0 { int words[5]; } __attribute__((packed));
struct EntryList_0888bfe0 {
    int unk_00;
    PostedRef *source;
    ListLink head;
    int unk_10, unk_14;
    Key_0888bfe0 key;
};
extern "C" {
const Key_0888bfe0 *FUN_08882764(void);
void FUN_0888b9e4(ListLink *);     /* deletes the nodes */
}

static inline void clearList(ListLink &head)
{
    FUN_0888b9e4(&head);
    head.next = &head;
    head.prev = &head;
}

/* Back to the state the constructor 0x0888bf64 leaves: no key, no entries, no source. */
extern "C" void FUN_0888bfe0(EntryList_0888bfe0 *self)
{
    self->key = *FUN_08882764();
    self->unk_00 = 0;
    self->unk_10 = 0;
    self->unk_14 = 0;
    clearList(self->head);
    PostedRef *source = self->source;
    self->source = 0;
    releaseMessage(source);
}
