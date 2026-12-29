/* LBPMATCH module=EBOOT.BIN start=0x08871b88 end=0x08871d5c symbol=FUN_08871b88 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/file_task_callbacks.h"
#include "lbp/rd3b_list.h"

struct StrBuf_08871b88 {
    int offset;
    int unk_04;
    unsigned short *src;
};

struct Payload_08871b88 {
    StrBuf_08871b88 *desc;
    int *dst_off;
};

struct Item_08871b88 : ListLink {
    char pad_08[0x0c];
    Payload_08871b88 payload;
};

struct List_08871b88 {
    int unk_00;
    ListLink head;
};

struct Stream_08871b88 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int getA();
    virtual int getB();
};

struct FileOp_08871b88 : FileOperation {
    Stream_08871b88 *stream;
    char pad_8c[0x10];
    unsigned char has_alt;
};

extern "C" ListLink *FUN_08b898a0(ListLink *);
extern "C" void FUN_0887216c(), FUN_08870830(), FUN_088707ac();
extern "C" void FUN_08883410(), FUN_088833d8();
extern "C" void FUN_0893773c(FileTaskRef *);

extern "C" void FUN_08871b88(FileOp_08871b88 *self, List_08871b88 *list)
{
    for (ListLink *it = list->head.next; it != &list->head; it = FUN_08b898a0(it)) {
        Payload_08871b88 *p = &static_cast<Item_08871b88 *>(it)->payload;
        int *base = p->dst_off;
        unsigned short *dst = reinterpret_cast<unsigned short *>(reinterpret_cast<char *>(base) + *base);
        int cap = 0;
        if (dst) {
            unsigned short *end = dst;
            while (*end)
                ++end;
            cap = end - dst;
        }
        unsigned short *src = p->desc->src;
        int n = 0;
        while (*src && n < cap) {
            *dst++ = *src++;
            ++n;
        }
        *dst = 0;
    }
    FileTaskRef task;
    FUN_0883b1bc(&task);
    task.p->unk_2c = self->stream->getA();
    task.p->unk_28 = self->stream->getB();
    task.p->callback = FUN_0887216c;
    task.p->onData = FUN_08870830;
    bool alt = self->has_alt != 0;
    task.p->flags |= 6;
    task.p->onFinish = FUN_088707ac;
    task.p->owner = self;
    task.p->context = self;
    if (alt) {
        task.p->onAltData = FUN_08883410;
        task.p->onAltFinish = FUN_088833d8;
        task.p->altContext = self;
    }
    FUN_08ad3088(&DAT_08bef8f4);
    ++self->refs;
    ++self->pending;
    FUN_08ad2810(&DAT_08bef8f4);
    FUN_08882c5c();
    FUN_0893773c(&task);
}
// NOT exact when read on 29 December 2026: 117 words for 117, 12 differ, first at +0x20; needs try/not-accepted/include/lbp/profile_save_task.h (onAltData, onAltFinish, altContext).
// near miss from lane ad1227-b05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 117 words differed in the lane
