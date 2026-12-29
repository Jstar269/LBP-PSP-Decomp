/* LBPMATCH module=EBOOT.BIN start=0x08a8b8f8 end=0x08a8b914 symbol=FUN_08a8b8f8 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Source_08a8b8f8 {
    char pad_00[48];
    V4 unk_30, unk_40;
};

struct Owner_08a8b8f8 {
    char pad_00[168];
    Source_08a8b8f8 *source;
};

struct Object_08a8b8f8 {
    V4 unk_00, unk_10, unk_20;
    char pad_30[104];
    Owner_08a8b8f8 *owner;
};

extern "C" void FUN_08a8b8f8(Object_08a8b8f8 *self)
{
    const Source_08a8b8f8 *source = self->owner->source;
    self->unk_10 = source->unk_30;
    self->unk_20 = source->unk_40;
}
// 2 words differ (-O2): the second vector is in C010, retail has C000 again. -Os: 3 words, C000 twice but v0 instead of v1 for the
// source pointer. Ruled out: one variable for both vectors, reads through the path again, inline copy helpers, a struct with both
// vectors, loops over V4[2], asm volatile for lv.q and sv.q.
// near miss from lane ad1229-v01 (unreviewed)
