/* LBPMATCH module=EBOOT.BIN start=0x088839dc end=0x08883a64 symbol=FUN_088839dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
struct Triple_088839dc {
    int first, second, third;
    void init(int value)
    {
        second = 0;
        third = 0;
        first = value;
    }
};
struct Record_088839dc {
    const void *vtable;
    int refs, unk_08, unk_0c;
    Triple_088839dc type;
    int unk_1c, unk_20, unk_24, unk_28;
    bool active;
    Triple_088839dc unk_30, unk_3c;
};
extern "C" void FUN_0894a258(Record_088839dc *);
extern char DAT_08bb0b40[];

extern "C" void FUN_088839dc(Record_088839dc *self)
{
    FUN_0894a258(self);
    self->vtable = DAT_08bb0b40;
    self->refs = 1;
    self->unk_08 = 0;
    self->unk_0c = 0;
    self->unk_1c = 0;
    self->unk_20 = 0;
    self->unk_24 = 0;
    self->unk_28 = 0;
    self->active = true;
    self->unk_3c.init(0);
    self->unk_30.init(0);
    self->type.init(7);
}

// Triple addresses and zero stores use a different register and instruction order. Tried inline
// initialization, real constructors, member types and reordered stores.
// near miss from lane ad1229-p12 (unreviewed)
