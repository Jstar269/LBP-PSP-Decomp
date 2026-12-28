/* LBPMATCH module=EBOOT.BIN start=0x089433a8 end=0x08943488 symbol=FUN_089433a8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_free_08943738.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

extern PoolMutex DAT_08bef8f4;

struct Base1_089433a8 {
    void (**vt)(void *);
    char pad[100];
};
struct Base2_089433a8 {
    char pad[8];
};
struct Obj_089433a8 : Base1_089433a8, Base2_089433a8 {};

extern ObjectPool<Obj_089433a8> DAT_08bedec0;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adb8a4(void *p);

inline void destroy(Obj_089433a8 *p) { p->vt[0](p); }

inline void free_heap(ObjectPool<Obj_089433a8> *pool, Obj_089433a8 *p)
{
    if (p) {
        pool->heap_count--;
        destroy(p);
        FUN_08adb8a4(p);
    }
}

extern "C" void FUN_089433a8(Base2_089433a8 &x)
{
    Obj_089433a8 *p = &static_cast<Obj_089433a8 &>(x);
    FUN_08ad3088(&DAT_08bef8f4);
    if (DAT_08bedec0.owns(p)) {
        DAT_08bedec0.put(p);
        destroy(p);
    } else {
        free_heap(&DAT_08bedec0, p);
    }
    FUN_08ad2810(&DAT_08bef8f4);
}
