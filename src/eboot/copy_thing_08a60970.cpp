/* LBPMATCH module=EBOOT.BIN start=0x08a60970 end=0x08a60a18 symbol=FUN_08a60970 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/two_vptr_bases.h"

void *operator new(unsigned size);

struct Base_08a99e74 : PA_08a6ae78 {
    Base_08a99e74(int kind);
};

struct Obj_08a60970 : Base_08a99e74 {
    virtual void v2();
    Obj_08a60970() : Base_08a99e74(20), unk_24c(false), unk_250(0.1f), unk_254(2.0f) { unk_36 = true; }

    bool unk_24c;
    float unk_250;
    float unk_254;
    char unk_258[8];
};

extern "C" void FUN_08a6aed4(Obj_08a60970 *to, const Obj_08a60970 *from, void *context);

extern "C" Obj_08a60970 *FUN_08a60970(const Obj_08a60970 *self, void *context)
{
    Obj_08a60970 *copy = new Obj_08a60970;
    FUN_08a6aed4(copy, self, context);
    copy->unk_24c = self->unk_24c;
    copy->unk_250 = self->unk_250;
    copy->unk_254 = self->unk_254;
    return copy;
}
