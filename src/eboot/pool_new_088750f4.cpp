/* LBPMATCH module=EBOOT.BIN start=0x088750f4 end=0x088751c8 symbol=FUN_088750f4 lang=c++ */
/* Clone of src/eboot/pool_new_08875020.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/pool_new_0883a3c8.cpp; exact match verified; names and types await human review. */
#include "lbp/object_pool.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern PoolMutex DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
extern "C" void FUN_08945974(void *o);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct Obj_088750f4 {
    char pad[112];
    Obj_088750f4() { FUN_08945974(this); }
};

extern ObjectPool<Obj_088750f4> DAT_08bedec0;

inline Obj_088750f4 *make()
{
    Obj_088750f4 *o;
    if (DAT_08bedec0.top < DAT_08bedec0.cap) {
        o = new (DAT_08bedec0.stack[DAT_08bedec0.top++]) Obj_088750f4;
    } else {
        DAT_08bedec0.heap_count++;
        o = new (16, 0, 0) Obj_088750f4;
    }
    return o;
}

extern "C" PoolHandle<Obj_088750f4> FUN_088750f4()
{
    PoolHandle<Obj_088750f4> h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_088750f4 *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
