/* LBPMATCH module=EBOOT.BIN start=0x08a6a290 end=0x08a6a2e0 symbol=_ZThn588_N12Obj_08a5fce82w6Ev lang=c++ cc=gcc404xsg-O2 lits=pool */
/* Clone of src/eboot/apply_toggle_thunk_08a5fef0.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/toggle_08a5fce8.h"

extern "C" void FUN_08a3565c(Obj_08a5fce8 *self);
extern "C" void FUN_08a36a5c(Obj_08a5fce8 *self, float value, int on);

inline void Obj_08a5fce8::w6()
{
    FUN_08a3565c(this);
    float value = 0.0f;
    int on = 0;
    if (active) {
        value = 1.0f;
        on = 1;
    }
    FUN_08a36a5c(this, value, on);
}

void Obj_08a5fce8::v2()
{
}
