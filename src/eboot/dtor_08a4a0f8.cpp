/* LBPMATCH module=EBOOT.BIN start=0x08a4a0f8 end=0x08a4a164 symbol=_ZN12Obj_08a4a018D2Ev lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/dtor_08a4a08c.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dat_08be8480.h"
#include "lbp/helper_owner_08a4a018.h"

extern "C" void FUN_08a49e54(Obj_08a4a018 *self);

Obj_08a4a018::~Obj_08a4a018()
{
    if (state != 0 && state != 3 && DAT_08be8480 && DAT_08be8480->unk_04)
        FUN_08a49e54(this);
}
