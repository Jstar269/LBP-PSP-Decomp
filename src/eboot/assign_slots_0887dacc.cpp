/* LBPMATCH module=EBOOT.BIN start=0x0887dacc end=0x0887dc00 symbol=FUN_0887dacc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ub, Gemini 4 Neon), after src/eboot/lookup_task_088647b0.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_delete_ref.h"

struct Obj_0887dacc {
    char pad_00[0x144];
    LockedDeleteRef *slot_144;
    LockedDeleteRef *slot_148;
};

static inline void assignLockedRef(LockedDeleteRef *&slot, LockedDeleteRef *value)
{
    if (value) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++value->refs;
        FUN_08ad2810(&DAT_08bef8f4);
    }
    LockedDeleteRef *old = slot;
    slot = value;
    releaseLockedRef(old);
}

extern "C" void FUN_0887dacc(Obj_0887dacc *self, LockedDeleteRef **first, LockedDeleteRef **second)
{
    assignLockedRef(self->slot_144, *first);
    assignLockedRef(self->slot_148, *second);
}
