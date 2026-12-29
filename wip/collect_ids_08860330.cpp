/* LBPMATCH module=EBOOT.BIN start=0x08860330 end=0x088604f0 symbol=FUN_08860330 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/request_handle.h"
#include "lbp/rd3b_list.h"

struct SubItem_08860330 {
    int unk_00;
    int val;
};

struct Item_08860330 {
    char pad_00[0x94];
    int count;
    char pad_98[0x50];
    SubItem_08860330 subs[1];
};

struct Node_08860330 : ListLink {
    char pad_08[0x0c];
    Item_08860330 *item;
};

struct List_08860330 {
    int unk_00;
    ListLink head;
};

struct Holder_08860330 {
    char pad_00[0x6c];
    List_08860330 list;
};

struct Self_08860330 {
    char pad_00[0xc8];
    int state;
    char pad_cc[0xd0];
    Holder_08860330 *holder;
    char pad_1a0[0x108];
    PostedRef *target;
};

extern PostedRef *DAT_08bedba4;
extern "C" ListLink *FUN_08b898a0(ListLink *);
extern "C" int FUN_0886f5b8(int *);
extern "C" void FUN_08867be8(PostedRef *, int *, int);
extern "C" void FUN_0887cf34(PostedRef *, PostedRef **);

extern "C" void FUN_08860330(Self_08860330 *self)
{
    List_08860330 *list = &self->holder->list;
    int total = 0;
    for (ListLink *it = list->head.next; it != &list->head; it = FUN_08b898a0(it))
        total += static_cast<Node_08860330 *>(it)->item->count;
    int buf[total];
    int pos = 0;
    for (ListLink *it = list->head.next; it != &list->head; it = FUN_08b898a0(it)) {
        Item_08860330 *item = static_cast<Node_08860330 *>(it)->item;
        int count = item->count;
        int *out = &buf[pos];
        SubItem_08860330 *sub = item->subs;
        for (int i = 0; i < count; ++i, ++sub)
            out[i] = FUN_0886f5b8(&sub->val);
        pos += count;
    }
    FUN_08867be8(self->target, buf, total);
    self->state = 3;
    RequestHandle h(self->target);
    retainMessage(h.p);
    FUN_0887cf34(DAT_08bedba4, &h.p);
}
// NOT exact when read on 29 December 2026: 111 words for 112, 90 differ.
// near miss from lane ad1227-b05 (unreviewed)
