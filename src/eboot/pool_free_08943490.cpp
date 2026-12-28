/* LBPMATCH module=EBOOT.BIN start=0x08943490 end=0x08943570 symbol=FUN_08943490 lang=c++ */
/* Clone of src/eboot/pool_free_089433a8.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_free_08943738.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

extern PoolMutex DAT_08bef8f4;

struct Base1_08943490 {
    void (**vt)(void *);
    char pad[100];
};
struct Base2_08943490 {
    char pad[8];
};
struct Obj_08943490 : Base1_08943490, Base2_08943490 {};

extern ObjectPool<Obj_08943490> DAT_08beded8;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void FUN_08adb8a4(void *p);

inline void destroy(Obj_08943490 *p) { p->vt[0](p); }

inline void free_heap(ObjectPool<Obj_08943490> *pool, Obj_08943490 *p)
{
    if (p) {
        pool->heap_count--;
        destroy(p);
        FUN_08adb8a4(p);
    }
}

extern "C" void FUN_08943490(Base2_08943490 &x)
{
    Obj_08943490 *p = &static_cast<Obj_08943490 &>(x);
    FUN_08ad3088(&DAT_08bef8f4);
    if (DAT_08beded8.owns(p)) {
        DAT_08beded8.put(p);
        destroy(p);
    } else {
        free_heap(&DAT_08beded8, p);
    }
    FUN_08ad2810(&DAT_08bef8f4);
}
