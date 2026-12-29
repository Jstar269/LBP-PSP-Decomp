/* LBPMATCH module=EBOOT.BIN start=0x08a3cfa8 end=0x08a3cfc4 symbol=FUN_08a3cfa8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Global_08a3cfa8 {
    char pad_00[480];
    V4 unk_1e0, unk_1f0;
};

struct Object_08a3cfa8 {
    char pad_00[608];
    V4 unk_260, unk_270;
};

extern "C" {
extern Global_08a3cfa8 *DAT_08bf6c54;
void FUN_08a3c10c();

void FUN_08a3cfa8(Object_08a3cfa8 *self)
{
    const Global_08a3cfa8 *from = DAT_08bf6c54;
    self->unk_260 = from->unk_1e0;
    self->unk_270 = from->unk_1f0;
    FUN_08a3c10c();
}
}
// 3 words differ (-Os): the global's pointer is in v0, retail has a1 (-O2: v1, and the second vector in C010). Ruled out: the pointer as an
// argument of the call (FUN_08a3c10c reads none), reads through the global again, inline getters and setters, a struct with both vectors,
// loops over V4[2].
// near miss from lane ad1229-v01 (unreviewed)
