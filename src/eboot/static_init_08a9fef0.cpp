/* LBPMATCH module=EBOOT.BIN start=0x08a9fef0 end=0x08aa01d0 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bf92fc */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* The map that the entries' destructors (0x08a9fdb0, 0x08a9fe20) take their key out of, and a mutex. */
#include "lbp/map_tree.h"
#include "lbp/static_holder.h"

extern "C" {
    int sceKernelCreateMutex(const char *name, unsigned attributes, int count, void *options);
    int sceKernelDeleteMutex(int mutex);
    extern const char DAT_08bb1518[];
}

/* Tree nodes that the global operator delete frees. */
struct PlainNodes_08a9fef0 {
    template <class Value> void destroy(Value *) {}
    void release(void *node, unsigned) { operator delete(node); }
};

struct Value_08a9fac4 {
    void *key;
    int mapped;   /* not known: no function that reads it was found */
};
ERASE_INSTANCE(Value_08a9fac4, PlainNodes_08a9fef0, FUN_08a9fac4);

struct Mutex_08a9fef0 {
    int id;

    Mutex_08a9fef0() { id = sceKernelCreateMutex(DAT_08bb1518, 0, 0, 0); }
    ~Mutex_08a9fef0() { sceKernelDeleteMutex(id); }
};

int DAT_08bf932c = dyn(9);
int DAT_08bf9328 = dyn(13);
int DAT_08bf9324 = dyn(25);
int DAT_08bf9320 = dyn(6);
int DAT_08bf931c = dyn(15);
int DAT_08bf9318 = dyn(15);
MapTree<Value_08a9fac4, PlainNodes_08a9fef0> DAT_08bf9300((TreeCompare()), PlainNodes_08a9fef0());
Mutex_08a9fef0 DAT_08bf92fc;

STATIC_HOLDER(Holder_08be83f0, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(Holder_08be83e8, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(Holder_08be83e0, DAT_08be83e0, DAT_08be8400);
