/* LBPMATCH module=EBOOT.BIN start=0x088b37b8 end=0x088b3898 symbol=FUN_088b37b8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_free_08943738.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

extern PoolMutex DAT_08bef8f4;

struct Base1_088b37b8 {
    void (**vt)(void *);
    char pad[4];
};
struct Base2_088b37b8 {
    char pad[16];
};
struct Obj_088b37b8 : Base1_088b37b8, Base2_088b37b8 {};

extern ObjectPool<Obj_088b37b8> DAT_08be8430;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adb8a4(void *p);

inline void destroy(Obj_088b37b8 *p) { p->vt[0](p); }

inline void free_heap(ObjectPool<Obj_088b37b8> *pool, Obj_088b37b8 *p)
{
    if (p) {
        pool->heap_count--;
        destroy(p);
        FUN_08adb8a4(p);
    }
}

extern "C" void FUN_088b37b8(Base2_088b37b8 &x)
{
    Obj_088b37b8 *p = &static_cast<Obj_088b37b8 &>(x);
    FUN_08ad3088(&DAT_08bef8f4);
    if (DAT_08be8430.owns(p)) {
        DAT_08be8430.put(p);
        destroy(p);
    } else {
        free_heap(&DAT_08be8430, p);
    }
    FUN_08ad2810(&DAT_08bef8f4);
}
