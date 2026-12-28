/* LBPMATCH module=EBOOT.BIN start=0x0883b1bc end=0x0883b290 symbol=FUN_0883b1bc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_new_0883a3c8.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern PoolMutex DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
extern "C" void FUN_0892160c(void *o);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct Obj_0883b1bc {
    char pad[152];
    Obj_0883b1bc() { FUN_0892160c(this); }
};

extern ObjectPool<Obj_0883b1bc> DAT_08bedab0;

inline Obj_0883b1bc *make()
{
    Obj_0883b1bc *o;
    if (DAT_08bedab0.top < DAT_08bedab0.cap) {
        o = new (DAT_08bedab0.stack[DAT_08bedab0.top++]) Obj_0883b1bc;
    } else {
        DAT_08bedab0.heap_count++;
        o = new (16, 0, 0) Obj_0883b1bc;
    }
    return o;
}

extern "C" PoolHandle<Obj_0883b1bc> FUN_0883b1bc()
{
    PoolHandle<Obj_0883b1bc> h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_0883b1bc *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
