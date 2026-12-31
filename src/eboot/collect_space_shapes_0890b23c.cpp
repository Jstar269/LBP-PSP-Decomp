/* LBPMATCH module=EBOOT.BIN start=0x0890b23c end=0x0890b528 symbol=FUN_0890b23c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v30, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/game_world_088fb9d0.h"
#include "lbp/thing_08a710e4.h"

struct ShapeProxy {
    CollisionShape *shape;
    char pad_04[28];
};
struct BroadPhase {
    char pad_00[16];
    unsigned count;
    ShapeProxy *results[2048];
};

struct CandidateThing_0890b23c : Thing {
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual int excluded();
};
struct Material_0890b23c : CollisionMaterial {
    char pad_0c[12];
    bool marked;
};
struct SpaceOrder_0890b23c {
    int index[2];
};

struct NearbyShapes_0890b23c {
    struct Hit {
        CollisionShape *shape;
        bool marked;
    } hits[60];
    unsigned count;

    bool contains(CollisionShape *shape) const
    {
        for (unsigned i = 0; i < count; ++i) {
            if (hits[i].shape == shape)
                return true;
        }
        return false;
    }

    void add(CollisionShape *shape, bool marked)
    {
        if (count >= 59 || contains(shape))
            return;
        hits[count].shape = shape;
        hits[count].marked = marked;
        ++count;
    }
};

extern const SpaceOrder_0890b23c DAT_08bb6000;
extern const int DAT_08bdc448[2];
extern CollisionSystem *DAT_08be84a4;
extern "C" unsigned FUN_08a16d7c(BroadPhase *, ShapeProxy **, unsigned, V4, V4);

extern "C" void FUN_0890b23c(NearbyShapes_0890b23c *nearby, unsigned char markedOnly, V4 a, V4 b)
{
    for (int i = 0; i < 60; ++i) {
        nearby->hits[i].shape = 0;
        nearby->hits[i].marked = false;
    }
    nearby->count = 0;
    FUN_08a50fbc();
    GameWorld *world = DAT_08bf7304;
    SpaceOrder_0890b23c order = DAT_08bb6000;
    if (FUN_0890a62c(world) == 3) {
        order.index[0] = 1;
        order.index[1] = 0;
    }
    for (int pass = 0; pass < 2; ++pass) {
        int spaceIndex = DAT_08bdc448[order.index[pass]];
        if (pass == 1 && (world->flags & 4))
            continue;
        CollisionSpace *space = DAT_08be84a4->spaces[spaceIndex];
        BroadPhase *phase = space->broadPhase;
        unsigned count = phase->count = FUN_08a16d7c(phase, phase->results, 2048, a, b);
        for (unsigned i = 0; i < count; ++i) {
            CollisionShape *shape = space->broadPhase->results[i]->shape;
            SceneObject *object = shape->owner->object;
            if (object == world)
                continue;
            CandidateThing_0890b23c *thing = static_cast<CandidateThing_0890b23c *>(object);
            if (thing->excluded() || (shape->flags & 0x200) || thing->unk_170 > 0)
                continue;
            const Material_0890b23c *material = static_cast<const Material_0890b23c *>(FUN_089ed768(shape->material));
            bool materialFlag = material->marked;
            bool marked = shape->owner->object->unk_36 || materialFlag;
            if (markedOnly) {
                if (marked)
                    nearby->add(shape, true);
            } else {
                nearby->add(shape, marked);
            }
        }
    }
}
