/* LBPMATCH module=EBOOT.BIN start=0x08aa04cc end=0x08aa0538 symbol=FUN_08aa04cc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wd, Gemini 4 Neon), after src/eboot/FUN_089cddd8.cpp; exact match verified; names and types await human review. */
extern "C" {
    extern void *DAT_08bcad38[];
    void FUN_08a9fa34(void *);
    void FUN_08a9e0cc(void *);
    void FUN_08a9ade0(void *);
    void FUN_08a9adc8(void *);
}

struct InnerVtable_08aa04cc {
    void *pad_00;
    void (*dtor)(void *);
};

struct Inner_08aa04cc {
    InnerVtable_08aa04cc *vtable;
};

struct Holder_08aa04cc {
    Inner_08aa04cc *ptr;
};

struct Obj_08aa04cc {
    void **vtable;
    Holder_08aa04cc *holder;
};

extern "C" void FUN_08aa04cc(Obj_08aa04cc *self)
{
    self->vtable = DAT_08bcad38;
    FUN_08a9fa34(self->holder->ptr);
    if (self->holder->ptr != 0)
        self->holder->ptr->vtable->dtor(self->holder->ptr);
    FUN_08a9e0cc(self->holder);
    FUN_08a9ade0(self);
    FUN_08a9adc8(self);
}
