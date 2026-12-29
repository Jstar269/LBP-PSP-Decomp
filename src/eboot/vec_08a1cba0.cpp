/* LBPMATCH module=EBOOT.BIN start=0x08a1cba0 end=0x08a1cc40 symbol=FUN_08a1cba0 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/path_hash.h"

/* Four words, cleared by 0x08a1b3cc. */
struct Words_08a1b3cc {
    int unk_00[4];
};

struct Object_08a1cba0 {
    int unk_00;
    int unk_04;
    int unk_08;
    Words_08a1b3cc unk_0c;
    int kind;               /* +0x1c: the hash of a name */
    int unk_20;
    int unk_24;
    V4 unk_30;
    V4 unk_40;
    float unk_50;
    unsigned char unk_54;
};

extern "C" {
extern const char DAT_08bc3848[];   /* "Unknown" */
void FUN_08a1b3cc(Words_08a1b3cc *words);

void FUN_08a1cba0(Object_08a1cba0 *o)
{
    o->unk_00 = 0;
    o->unk_04 = 0;
    o->unk_08 = 0;
    FUN_08a1b3cc(&o->unk_0c);
    o->kind = FUN_08a9d790(DAT_08bc3848);
    ignore(DAT_08bc3848);
    V4 zero = VFPU(vzero_t)();
    o->unk_24 = 0;
    o->unk_54 = 0;
    o->unk_30 = zero;
    o->unk_40 = zero;
    o->unk_50 = 1000000.0f;
    o->unk_20 = 0;
}
}
