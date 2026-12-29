/* LBPMATCH module=EBOOT.BIN start=0x0884dd60 end=0x0884dff0 symbol=_ZN15Record_0884dff02v3EPS_ lang=c++ rodata=0x08baf06c */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6): a run of two functions, the virtual function 0x0884dd60 and the deleting destructor 0x0884de94; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the base class declares a virtual function that its vtable doesn't have, so that its vtable and type information stay out of this file, in front of the jump table. */
#include "lbp/request_handle.h"
#include "lbp/root_0894a260.h"

extern "C" void _ZdlPv(void *);

struct RecordBase_0884c010 : RootB_0894a260 {
    int refs;
    virtual ~RecordBase_0884c010() {}
    virtual void v2();      /* not in its vtable 0x08baed68; see the note */
};

/* The object that 0x0884dff0 constructs; kind says which of its fields is in use. */
struct Record_0884dff0 : RecordBase_0884c010 {
    int unk_08;
    int unk_0c;
    char unk_10[32];
    int unk_30;
    unsigned char unk_34;
    RequestHandle unk_38;
    int unk_3c;
    RequestHandle unk_40;
    RequestHandle unk_44;
    RequestHandle unk_48;
    int unk_4c[3];
    int kind;

    virtual ~Record_0884dff0() {}
    virtual void v2();
    virtual void v3(Record_0884dff0 *other);
    virtual void v4();
};
extern "C" void FUN_08849d48(Record_0884dff0 *, Record_0884dff0 *);

extern "C" void FUN_0884de94(Record_0884dff0 *self)
{
    self->Record_0884dff0::~Record_0884dff0();
    _ZdlPv(self);
}

void Record_0884dff0::v3(Record_0884dff0 *other)
{
    switch (kind) {
    case 1:
    case 2:
        unk_34 = other->unk_34;
        break;
    case 3:
        unk_38 = other->unk_38;
        break;
    case 5:
        unk_44 = other->unk_44;
        break;
    case 7:
        unk_30 = other->unk_30;
        break;
    }
    FUN_08849d48(this, other);
}

