/* LBPMATCH module=EBOOT.BIN start=0x08911438 end=0x0891151c symbol=FUN_08911438 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct EffectInit_08911438 {
    int unk_00, unk_04;
};

struct Effect_08911438 {
    const void *vt;
    int unk_04, unk_08, unk_0c;
    int unk_10, unk_14, unk_18;
    V4 unk_20;
    int unk_30, unk_34;
    bool unk_38;
    V4 unk_40;
    int unk_50;
    V4 unk_60;
    int unk_70;
    bool unk_74;
    float unk_78, unk_7c;
    bool unk_80;
    int unk_84;
    float unk_88, unk_8c;
    int unk_90;
};

extern "C" {
extern const char DAT_08bb6120[];

void FUN_08911438(Effect_08911438 *o, int a, const EffectInit_08911438 *init)
{
    o->vt = DAT_08bb6120;
    o->unk_04 = a;
    o->unk_08 = init->unk_00;
    o->unk_0c = init->unk_04;
    o->unk_10 = 0;
    o->unk_14 = 0;
    o->unk_18 = 0;
    o->unk_20 = VFPU(vzero_q)();
    o->unk_30 = 0;
    o->unk_34 = 0;
    o->unk_38 = false;
    o->unk_50 = 0;
    o->unk_60 = VFPU(vzero_q)();
    o->unk_70 = 0;
    o->unk_74 = false;
    o->unk_78 = 0.0589100011f;
    o->unk_7c = 0.15f;
    o->unk_80 = true;
    o->unk_84 = 0;
    o->unk_88 = 0.12f;
    o->unk_8c = 0.0057f;
    o->unk_90 = 0;
    V4 y = VFPU(seti)(VFPU(vzero_s)(), 0, 0), x = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    V4 p = VFPU(vzero_q)();
    p = set_x(p, x);
    o->unk_40 = p;
    p = set_y(p, y);
    o->unk_40 = p;
    V4 q = VFPU(vzero_q)();
    q = set_x(q, x);
    o->unk_60 = q;
    q = set_y(q, y);
    o->unk_60 = q;
}
}
// NOT exact, 52 words differ: same as 0x08a67b28: retail stores each row after x and again after y; ours is 13 words short.
// Tried: setters by value and by reference.
// near miss from lane ad1229-v11 (unreviewed)
