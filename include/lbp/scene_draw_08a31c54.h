#ifndef LBP_SCENE_DRAW_08A31C54_H
#define LBP_SCENE_DRAW_08A31C54_H
/* What the draw methods of scene objects share: the space left in the display list and the visibility test. */
#include "lbp/scene_object_08a31c54.h"
#include "lbp/rd4a_gecmd.h"

extern "C" void FUN_08980340(const SceneMatrix &transform, float value);

static inline bool isShown(const SceneObject *object)
{
    bool flagged = isFlagSet();
    return object->visible && !object->hidden && (flagged || !object->hidden_unless_flagged);
}
#endif
