/* LBPMATCH module=EBOOT.BIN start=0x0880f4dc end=0x0880f6ec symbol=FUN_0880f4dc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v23, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/world_query_088135ac.h"

// The query interface supplies the signature behind CollisionShape::slot2.
// Both shape kinds take a point and write the closest point and normal.
struct PointQuery_0880f4dc {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual float distance(V4 point, V4 *closest, V4 *normal) = 0;
};

struct Nearest_0880f4dc {
    char pad_00[976];
    CollisionShape *shape;
    V4 closest, normal;
    float distance;
    int world;
};

extern "C" bool FUN_0880b6b0(Nearest_0880f4dc *, SceneObject *);

extern "C" bool FUN_0880f4dc(Nearest_0880f4dc *self, const V4 &lower, const V4 &upper,
                                  const V4 &point, const int &worldIndex)
{
    CollisionSpace *world = collisions()->spaces[worldIndex];
    unsigned count = queryBounds(world, lower, upper);
    bool found = false;
    if (count) {
        unsigned i = 0;
        do {
            CollisionShape *shape = world->broadPhase->results[i]->shape;
            V4 closest = VFPU(vzero_q)();
            V4 normal = VFPU(vzero_q)();
            if (shape->kind() == 1) {
                float distance = reinterpret_cast<PointQuery_0880f4dc *>(shape)->distance(
                    point, &closest, &normal);
                if (FUN_0880b6b0(self, shape->owner->object) &&
                    (self->distance < 0.0f || distance < self->distance)) {
                    self->distance = distance;
                    self->closest = closest;
                    self->normal = normal;
                    self->shape = shape;
                    self->world = worldIndex;
                    found = true;
                }
            } else if (shape->kind() == 0) {
                float distance = reinterpret_cast<PointQuery_0880f4dc *>(shape)->distance(
                    point, &closest, &normal);
                if (FUN_0880b6b0(self, shape->owner->object) &&
                    (self->distance < 0.0f || distance < self->distance)) {
                    self->closest = closest;
                    self->normal = normal;
                    self->distance = distance;
                    self->shape = shape;
                    self->world = worldIndex;
                    found = true;
                }
            }
        } while (++i != count);
    }
    return found;
}
