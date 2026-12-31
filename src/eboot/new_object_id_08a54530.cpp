/* LBPMATCH module=EBOOT.BIN start=0x08a54530 end=0x08a54608 symbol=FUN_08a54530 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

extern "C" {
    unsigned FUN_08baa1a4();                                    /* sceKernelGetSystemTimeLow */
    RbNode *FUN_0880c280(RbTree *map, const unsigned &id);      /* std::map::find */
}

inline unsigned sizeOf(const RbTree &map) { return map.count; }

inline SceneObject *lookUp(RbTree &map, unsigned id)
{
    RbNode *found = FUN_0880c280(&map, id);
    return found == &map.header ? 0 : static_cast<ThingMapNode *>(found)->value.second;
}
inline SceneObject *findById(Global_08a50fbc *world, unsigned id)
{
    if (sizeOf(world->pending.by_id) == 0) {
        RbNode *found = FUN_0880c280(&world->live.by_id, id);
        return found == &world->live.by_id.header ? 0 : static_cast<ThingMapNode *>(found)->value.second;
    }
    return lookUp(world->pending.by_id, id);
}
/* An id no object has yet: the time in microseconds, taken again until it is free. */
extern "C" unsigned FUN_08a54530(Global_08a50fbc *self)
{
    unsigned id = FUN_08baa1a4();
    while (findById(self, id) != 0)
        id = FUN_08baa1a4();
    (FUN_08a9d390(id));
    return id;
}
