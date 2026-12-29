/* LBPMATCH module=EBOOT.BIN start=0x0885c00c end=0x0885c240 symbol=FUN_0885c00c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/posted_message.h"

struct Inner_0885c00c {
    char pad_00[0x0c];
    int status;
    char pad_10[0x34];
    PostedRef *first;
    PostedRef *second;
};

struct Self_0885c00c {
    char pad_00[0xc8];
    int state;
    Inner_0885c00c *inner;
    char pad_d0[0xd0];
    PostedRef *target;
};

extern PostedRef *DAT_08bedba4;
extern "C" void FUN_0885baf8() __attribute__((weak));
extern "C" void FUN_08869ae4(PostedRef *, PostedRef **);
extern "C" void FUN_0887cf34(PostedRef *, PostedRef **);
extern "C" void FUN_0885bb00(Self_0885c00c *);
extern "C" void FUN_0886dc68(Inner_0885c00c *);
extern "C" void FUN_08869960(PostedRef *);

struct Ref_0885c00c {
    PostedRef *p;
    Ref_0885c00c(PostedRef *v) : p(v) { retainMessage(p); }
    ~Ref_0885c00c() { releaseMessage(p); }
};

extern "C" void FUN_0885c00c(Self_0885c00c *self)
{
    Inner_0885c00c **innerSlot = &self->inner;
    if ((*innerSlot)->status == 3) {
        self->state = 4;
        return;
    }
    if ((*innerSlot)->status != 2)
        return;
    if ((*innerSlot)->first && FUN_0885baf8) {
        PostedRef **targetSlot = &self->target;
        Ref_0885c00c r1((*innerSlot)->first);
        FUN_08869ae4(*targetSlot, &r1.p);
        Ref_0885c00c r2((*innerSlot)->second);
        FUN_08869ae4(*targetSlot, &r2.p);
        self->state = 2;
        Ref_0885c00c r3(*targetSlot);
        FUN_0887cf34(DAT_08bedba4, &r3.p);
        FUN_0885bb00(self);
    } else {
        self->state = 5;
    }
    FUN_0886dc68(*innerSlot);
    FUN_08869960(self->target);
}
// NOT exact when read on 29 December 2026: 132 words for 141, 137 differ.
// near miss from lane ad1227-b05 (unreviewed)
