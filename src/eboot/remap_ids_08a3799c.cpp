/* LBPMATCH module=EBOOT.BIN start=0x08a3799c end=0x08a37a84 symbol=FUN_08a3799c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_ids.h"
#include "lbp/thing_id_08a35ebc.h"
extern "C" void FUN_08a352f8(Obj_08a37e78 *, IdMap *, IdMap *);

extern "C" void FUN_08a3799c(Obj_08a37e78 *self, IdMap *numbers, IdMap *map)
{
    FUN_08a352f8(self, numbers, map);
    for (int i = 0; i < self->count; ++i) {
        ThingId id(self->ids[i]);
        FUN_08a35244(&id, map);
        if (id.value != -1)
            self->ids[i] = id.value;
    }
}
