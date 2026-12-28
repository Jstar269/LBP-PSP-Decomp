/* LBPMATCH module=EBOOT.BIN start=0x0891ddac end=0x0891de80 symbol=FUN_0891ddac lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_new_0883a3c8.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern PoolMutex DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
extern "C" void FUN_0891d4c4(void *o);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct Obj_0891ddac {
    char pad[440];
    Obj_0891ddac() { FUN_0891d4c4(this); }
};

extern ObjectPool<Obj_0891ddac> DAT_08bef670;

inline Obj_0891ddac *make()
{
    Obj_0891ddac *o;
    if (DAT_08bef670.top < DAT_08bef670.cap) {
        o = new (DAT_08bef670.stack[DAT_08bef670.top++]) Obj_0891ddac;
    } else {
        DAT_08bef670.heap_count++;
        o = new (16, 0, 0) Obj_0891ddac;
    }
    return o;
}

extern "C" PoolHandle<Obj_0891ddac> FUN_0891ddac()
{
    PoolHandle<Obj_0891ddac> h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_0891ddac *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
