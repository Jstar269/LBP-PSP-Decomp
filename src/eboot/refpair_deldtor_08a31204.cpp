/* LBPMATCH module=EBOOT.BIN start=0x08a31204 end=0x08a312c0 symbol=FUN_08a31204 lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/refpair_deldtor_08a30cc0.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
#include "lbp/ref_pair.h"

extern "C" void *DAT_08bc3dc0[];
extern "C" void *DAT_08bc3d30[];
extern "C" void FUN_08a9e0cc(void *self);

struct Base_08a31204 {
    void **vptr;
    int unk_04;
    int unk_08;
    ~Base_08a31204() {
        vptr = DAT_08bc3d30;
    }
};

struct Obj_08a31204 : Base_08a31204 {
    RefPairPtr b;
    RefPairPtr a;
    ~Obj_08a31204() {
        vptr = DAT_08bc3dc0;
    }
};

extern "C" void FUN_08a31204(Obj_08a31204 *self)
{
    self->~Obj_08a31204();
    FUN_08a9e0cc(self);
}
