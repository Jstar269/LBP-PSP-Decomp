#ifndef LBP_THING_08A710E4_H
#define LBP_THING_08A710E4_H
/* An assembly object with a body and a shape record, as the small functions from 0x08a70e5c to 0x08a900c4 see it. */
#include "lbp/phys_world_08a12b64.h"
#include "lbp/scene_assembly_08a4e92c.h"

struct ShapeRecord;
extern "C" {
    void FUN_08a556bc(ShapeRecord *);
    void FUN_08a55004(ShapeRecord *from, ShapeRecord *to);
    void FUN_08a55714(ShapeRecord **slot);
}

/* Shape data: count entries at data. An object shares the record of its description or has a copy. */
struct ShapeRecord {
    int unk_00, unk_04;
    char unk_08[12];
    int unk_14;
    float unk_18, unk_1c;
    unsigned short count;
    unsigned short unk_22;
    void *data;

    ShapeRecord() { FUN_08a556bc(this); }
};

struct ThingDescription {
    ShapeRecord *shape;
    char unk_04[80];
    float unk_54[3];
    char unk_60[16];
    int unk_70;
};

struct Thing : AssemblyObject {
    SceneBody *part;                /* +0xa4 */
    Body_08a0febc *body;
    int unk_ac;
    struct PositionJoint *joint;    /* +0xb0: created by 0x08a71d2c (joint_08a0adf8.h) */
    char unk_b4[8];
    ShapeRecord *shape;
    char unk_c0[80];
    float unk_110[3];
    char unk_11c[84];
    int unk_170;
    char unk_174[12];
    void *replaced_data;            /* +0x180: used instead of the record's when it is set */
    unsigned short replaced_count;
};

/* The second object of a link, looked up by its id once. */
static inline Thing *secondThing(LinkObject *link)
{
    if (!link->second)
        link->second = FUN_08a52bb8(FUN_08a50fbc(), &link->second_id);
    return static_cast<Thing *>(link->second);
}

static inline void replaceShapeData(Thing *thing, void *data, unsigned short count)
{
    thing->replaced_data = data;
    thing->replaced_count = count;
}
#endif
