/* LBPMATCH module=EBOOT.BIN start=0x08a0a2f8 end=0x08a0a334 symbol=FUN_08a0a2f8 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10(const M4 *, int);
};

extern "C" {
void FUN_08a0a2f8(Object *o)
{
    M4 m = VFPU(vmidt_q)();
    o->slot10(&m, 0);
}
}
// Calls the virtual function at +40 with the identity matrix.
