#ifndef LBP_WORLD_QUERY_088135AC_H
#define LBP_WORLD_QUERY_088135AC_H

/* Spatial queries shared by contact tests and per-world removal. */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"

struct ShapeProxy {
    CollisionShape *shape;
};

struct BroadPhase {
    char pad_00[16];
    unsigned count;
    ShapeProxy *results[2048];
};

extern "C" unsigned FUN_08a16d7c(BroadPhase *, V4, V4, ShapeProxy **, int);

inline unsigned queryBounds(CollisionSpace *world, V4 lower, V4 upper)
{
    BroadPhase *query = world->broadPhase;
    return query->count = FUN_08a16d7c(query, lower, upper, query->results, 2048);
}

#endif
