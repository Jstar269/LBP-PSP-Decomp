/* LBPMATCH module=EBOOT.BIN start=0x08a74160 end=0x08a74224 symbol=FUN_08a74160 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Ground_08a74160 {
    char unk_00[4];
    int unk_04;
};

struct Walker_08a74160 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40(V4);
    virtual void v44(float);

    char unk_04[160];
    int unk_a4;
    int *unk_a8;
    char unk_ac[16];
    Ground_08a74160 *ground;
    char unk_c0[92];
    float unk_11c;
    float unk_120;
    float unk_124;
};

extern "C" {
void FUN_08a71114(Walker_08a74160 *, bool);
void FUN_08a740d4(Walker_08a74160 *, Ground_08a74160 *);

void FUN_08a74160(Walker_08a74160 *o)
{
    Ground_08a74160 *ground = o->ground;
    if (!ground)
        return;
    if (!o->unk_a8) {
        FUN_08a71114(o, ground->unk_04 == 0);
        if (!(*o->unk_a8 & 64)) {
            V4 v = VFPU(vzero_q)();
            V4 x = scalar(o->unk_11c), y = scalar(o->unk_120);
            v = set_y(set_x(v, x), y);
            o->v40(v);
            o->v44(o->unk_124);
        }
    }
    if (!o->unk_a4)
        FUN_08a740d4(o, ground);
}
}
// near miss: 3 words differ. The virtual call v40(V4) loads the table into v1 and the function into v0; retail uses v0 and a1.
// Ruled out: raw/set/scalar for the two floats, an inline point(x, y), int or V4 as return type, -O2 and -Os.
// near miss from lane ad1229-v09 (unreviewed)
