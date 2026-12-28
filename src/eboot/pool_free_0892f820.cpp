/* LBPMATCH module=EBOOT.BIN start=0x0892f820 end=0x0892f900 symbol=FUN_0892f820 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_free_0894d4fc.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

extern PoolMutex DAT_08bef8f4;

struct Base1_0892f820 {
    void (**vt)(void *);
    char pad[4];
};
struct Base2_0892f820 {
    char pad[64];
};
struct Obj_0892f820 : Base1_0892f820, Base2_0892f820 {};

extern ObjectPool<Obj_0892f820> DAT_08bee614;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adb8a4(void *p);

inline void destroy(Obj_0892f820 *p) { p->vt[0](p); }

inline void free_heap(ObjectPool<Obj_0892f820> *pool, Obj_0892f820 *p)
{
    if (p) {
        pool->heap_count--;
        destroy(p);
        FUN_08adb8a4(p);
    }
}

extern "C" void FUN_0892f820(Base2_0892f820 &x)
{
    Obj_0892f820 *p = &static_cast<Obj_0892f820 &>(x);
    FUN_08ad3088(&DAT_08bef8f4);
    if (DAT_08bee614.owns(p)) {
        DAT_08bee614.put(p);
        destroy(p);
    } else {
        free_heap(&DAT_08bee614, p);
    }
    FUN_08ad2810(&DAT_08bef8f4);
}
