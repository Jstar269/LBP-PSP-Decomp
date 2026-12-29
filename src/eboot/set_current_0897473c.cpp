/* LBPMATCH module=EBOOT.BIN start=0x0897473c end=0x08974824 symbol=FUN_0897473c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"

struct Target_0897473c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    int flags;
};

extern "C" void FUN_08968924(void *g, int a);
extern "C" void FUN_08967568(void *g);
extern void *DAT_08be85f8;

struct Self_0897473c {
    char unk_00[16];
    int arg;
    Target_0897473c *target;
    char unk_18[8];
    MessageHandle current;
};

extern "C" void FUN_0897473c(Self_0897473c *self, const MessageHandle &ev)
{
    self->current = ev;
    MessageHandle tmp(ev);
    if (self->target && (self->target->flags & 4)) {
        self->target->v8();
    }
    if (DAT_08be85f8) {
        if (self->arg) {
            FUN_08968924(DAT_08be85f8, self->arg);
        }
        FUN_08967568(DAT_08be85f8);
    }
}
