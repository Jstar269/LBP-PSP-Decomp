#ifndef LBP_THING_PARTS_08A74690_H
#define LBP_THING_PARTS_08A74690_H
/* Typed portions of the still opaque storage in Thing. These belong in thing_08a710e4.h once its users can be reverified. */
#include "lbp/thing_08a710e4.h"
#include "lbp/resource_slot.h"

struct ThingResource {
    SlotResource *resource;
    int unk_b8;
};
struct ThingStatus {
    int handle;
    bool active;
    int unk_17c;
};
struct ThingRotation {
    float unk_60, unk_64, unk_68, angle;
};

extern "C" {
    void FUN_08a3543c(Thing *, const Thing *, void *);
    void FUN_0880fa30(List_088adcb8<SceneObject *> *, const List_088adcb8<SceneObject *> &);
    SceneBody *FUN_08a08628(SceneBody *);
    PhysWorld_08a12b64 *FUN_08a10f1c();
    Body_08a0febc *FUN_08a10554(Body_08a0febc *, SceneBody *);
    void FUN_08a55c8c(ThingDescription *, ShapeRecord *const *);
}

struct ThingPlacement {
    ThingRotation rotation;
    int unk_12c;
    char matrix[sizeof(M4)];
};

inline void setPlacement(Thing *thing, const ThingDescription &desc, const M4 &matrix)
{
    thing->shape = desc.shape;
    __builtin_memcpy(thing->unk_c0, desc.unk_04, sizeof(desc.unk_04));
    __builtin_memcpy(thing->unk_110, desc.unk_54, sizeof(desc.unk_54));
    ThingPlacement placement;
    __builtin_memcpy(&placement.rotation, desc.unk_60, sizeof(placement.rotation));
    placement.unk_12c = desc.unk_70;
    __builtin_memcpy(placement.matrix, &matrix, sizeof(matrix));
    __builtin_memcpy(thing->unk_11c, &placement, sizeof(placement));
}
#endif
