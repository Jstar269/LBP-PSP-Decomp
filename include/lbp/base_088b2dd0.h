#ifndef LBP_BASE_088B2DD0_H
#define LBP_BASE_088B2DD0_H
/* The base class that 0x088b2dd0 constructs (vtable 0x08bb3250, destructor 0x088b2df4), and the map of resources that
   several of its classes hold. */
#include "lbp/map_tree.h"

struct Base_088b2dd0 {
    Base_088b2dd0(int priority, int kind);
    virtual ~Base_088b2dd0();
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    char unk_04[16];
};

struct Value_0883c080 {
    unsigned key;
    ObjRef ref;
};

typedef OwningMap<Value_0883c080, SystemHeapNodes> ResourceMap_0883c080;
ERASE_INSTANCE(Value_0883c080, SystemHeapNodes, FUN_0883c080);
extern "C" void FUN_0883c3b4(MapTree<Value_0883c080, SystemHeapNodes> *);     /* clear() */

#endif
