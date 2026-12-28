/* LBPMATCH module=EBOOT.BIN start=0x0884d2d4 end=0x0884d3b4 symbol=FUN_0884d2d4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_free_08943e90.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

extern PoolMutex DAT_08bef8f4;

struct Base1_0884d2d4 {
    void (**vt)(void *);
    char pad[4];
};
struct Base2_0884d2d4 {
    char pad[60];
};
struct Obj_0884d2d4 : Base1_0884d2d4, Base2_0884d2d4 {};

extern ObjectPool<Obj_0884d2d4> DAT_08bedbf8;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adb8a4(void *p);

inline void destroy(Obj_0884d2d4 *p) { p->vt[0](p); }

inline void free_heap(ObjectPool<Obj_0884d2d4> *pool, Obj_0884d2d4 *p)
{
    if (p) {
        pool->heap_count--;
        destroy(p);
        FUN_08adb8a4(p);
    }
}

extern "C" void FUN_0884d2d4(Base2_0884d2d4 &x)
{
    Obj_0884d2d4 *p = &static_cast<Obj_0884d2d4 &>(x);
    FUN_08ad3088(&DAT_08bef8f4);
    if (DAT_08bedbf8.owns(p)) {
        DAT_08bedbf8.put(p);
        destroy(p);
    } else {
        free_heap(&DAT_08bedbf8, p);
    }
    FUN_08ad2810(&DAT_08bef8f4);
}
