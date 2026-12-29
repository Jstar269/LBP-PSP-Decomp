/* LBPMATCH module=EBOOT.BIN start=0x08a5be84 end=0x08a5bf08 symbol=FUN_08a5be84 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: a constructor written as a function that stores the virtual table, and the bits of a float through a union (the point is half built before the base constructor is called). */
#include "lbp/vfpu.h"

/* Derived from Object_08a3b458 (scene_objects_08a3b458.h); as a class with a constructor it is 5 words longer. */
struct Object_08a5be84 {
    const void *vtable;
    char pad_004[476];
    V4 unk_1e0, unk_1f0;
    char unk_200;
    int unk_204;
};
union Bits_08a5be84 {
    float f;
    int i;
};

/* f into one lane, by way of a general register. */
static VFPU_INLINE V4 set_bits(V4 v, float f, const int lane)
{
    Bits_08a5be84 b;
    b.f = f;
    return VFPU(seti)(v, b.i, lane);
}

extern "C" {
extern const char DAT_08bc6730[];
void FUN_08a3b458(Object_08a5be84 *o, int a, int kind);
void FUN_08a5b678(Object_08a5be84 *o);

void FUN_08a5be84(Object_08a5be84 *o, int a, float x, float y, float z, V4 b)
{
    V4 v;
    v = set_bits(v, x, 0);
    v = VFPU(seti)(v, 0, 3);
    v = set_bits(v, y, 1);
    FUN_08a3b458(o, a, 3);
    o->vtable = DAT_08bc6730;
    v = set_bits(v, z, 2);
    o->unk_1e0 = v;
    o->unk_1f0 = b;
    o->unk_200 = 0;
    o->unk_204 = 0;
    FUN_08a5b678(o);
}
}
