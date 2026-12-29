/* LBPMATCH module=EBOOT.BIN start=0x08824dbc end=0x08824dc8 symbol=FUN_08824dbc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object_08824dbc {
    char pad_00[64];
    V4 unk_40;
};

extern "C" void FUN_08824dbc(const Object_08824dbc *self, V4 *out)
{
    *out = self->unk_40;
}
