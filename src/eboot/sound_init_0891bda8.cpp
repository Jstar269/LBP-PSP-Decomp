/* LBPMATCH module=EBOOT.BIN start=0x0891bda8 end=0x0891bde0 symbol=FUN_0891bda8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Sound_0891bda8 {
    int kind;
    char pad_04[12];
    V4 position;
    char unk_20;
    char nearest;           /* set by 0x0891bb24 on the one of its group that is nearest to the camera, or second nearest */
    char pad_22[2];
    int group;
    float unk_28;
    void *source;           /* the object it belongs to, set by 0x08919f38 */
    int unk_30, unk_34;
    int voice;              /* -1: none */
    char unk_3c;
};

extern "C" void FUN_0891bda8(Sound_0891bda8 *sound, int kind, int group, V4 position, float unk_28)
{
    sound->kind = kind;
    sound->position = position;
    sound->unk_20 = 0;
    sound->nearest = 0;
    sound->group = group;
    sound->unk_28 = unk_28;
    sound->source = 0;
    sound->unk_30 = 3;
    sound->unk_34 = 0;
    sound->voice = -1;
    sound->unk_3c = 0;
}
