/* LBPMATCH module=EBOOT.BIN start=0x08a3114c end=0x08a31204 symbol=FUN_08a3114c lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/refpair_dtor_08a30c08.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
#include "lbp/ref_pair.h"

extern "C" void *DAT_08bc3dc0[];
extern "C" void *DAT_08bc3d30[];

struct Base_08a3114c {
    void **vptr;
    int unk_04;
    int unk_08;
    ~Base_08a3114c() {
        vptr = DAT_08bc3d30;
    }
};

struct Obj_08a3114c : Base_08a3114c {
    RefPairPtr b;
    RefPairPtr a;
    ~Obj_08a3114c() {
        vptr = DAT_08bc3dc0;
    }
};

extern "C" void FUN_08a3114c(Obj_08a3114c *self)
{
    self->~Obj_08a3114c();
}
