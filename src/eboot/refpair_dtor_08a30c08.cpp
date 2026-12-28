/* LBPMATCH module=EBOOT.BIN start=0x08a30c08 end=0x08a30cc0 symbol=FUN_08a30c08 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
#include "lbp/ref_pair.h"

extern "C" void *DAT_08bc3d48[];
extern "C" void *DAT_08bc3d30[];

struct Base_08a30c08 {
    void **vptr;
    int unk_04;
    int unk_08;
    ~Base_08a30c08() {
        vptr = DAT_08bc3d30;
    }
};

struct Obj_08a30c08 : Base_08a30c08 {
    RefPairPtr b;
    RefPairPtr a;
    ~Obj_08a30c08() {
        vptr = DAT_08bc3d48;
    }
};

extern "C" void FUN_08a30c08(Obj_08a30c08 *self)
{
    self->~Obj_08a30c08();
}
