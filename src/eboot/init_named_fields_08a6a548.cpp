/* LBPMATCH module=EBOOT.BIN start=0x08a6a548 end=0x08a6a640 symbol=FUN_08a6a548 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/init_named_field_08a8687c.cpp.; exact match verified; names and types await human review. */
#include "lbp/named_field_buffer.h"

extern "C" const char DAT_08bc4d78[];
extern "C" const char DAT_08bc76e8[];
struct Obj_08a6a548;
struct ObjVtbl_08a6a548 {
    void *slots[25];
    void *(*get_mgr)(Obj_08a6a548 *);
};

struct Obj_08a6a548 {
    ObjVtbl_08a6a548 *vt;
    char unk_04[752];
    int field_2f4, field_2f8, unk_2fc, state_300;
};

extern "C" void FUN_08a6a548(Obj_08a6a548 *self)
{
    FUN_08a6b5c4(self);
    void *manager = self->vt->get_mgr(self);
    self->field_2f4 = FUN_08a1d1bc(manager, FUN_08a9d790(StrBuf_NamedField(DAT_08bc4d78)));
    manager = self->vt->get_mgr(self);
    self->field_2f8 = FUN_08a1d1bc(manager, FUN_08a9d790(StrBuf_NamedField(DAT_08bc76e8)));
    self->state_300 = 0;
    FUN_08a718dc(self);
}
