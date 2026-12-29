#ifndef LBP_LEVEL_OBJECT_08A54F2C_H
#define LBP_LEVEL_OBJECT_08A54F2C_H
/* The scene objects that are drawn from a layout and a list of parts (C++). */
#include "lbp/scene_assembly_08a4e92c.h"
#include "lbp/phys_world_08a12b64.h"
#include "lbp/resource_slot.h"

/* An object drawn from a layout and a list of parts. */
struct VisualPart {
    SlotResource *resource;
    char unk_04[236];
};
struct PartList : List_088adcb8<VisualPart *> {
    PartList() { head.next = &head; head.prev = &head; }
};
struct PartLayout {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void *resource();       /* +0x0c */
};
struct PartSource { int unk_00[6]; };
struct VisualOptions {
    char unk_00[116];
    int part_count;
    PartSource *parts;
};
struct LayoutObject : SceneObject {
    LayoutObject(void *resource, VisualOptions *options, bool, int id);
    virtual void v0();

    char unk_98[240];
    PartLayout *layout;             /* +0x188 */
    char unk_18c[168];
};
struct VisualObject : LayoutObject {
    VisualObject(void *resource, VisualOptions *options, bool, int id);
    virtual void v0();

    PartList parts;                 /* +0x234 */
    unsigned char unk_23c;
};

/* Clears the parent's id. The original made the texts of two ids first, probably for a message. */
inline void clearParent(SceneObject *object)
{
    FUN_08a9d390(-1);
    FUN_08a9d390(-1);
    object->parent_id = -1;
}

extern "C" PhysWorld_08a12b64 *FUN_08a10f1c();

#endif
