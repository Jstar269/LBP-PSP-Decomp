/* LBPMATCH module=EBOOT.BIN start=0x0894e7c8 end=0x0894e89c symbol=FUN_0894e7c8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_new_0883a3c8.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern PoolMutex DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
extern "C" void FUN_0894e758(void *o);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct Obj_0894e7c8 {
    char pad[88];
    Obj_0894e7c8() { FUN_0894e758(this); }
};

extern ObjectPool<Obj_0894e7c8> DAT_08bef8b8;

inline Obj_0894e7c8 *make()
{
    Obj_0894e7c8 *o;
    if (DAT_08bef8b8.top < DAT_08bef8b8.cap) {
        o = new (DAT_08bef8b8.stack[DAT_08bef8b8.top++]) Obj_0894e7c8;
    } else {
        DAT_08bef8b8.heap_count++;
        o = new (16, 0, 0) Obj_0894e7c8;
    }
    return o;
}

extern "C" PoolHandle<Obj_0894e7c8> FUN_0894e7c8()
{
    PoolHandle<Obj_0894e7c8> h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_0894e7c8 *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
