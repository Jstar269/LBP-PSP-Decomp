/* LBPMATCH module=EBOOT.BIN start=0x08a30fd4 end=0x08a31090 symbol=FUN_08a30fd4 lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/refpair_deldtor_08a30cc0.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
#include "lbp/ref_pair.h"

extern "C" void *DAT_08bc3d48[];
extern "C" void *DAT_08bc3d30[];
extern "C" void FUN_08a9e0cc(void *self);

struct Base_08a30fd4 {
    void **vptr;
    int unk_04;
    int unk_08;
    ~Base_08a30fd4() {
        vptr = DAT_08bc3d30;
    }
};

struct Obj_08a30fd4 : Base_08a30fd4 {
    RefPairPtr b;
    RefPairPtr a;
    ~Obj_08a30fd4() {
        vptr = DAT_08bc3d48;
    }
};

extern "C" void FUN_08a30fd4(Obj_08a30fd4 *self)
{
    self->~Obj_08a30fd4();
    FUN_08a9e0cc(self);
}
