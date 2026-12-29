/* LBPMATCH module=EBOOT.BIN start=0x08a71780 end=0x08a7178c symbol=FUN_08a71780 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Part_08a71780 {
    char pad_00[112];
    V4 unk_70;
};

struct Object_08a71780 {
    char pad_00[168];
    Part_08a71780 *part;
};

extern "C" void FUN_08a71780(Object_08a71780 *self, V4 v)
{
    self->part->unk_70 = v;
}
