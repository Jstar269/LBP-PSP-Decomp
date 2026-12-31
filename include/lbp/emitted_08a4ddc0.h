#ifndef LBP_EMITTED_08A4DDC0_H
#define LBP_EMITTED_08A4DDC0_H
/* The list of emitted objects and the placement saved with each one. */
#include "lbp/scene_object_08a31c54.h"

struct EmittedChild {
    SceneObject *object;
    int unk_04;
    M4 local;

    EmittedChild(const EmittedChild &child)
        : object(child.object), unk_04(child.unk_04), local(child.local) {}
    EmittedChild &operator=(const EmittedChild &child)
    {
        object = child.object;
        unk_04 = child.unk_04;
        local = child.local;
        return *this;
    }
};

typedef List_088adcb8<EmittedChild> EmittedChildren;
#endif
