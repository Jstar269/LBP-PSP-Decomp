/* LBPMATCH module=EBOOT.BIN start=0x08a40fe4 end=0x08a410c8 symbol=FUN_08a40fe4 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/rows_089d90e8.h"

struct Obj;
extern "C" void FUN_088050b8(Obj *);

struct ObjRef_08a40fe4 {
    Obj *p;
    void clear()
    {
        Obj *old = p;
        p = 0;
        if (old)
            FUN_088050b8(old);
    }
};

struct Mat { M4 m; Mat() {} Mat(const Mat &o) : m(o.m) {} Mat &operator=(const Mat &o) { m = o.m; return *this; } void identity() { m = VFPU(vmidt_q)(); } };


struct Holder_08a40fe4 {
    Mat current, previous, target;
    ObjRef_08a40fe4 ref[4];
    int unk_d0, unk_d4;
};

extern "C" {
void FUN_08a40fe4(Holder_08a40fe4 *o)
{
    o->target.identity();
    o->current = o->target;
    o->previous = o->current;

    o->ref[0].clear();
    o->ref[1].clear();
    o->ref[2].clear();
    o->ref[3].clear();
    o->unk_d4 = 0;
    o->unk_d0 = 2;
}
}
// NOT exact, 51 words differ: retail reads the matrix back from memory after storing it; ours forwards the registers (7 words short).
// Tried: M4, Rows, a class with its own operator=; volatile M4 stops the compiler (unrecognizable insn).
// near miss from lane ad1229-v11 (unreviewed)
