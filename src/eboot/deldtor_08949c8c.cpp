/* LBPMATCH module=EBOOT.BIN start=0x08949c8c end=0x08949d20 symbol=FUN_08949c8c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/obj_dtor_thunk_0886c11c.cpp; exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

extern "C" {
    void FUN_0894a260(void *p);
    void FUN_08a9e0cc(void *p);
}
extern void *DAT_08bb7710[], *DAT_08bb7730[];

struct Base_08949c8c {
    void **vtable;
    char unk_04[44];
    ~Base_08949c8c()
    {
        vtable = DAT_08bb7730;
        FUN_0894a260(this);
    }
};

struct Obj_08949c8c : Base_08949c8c {
    ResourceSlot slots_30[3];

    ~Obj_08949c8c()
    {
        vtable = DAT_08bb7710;
    }
};

extern "C" void FUN_08949c8c(Obj_08949c8c *self)
{
    self->~Obj_08949c8c();
    FUN_08a9e0cc(self);
}
