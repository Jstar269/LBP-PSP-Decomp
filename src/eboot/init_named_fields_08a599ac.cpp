/* LBPMATCH module=EBOOT.BIN start=0x08a599ac end=0x08a59a38 symbol=FUN_08a599ac lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/init_named_field_08a8687c.cpp.; exact match verified; names and types await human review. */
#include "lbp/named_field_buffer.h"
extern "C" void FUN_08a598c4(void *);
extern "C" const char DAT_08bc65b8[];
struct Obj_08a599ac;
struct ObjVtbl_08a599ac {
    void *slots[25];
    void *(*get_mgr)(Obj_08a599ac *);
};

struct Obj_08a599ac {
    ObjVtbl_08a599ac *vt;
    char unk_04[320];
    int field_144;
};

extern "C" void FUN_08a599ac(Obj_08a599ac *self)
{
    {
        void *mgr = self->vt->get_mgr(self);
        StrBuf_NamedField name(DAT_08bc65b8);
        self->field_144 = FUN_08a1d1bc(mgr, FUN_08a9d790(name));
    }
    FUN_08a598c4(self);
}
