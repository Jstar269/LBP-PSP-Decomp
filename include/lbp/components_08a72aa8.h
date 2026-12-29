#ifndef LBP_COMPONENTS_08A72AA8_H
#define LBP_COMPONENTS_08A72AA8_H
/* Connected body groups and the output cursor used by the two recursive traversals. */
#include "lbp/scene_object_08a31c54.h"

template<class T>
struct Component_08a72aa8 {
    unsigned count;
    T **members;
    T ***cursor;

    void add(T *member)
    {
        ++count;
        *(*cursor)++ = member;
    }
};

typedef Component_08a72aa8<SceneBody> BodyGroup_08a72aa8;
struct Groups_08a72aa8 {
    int unk_00;
    int count;
    BodyGroup_08a72aa8 *groups;
};
#endif
