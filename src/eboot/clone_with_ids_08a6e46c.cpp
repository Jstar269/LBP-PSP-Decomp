/* LBPMATCH module=EBOOT.BIN start=0x08a6e46c end=0x08a6e5a4 symbol=FUN_08a6e46c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_id_08a35ebc.h"
/* The GroupObject of scene_object_08a31c54.h as a flat struct: this function stores its virtual table itself. */
struct Obj_08a6e46c {
    const void *vtable;
    char unk_04[148];
    int target;
    unsigned count;
    ThingId *ids;
    bool unk_a4;
    char unk_a5[11];
};
struct Global_08a50fbc;
extern "C" {
    extern const char DAT_08bc7d70[];
    void *FUN_08a9e838(unsigned);
    void FUN_08a31c30(Obj_08a6e46c *, int kind);
    void FUN_08a3543c(Obj_08a6e46c *, const Obj_08a6e46c *, void *context);
    Global_08a50fbc *FUN_08a50fbc();
    void FUN_08a51eb8(Global_08a50fbc *, int id);
}

extern "C" Obj_08a6e46c *FUN_08a6e46c(const Obj_08a6e46c *self, void *context)
{
    Obj_08a6e46c *copy = static_cast<Obj_08a6e46c *>(FUN_08a9e838(sizeof(Obj_08a6e46c)));
    FUN_08a31c30(copy, 35);
    copy->vtable = DAT_08bc7d70;
    FUN_08a3543c(copy, self, context);
    copy->target = self->target;
    unsigned count = self->count;
    copy->count = count;
    copy->ids = new ThingId[count];
    for (unsigned i = 0; i < copy->count; ++i)
        copy->ids[i] = self->ids[i];
    copy->unk_a4 = self->unk_a4;
    if (self->target != -1)
        FUN_08a51eb8(FUN_08a50fbc(), self->target);
    return copy;
}
