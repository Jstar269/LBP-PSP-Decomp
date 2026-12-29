/* LBPMATCH module=EBOOT.BIN start=0x0891b0d0 end=0x0891b124 symbol=FUN_0891b0d0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object_0891b0d0 {
    char unk_00[0x20];
    float unk_20;
    char unk_24[0x3c];
    V4 unk_60;
    V4 unk_70;
};

extern "C" {
V4 FUN_088a8630(const V4 *);
V4 FUN_0891afa4(V4, V4, float);

V4 FUN_0891b0d0(const Object_0891b0d0 *object, V4 v)
{
    V4 d = point2(sub2(v, point2(object->unk_60)));
    return FUN_0891afa4(FUN_088a8630(&d), object->unk_70, object->unk_20);
}
}
