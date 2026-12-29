/* LBPMATCH module=EBOOT.BIN start=0x089036a0 end=0x089036ec symbol=FUN_089036a0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object_089036a0 {
    char unk_0000[0x4220];
    V4 unk_4220;
    V4 unk_4230;
    V4 unk_4240;
    unsigned char unk_4250;
};

extern "C" {
V4 FUN_0890361c(Object_089036a0 *);
V4 FUN_08903598(Object_089036a0 *);
V4 FUN_08903524(Object_089036a0 *);

void FUN_089036a0(Object_089036a0 *object)
{
    if (object->unk_4250) {
        object->unk_4220 = FUN_0890361c(object);
        object->unk_4230 = FUN_08903598(object);
        object->unk_4240 = FUN_08903524(object);
    }
}
}
