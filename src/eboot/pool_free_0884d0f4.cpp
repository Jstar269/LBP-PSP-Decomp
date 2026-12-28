/* LBPMATCH module=EBOOT.BIN start=0x0884d0f4 end=0x0884d1dc symbol=FUN_0884d0f4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_free_08943ae8.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

extern PoolMutex DAT_08bef8f4;

struct Base1_0884d0f4 {
    void (**vt)(void *);
    char pad[4];
};
struct Base2_0884d0f4 {
    char pad[92];
};
struct Obj_0884d0f4 : Base1_0884d0f4, Base2_0884d0f4 {};

extern ObjectPool<Obj_0884d0f4> DAT_08bedbe0;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adb8a4(void *p);

inline void destroy(Obj_0884d0f4 *p) { p->vt[0](p); }

inline void free_heap(ObjectPool<Obj_0884d0f4> *pool, Obj_0884d0f4 *p)
{
    if (p) {
        pool->heap_count--;
        destroy(p);
        FUN_08adb8a4(p);
    }
}

extern "C" void FUN_0884d0f4(Base2_0884d0f4 &x)
{
    Obj_0884d0f4 *p = &static_cast<Obj_0884d0f4 &>(x);
    FUN_08ad3088(&DAT_08bef8f4);
    if (DAT_08bedbe0.owns(p)) {
        DAT_08bedbe0.put(p);
        destroy(p);
    } else {
        free_heap(&DAT_08bedbe0, p);
    }
    FUN_08ad2810(&DAT_08bef8f4);
}
