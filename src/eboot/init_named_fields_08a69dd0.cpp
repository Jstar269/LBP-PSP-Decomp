/* LBPMATCH module=EBOOT.BIN start=0x08a69dd0 end=0x08a69edc symbol=FUN_08a69dd0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/init_named_field_08a8687c.cpp.; exact match verified; names and types await human review. */
#include "lbp/named_field_buffer.h"
struct Context_08a69dd0 { char unk_00[2940]; int registry; };
extern "C" Context_08a69dd0 *FUN_08a50fbc();
extern "C" void FUN_08a8e428(void *, void *, int);
extern "C" const char DAT_08bc76e8[];
extern "C" const char DAT_08bc4d78[];
struct Obj_08a69dd0;
struct ObjVtbl_08a69dd0 {
    void *slots[25];
    void *(*get_mgr)(Obj_08a69dd0 *);
};

struct Obj_08a69dd0 {
    ObjVtbl_08a69dd0 *vt;
    char unk_04[584];
    int key, field_250, field_254;
};

extern "C" void FUN_08a69dd0(Obj_08a69dd0 *self)
{
    FUN_08a6b5c4(self);
    void *manager = self->vt->get_mgr(self);
    self->field_250 = FUN_08a1d1bc(manager, FUN_08a9d790(StrBuf_NamedField(DAT_08bc76e8)));
    manager = self->vt->get_mgr(self);
    self->field_254 = FUN_08a1d1bc(manager, FUN_08a9d790(StrBuf_NamedField(DAT_08bc4d78)));
    FUN_08a8e428(&FUN_08a50fbc()->registry, self, self->key);
    FUN_08a718dc(self);
}
