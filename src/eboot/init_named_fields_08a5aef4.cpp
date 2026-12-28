/* LBPMATCH module=EBOOT.BIN start=0x08a5aef4 end=0x08a5af88 symbol=FUN_08a5aef4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/init_named_field_08a8687c.cpp.; exact match verified; names and types await human review. */
#include "lbp/named_field_buffer.h"
extern "C" void FUN_08a5ac9c(void *);
extern "C" const char DAT_08bc6710[];
struct Obj_08a5aef4;
struct ObjVtbl_08a5aef4 {
    void *slots[25];
    void *(*get_mgr)(Obj_08a5aef4 *);
};

struct Obj_08a5aef4 {
    ObjVtbl_08a5aef4 *vt;
    char unk_04[292];
    int field_128;
    char unk_12c[56];
    int mode;
};

extern "C" void FUN_08a5aef4(Obj_08a5aef4 *self)
{
    self->mode = 6;
    {
        void *mgr = self->vt->get_mgr(self);
        StrBuf_NamedField name(DAT_08bc6710);
        self->field_128 = FUN_08a1d1bc(mgr, FUN_08a9d790(name));
    }
    FUN_08a5ac9c(self);
}
