/* LBPMATCH module=EBOOT.BIN start=0x0883c608 end=0x0883c6dc symbol=FUN_0883c608 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_new_0883a3c8.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern PoolMutex DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
extern "C" void FUN_08945068(void *o);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct Obj_0883c608 {
    char pad[100];
    Obj_0883c608() { FUN_08945068(this); }
};

extern ObjectPool<Obj_0883c608> DAT_08beda98;

inline Obj_0883c608 *make()
{
    Obj_0883c608 *o;
    if (DAT_08beda98.top < DAT_08beda98.cap) {
        o = new (DAT_08beda98.stack[DAT_08beda98.top++]) Obj_0883c608;
    } else {
        DAT_08beda98.heap_count++;
        o = new (16, 0, 0) Obj_0883c608;
    }
    return o;
}

extern "C" PoolHandle<Obj_0883c608> FUN_0883c608()
{
    PoolHandle<Obj_0883c608> h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_0883c608 *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
