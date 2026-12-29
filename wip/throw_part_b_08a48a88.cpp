/* LBPMATCH module=EBOOT.BIN start=0x08a48a88 end=0x08a48b94 symbol=FUN_08a48a88 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/thrown_part_08a4897c.h"

static inline __attribute__((always_inline)) V4 neg_y(V4 v, V4 s) { __asm__("vneg.s %y0, %x1" : "+v"(v) : "v"(s)); return v; }

static inline int bits(float f)
{
    union { float f; int i; } u;
    u.f = f;
    return u.i;
}

extern "C" {
extern const char DAT_08bc56f0[];

ThrownPart *FUN_08a48a88(int owner, ThrowSource *from, float distance, float height)
{
    V4 offset;
    offset = VFPU(seti)(offset, 0, 0);
    float angle = from->angle;
    float c = FUN_08b83fcc(angle);
    offset = neg_y(offset, scalar_raw(distance));
    float s = FUN_08b842a8(angle);
    from->x += s * distance;
    from->y -= c * distance;
    offset = VFPU(seti)(offset, bits(height), 2);
    ThrownPart *o = (ThrownPart *)FUN_08a9e838(sizeof(ThrownPart));
    FUN_08a49720(o, owner, from, 1, 23);
    offset = VFPU(set)(offset, 1.0f, 3);
    o->vt = DAT_08bc56f0;
    o->unk_270 = VFPU(vzero_q)();
    o->offset = offset;
    o->unk_230 = 1;
    o->unk_264 = 0;
    o->unk_268 = 0;
    return o;
}
}
// As its twin 0x08a4897c.
// near miss from lane ad1229-v13 (unreviewed)
