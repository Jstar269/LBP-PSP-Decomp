#ifndef LBP_MAP_TREE_H
#define LBP_MAP_TREE_H

/* Counted references as the values of an owning map (owning_map.h). */
#include "lbp/owning_map.h"
#include "lbp/locked_delete_ref.h"

/* A reference to a message object, dropped under the message lock. */
struct MessageRef {
    LockedRef *object;

    MessageRef() : object(0) {}
    ~MessageRef() { releaseMessage(object); }
};

struct Obj;
extern "C" void FUN_088050b8(Obj *o);

/* A reference to a resource, dropped by the out-of-line release. */
struct ObjRef {
    Obj *object;

    ObjRef() : object(0) {}
    ~ObjRef()
    {
        if (object)
            FUN_088050b8(object);
    }
};

#endif
