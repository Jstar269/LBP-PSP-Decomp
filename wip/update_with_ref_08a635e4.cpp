/* LBPMATCH module=EBOOT.BIN start=0x08a635e4 end=0x08a63650 symbol=FUN_08a635e4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/two_vptr_bases.h"

struct Counted_08a635e4 {
    virtual void v0();
    int refs;
};

extern "C" void FUN_08adb8a4(void *block);
extern "C" void FUN_08a5ec38(PA_08a6ae78 *self);
extern "C" void FUN_08a62f40(PA_08a6ae78 *self, struct CountedRef_08a635e4 *ref);

struct CountedRef_08a635e4 {
    Counted_08a635e4 *object;

    CountedRef_08a635e4() : object(0) {}
    ~CountedRef_08a635e4()
    {
        Counted_08a635e4 *old = object;
        if (old && --old->refs == 0) {
            old->v0();
            FUN_08adb8a4(old);
        }
    }
};

extern "C" void FUN_08a635e4(PA_08a6ae78 *self)
{
    FUN_08a5ec38(self);
    CountedRef_08a635e4 none;
    FUN_08a62f40(self, &none);
}

// NEAR 2 words: retail reads the virtual function into v1 (lw v1,0(v0); jalr v1), ours at -Os into v0. At -O2 it is v1, but the block that frees the object then stands behind the end (16 words).
// Ruled out: destructor, release() and drop() helpers, <= 0, unsigned count, a virtual destructor, delete, early returns, gcc402x and gcc410.
// near miss from lane ad1227-s10 (unreviewed)
