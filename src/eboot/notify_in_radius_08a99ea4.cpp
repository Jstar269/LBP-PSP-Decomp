/* LBPMATCH module=EBOOT.BIN start=0x08a99ea4 end=0x08a9a040 symbol=FUN_08a99ea4 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v19, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/game_world_088fb9d0.h"
#include "lbp/global_08a50fbc.h"

extern "C" void FUN_0890d3a4(Countdown *, int);

static inline GameWorld *game()
{
    FUN_08a50fbc();
    return DAT_08bf7304;
}

static inline bool inRadius(SceneObject *object, V4 centre, float radiusSquared)
{
    V4 position = point2(object->v21().position);
    V4 d = point2(sub2(position, centre));
    return value(VFPU(vdot_p)(d, d)) <= radiusSquared;
}

extern "C" void FUN_08a99ea4(SceneObject *source, float radius)
{
    float radiusSquared = radius * radius;
    V4 centre = point2(source->v21().position);
    if (inRadius(game(), centre, radiusSquared) && !game()->unk_6b1)
        FUN_0890d3a4(&game()->countdown, 2);
    const ThingMap &objects = FUN_08a50fbc()->live.by_type[5];
    for (ThingMap::const_iterator it = objects.begin(); it != objects.end(); ++it) {
        SceneObject *object = it->second;
        if (object && inRadius(object, centre, radiusSquared))
            object->v42(0);
    }
}
