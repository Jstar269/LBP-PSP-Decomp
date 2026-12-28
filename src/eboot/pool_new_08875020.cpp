/* LBPMATCH module=EBOOT.BIN start=0x08875020 end=0x088750f4 symbol=FUN_08875020 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_new_0883a3c8.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern PoolMutex DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
extern "C" void FUN_08945ae8(void *o);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct Obj_08875020 {
    char pad[112];
    Obj_08875020() { FUN_08945ae8(this); }
};

extern ObjectPool<Obj_08875020> DAT_08beded8;

inline Obj_08875020 *make()
{
    Obj_08875020 *o;
    if (DAT_08beded8.top < DAT_08beded8.cap) {
        o = new (DAT_08beded8.stack[DAT_08beded8.top++]) Obj_08875020;
    } else {
        DAT_08beded8.heap_count++;
        o = new (16, 0, 0) Obj_08875020;
    }
    return o;
}

extern "C" PoolHandle<Obj_08875020> FUN_08875020()
{
    PoolHandle<Obj_08875020> h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_08875020 *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
