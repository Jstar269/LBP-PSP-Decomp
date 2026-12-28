/* LBPMATCH module=EBOOT.BIN start=0x0891dcd8 end=0x0891ddac symbol=FUN_0891dcd8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_new_0883a3c8.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern PoolMutex DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
extern "C" void FUN_0894582c(void *o);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct Obj_0891dcd8 {
    char pad[36];
    Obj_0891dcd8() { FUN_0894582c(this); }
};

extern ObjectPool<Obj_0891dcd8> DAT_08be8400;

inline Obj_0891dcd8 *make()
{
    Obj_0891dcd8 *o;
    if (DAT_08be8400.top < DAT_08be8400.cap) {
        o = new (DAT_08be8400.stack[DAT_08be8400.top++]) Obj_0891dcd8;
    } else {
        DAT_08be8400.heap_count++;
        o = new (16, 0, 0) Obj_0891dcd8;
    }
    return o;
}

extern "C" PoolHandle<Obj_0891dcd8> FUN_0891dcd8()
{
    PoolHandle<Obj_0891dcd8> h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_0891dcd8 *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
