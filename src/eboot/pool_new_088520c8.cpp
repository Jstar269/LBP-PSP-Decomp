/* LBPMATCH module=EBOOT.BIN start=0x088520c8 end=0x0885219c symbol=FUN_088520c8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_new_0883a3c8.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern PoolMutex DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
extern "C" void FUN_08851ff8(void *o);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct Obj_088520c8 {
    char pad[68];
    Obj_088520c8() { FUN_08851ff8(this); }
};

extern ObjectPool<Obj_088520c8> DAT_08bedbf8;

inline Obj_088520c8 *make()
{
    Obj_088520c8 *o;
    if (DAT_08bedbf8.top < DAT_08bedbf8.cap) {
        o = new (DAT_08bedbf8.stack[DAT_08bedbf8.top++]) Obj_088520c8;
    } else {
        DAT_08bedbf8.heap_count++;
        o = new (16, 0, 0) Obj_088520c8;
    }
    return o;
}

extern "C" PoolHandle<Obj_088520c8> FUN_088520c8()
{
    PoolHandle<Obj_088520c8> h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_088520c8 *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
