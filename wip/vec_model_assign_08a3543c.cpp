/* LBPMATCH module=EBOOT.BIN start=0x08a3543c end=0x08a35558 symbol=FUN_08a3543c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Resource_08a3543c;
extern "C" void FUN_08a9d390(void *, Resource_08a3543c *);
struct Mem_08a9bff8 {
    int unk_00[6];
    Mem_08a9bff8(Resource_08a3543c *r) { FUN_08a9d390(this, r); }
    ~Mem_08a9bff8();
};

struct Handle_08a3543c {
    Resource_08a3543c *p;
    Handle_08a3543c &operator=(const Handle_08a3543c &o)
    {
        Mem_08a9bff8(o.p);
        p = o.p;
        return *this;
    }
};

struct Model_08a3543c {
    int unk_00;
    Handle_08a3543c name;
    int unk_08[2];
    V4 unk_10, unk_20;
    float unk_30;
    unsigned char unk_34, unk_35, unk_36, unk_37;
    int unk_38;
    Handle_08a3543c unk_3c;
    int unk_40, unk_44;
    int unk_48[2];
    M4 unk_50;
    Handle_08a3543c unk_90;
    unsigned char unk_94, unk_95, unk_96;
};

static inline void assign(V4 &to, const V4 &from) { to = from; }

extern "C" void FUN_08a3543c(Model_08a3543c *self, const Model_08a3543c *o, const Handle_08a3543c *name)
{
    self->name = *name;
    self->unk_50 = o->unk_50;
    assign(self->unk_10, o->unk_10);
    assign(self->unk_20, o->unk_20);
    self->unk_30 = o->unk_30;
    self->unk_34 = o->unk_34;
    self->unk_35 = o->unk_35;
    self->unk_36 = o->unk_36;
    self->unk_37 = o->unk_37;
    self->unk_40 = o->unk_40;
    self->unk_44 = o->unk_44;
    self->unk_94 = o->unk_94;
    self->unk_95 = o->unk_95;
    self->unk_96 = o->unk_96;
    self->unk_90 = o->unk_90;
    self->unk_3c = o->unk_3c;
}
// Differs: order of the scalar copies 48f and 148. Statement orders tried.
// near miss from lane ad1229-v14 (unreviewed)
