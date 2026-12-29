/* LBPMATCH module=EBOOT.BIN start=0x08a35ebc end=0x08a3601c symbol=FUN_08a35ebc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_ids.h"
#include "lbp/thing_id_08a35ebc.h"
extern "C" void FUN_08a6aecc(Obj_08a36760 *, IdMap *, IdMap *);

static inline int getId(const Obj_08a36760 *self, int i) { return self->ids[i]; }

extern "C" void FUN_08a35ebc(Obj_08a36760 *self, IdMap *numbers, IdMap *map)
{
    FUN_08a6aecc(self, numbers, map);
    for (int i = 0; i < self->count; ++i) {
        ThingId id(getId(self, i));
        FUN_08a35244(&id, map);
        if (id.value != -1)
            self->ids[i] = id.value;
    }
    ThingId id(self->unk_2e8);
    FUN_08a35244(&id, map);
    self->unk_2e8 = id.value;
}
