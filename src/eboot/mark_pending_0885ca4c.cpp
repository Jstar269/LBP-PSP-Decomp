/* LBPMATCH module=EBOOT.BIN start=0x0885ca4c end=0x0885cacc symbol=FUN_0885ca4c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd4d_intpair.h"

struct Entry_0885ca4c {
    int id;
};
struct Obj_0885ca4c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Rd4dIntPair query();
    char unk_04[8];
    Entry_0885ca4c *entry;
    int unk_10;
    int state;
    int unk_18;
};
extern void *DAT_08bedba4;
extern "C" void FUN_0887c28c(void *, Entry_0885ca4c *);

extern "C" bool FUN_0885ca4c(Obj_0885ca4c *self)
{
    if (self->entry->id == -1) {
        self->state = 5;
        self->unk_18 = 0;
        return false;
    }
    Rd4dIntPair result = self->query();
    FUN_0887c28c(DAT_08bedba4, self->entry);
    return result.first == 0;
}
