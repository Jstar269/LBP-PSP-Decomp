/* LBPMATCH module=EBOOT.BIN start=0x08926c84 end=0x08926d58 symbol=FUN_08926c84 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_new_0883a3c8.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern PoolMutex DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
extern "C" void FUN_089456e4(void *o);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct Obj_08926c84 {
    char pad[460];
    Obj_08926c84() { FUN_089456e4(this); }
};

extern ObjectPool<Obj_08926c84> DAT_08bef828;

inline Obj_08926c84 *make()
{
    Obj_08926c84 *o;
    if (DAT_08bef828.top < DAT_08bef828.cap) {
        o = new (DAT_08bef828.stack[DAT_08bef828.top++]) Obj_08926c84;
    } else {
        DAT_08bef828.heap_count++;
        o = new (16, 0, 0) Obj_08926c84;
    }
    return o;
}

extern "C" PoolHandle<Obj_08926c84> FUN_08926c84()
{
    PoolHandle<Obj_08926c84> h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_08926c84 *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
