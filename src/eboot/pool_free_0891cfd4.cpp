/* LBPMATCH module=EBOOT.BIN start=0x0891cfd4 end=0x0891d0bc symbol=FUN_0891cfd4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_free_0894d40c.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

extern PoolMutex DAT_08bef8f4;

struct Base1_0891cfd4 {
    void (**vt)(void *);
    char pad[4];
};
struct Base2_0891cfd4 {
    char pad[432];
};
struct Obj_0891cfd4 : Base1_0891cfd4, Base2_0891cfd4 {};

extern ObjectPool<Obj_0891cfd4> DAT_08bef670;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adb8a4(void *p);

inline void destroy(Obj_0891cfd4 *p) { p->vt[0](p); }

inline void free_heap(ObjectPool<Obj_0891cfd4> *pool, Obj_0891cfd4 *p)
{
    if (p) {
        pool->heap_count--;
        destroy(p);
        FUN_08adb8a4(p);
    }
}

extern "C" void FUN_0891cfd4(Base2_0891cfd4 &x)
{
    Obj_0891cfd4 *p = &static_cast<Obj_0891cfd4 &>(x);
    FUN_08ad3088(&DAT_08bef8f4);
    if (DAT_08bef670.owns(p)) {
        DAT_08bef670.put(p);
        destroy(p);
    } else {
        free_heap(&DAT_08bef670, p);
    }
    FUN_08ad2810(&DAT_08bef8f4);
}
