/* LBPMATCH module=EBOOT.BIN start=0x0881db7c end=0x0881dda0 symbol=FUN_0881db7c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v24, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"

struct ShapeProxy { CollisionShape *shape; };
struct BroadPhase {
    char pad_00[16];
    unsigned count;
    ShapeProxy *hits[2048];
};
struct AreaObject_0881db7c : SceneObject {
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual bool intersects(V4 low, V4 high);
};
struct AreaQuery_0881db7c {
    char pad_00[12];
    int unk_0c;
    char pad_10[32];
    List_088adcb8<SceneObject *> objects;
    char pad_38[32];
    ThingMap index;
    char pad_70[292];
    float x, y;
    char pad_19c[1184];
    bool dirty;
};
struct Insert_0881db7c {
    RbNode *node;
    bool added;
    Insert_0881db7c(RbNode *at, bool ok) : node(at), added(ok) {}
};
extern "C" {
void FUN_0881dadc(V4 *, V4 *, int, float, float);
unsigned FUN_08a16d7c(BroadPhase *, ShapeProxy **, unsigned, V4, V4);
void FUN_089757c0(int);
RbNode *FUN_0880c5ec(ThingMap *, const int &);
Insert_0881db7c FUN_0880d728(ThingMap *, const IdValue_08a51dec<SceneObject> &);

void FUN_0881db7c(AreaQuery_0881db7c *area)
{
    V4 low = VFPU(vzero_q)(), high = VFPU(vzero_q)();
    FUN_0881dadc(&low, &high, area->unk_0c, area->x, area->y);
    int indices[5];
    indices[0] = 0;
    indices[1] = 1;
    indices[2] = 2;
    indices[3] = 3;
    indices[4] = 4;
    int *i = indices;
    do {
        CollisionSpace *space = collisions()->spaces[*i];
        BroadPhase *phase = space->broadPhase;
        unsigned count = FUN_08a16d7c(phase, phase->hits, 2048, low, high);
        phase->count = count;
        if (count)
            FUN_089757c0(20);
        for (unsigned k = 0; k < count; ++k) {
            SceneObject *object = space->broadPhase->hits[k]->shape->owner->object;
            if (object)
                area->objects.push_back(object);
        }
    } while (++i != indices + 5);
    ItemVector<SceneObject> &active = FUN_08a50fbc()->active;
    for (unsigned i = 0; i < unsigned(active.finish - active.start); ++i) {
        if (!active.start[i]->v45())
            continue;
        AreaObject_0881db7c *object = static_cast<AreaObject_0881db7c *>(active.start[i]);
        if (object->intersects(low, high) && FUN_0880c5ec(&area->index, object->unk_04) == &area->index.header) {
            IdValue_08a51dec<SceneObject> pair;
            pair.first = object->unk_04;
            pair.second = object;
            FUN_0880d728(&area->index, pair);
        }
    }
    area->dirty = false;
}
}
