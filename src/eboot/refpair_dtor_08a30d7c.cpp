/* LBPMATCH module=EBOOT.BIN start=0x08a30d7c end=0x08a30e34 symbol=FUN_08a30d7c lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/refpair_dtor_08a30c08.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
#include "lbp/ref_pair.h"

extern "C" void *DAT_08bc3d48[];
extern "C" void *DAT_08bc3d30[];

struct Base_08a30d7c {
    void **vptr;
    int unk_04;
    int unk_08;
    ~Base_08a30d7c() {
        vptr = DAT_08bc3d30;
    }
};

struct Obj_08a30d7c : Base_08a30d7c {
    RefPairPtr b;
    RefPairPtr a;
    ~Obj_08a30d7c() {
        vptr = DAT_08bc3d48;
    }
};

extern "C" void FUN_08a30d7c(Obj_08a30d7c *self)
{
    self->~Obj_08a30d7c();
}
