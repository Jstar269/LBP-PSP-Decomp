/* LBPMATCH module=EBOOT.BIN start=0x0887fdd0 end=0x0887ff4c symbol=FUN_0887fdd0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/locked_message_ref.h"

struct PartA_0887fdd0 {
    unsigned char b0;
    unsigned char b1;
    int f4;
    int f8;
    PartA_0887fdd0() {}
    PartA_0887fdd0 &operator=(const PartA_0887fdd0 &o)
    {
        b0 = o.b0;
        b1 = o.b1;
        f4 = o.f4;
        f8 = o.f8;
        return *this;
    }
};

struct Ref_0887fdd0 {
    LockedRef *p;
    Ref_0887fdd0() {}
    Ref_0887fdd0(const Ref_0887fdd0 &o) : p(o.p) { retainMessage(p); }
    ~Ref_0887fdd0() { releaseMessage(p); }
    Ref_0887fdd0 &operator=(const Ref_0887fdd0 &o)
    {
        assignMessage(p, o.p);
        return *this;
    }
};

struct PartB_0887fdd0 {
    int f0;
    Ref_0887fdd0 ref;
    int f8;
};

struct Src_0887fdd0 {
    char unk_00[692];
    PartA_0887fdd0 a;
    PartB_0887fdd0 b;
};

struct Dst_0887fdd0 {
    int unk_00;
    PartA_0887fdd0 a;
    PartB_0887fdd0 b;
};

struct Obj_0887fdd0 {
    char unk_00[32];
    Src_0887fdd0 *src;
    int unk_24;
    Dst_0887fdd0 *dst;
};

extern "C" int FUN_0887fdd0(Obj_0887fdd0 *self)
{
    Src_0887fdd0 *src = self->src;
    Dst_0887fdd0 *dst = self->dst;
    int f0 = src->b.f0;
    Ref_0887fdd0 r = src->b.ref;
    dst->a = src->a;
    dst->b.f0 = f0;
    dst->b.ref = r;
    dst->b.f8 = src->b.f8;
    return 1;
}
// NEAR 49 instrs (85/95 words): frame 32 vs 64; retail loads PartA fields and PartB.f0 before retain and reloads PartB.f8 after PartA store; ruled out user operator= on PartA, Ref substruct.
// near miss from lane ad1227-m07 (unreviewed)
