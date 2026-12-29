/* LBPMATCH module=EBOOT.BIN start=0x088648dc end=0x08864ad8 symbol=FUN_088648dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/request_handle.h"

struct Sub_088648dc : LockedRef {
    int unk_08;
    volatile int state;
    char unk_10[12];
    PostedRef *result;
};
struct Obj_088648dc {
    char unk_00[408];
    int unk_198;
    int unk_19c;
    char unk_1a0[16];
    Sub_088648dc *sub;
};
extern void *DAT_08bedc2c;
extern "C" void FUN_088784ac(void *, void *, int);
extern "C" RequestHandle FUN_0887b3d8(void *, void *, void *);

struct SubHandle_088648dc {
    Sub_088648dc *p;
    SubHandle_088648dc(Sub_088648dc *q) : p(q) {}
    ~SubHandle_088648dc() {
        Sub_088648dc *q = p;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --q->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!n) reinterpret_cast<PostedRef *>(q)->destroy();
        }
    }
};

extern "C" void FUN_088648dc(Obj_088648dc *self)
{
    Sub_088648dc **slot = &self->sub;
    Sub_088648dc *s = static_cast<Sub_088648dc *>(static_cast<void *>(FUN_08a9e838(80)));
    FUN_088784ac(s, &self->unk_198, 0);
    {
        SubHandle_088648dc tmp(s);
        Sub_088648dc *q = tmp.p;
        if (q) retainMessage(q);
        Sub_088648dc *old = *slot;
        *slot = q;
        if (old) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --old->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!n) reinterpret_cast<PostedRef *>(old)->destroy();
        }
    }
    typedef void (*Vfn)(void *);
    Vfn *vt = *reinterpret_cast<Vfn **>(*slot);
    vt[3](*slot);
    Sub_088648dc *sub = *slot;
    do {
    } while (sub->state != 2);
    void *mgr = DAT_08bedc2c;
    Sub_088648dc *volatile *vslot = slot;
    RequestHandle req = FUN_0887b3d8(mgr, &self->unk_19c, &(*vslot)->unk_10);
    Sub_088648dc *cur = *slot;
    Sub_088648dc *res = static_cast<Sub_088648dc *>(static_cast<void *>(req.p));
    if (cur) retainMessage(cur);
    Sub_088648dc *old = static_cast<Sub_088648dc *>(static_cast<void *>(res->result));
    res->result = reinterpret_cast<PostedRef *>(cur);
    if (old) {
        FUN_08ad3088(&DAT_08bef8f4);
        int n = --old->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (!n) reinterpret_cast<PostedRef *>(old)->destroy();
    }
}
// NEAR 2 (128/127 words, 2 instrs differ): +0x10c nop vs lui v0,0x8bf in bne delay slot of volatile state poll loop. Ruled out: Sub *volatile vs Sub *volatile *, do-while vs while, hoisting mgr = DAT_08bedc2c.
// near miss from lane ad1227-b12 (unreviewed)
