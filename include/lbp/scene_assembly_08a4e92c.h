#ifndef LBP_SCENE_ASSEMBLY_08A4E92C_H
#define LBP_SCENE_ASSEMBLY_08A4E92C_H
/* Scene objects joined into one assembly. */
#include "lbp/scene_object_08a31c54.h"
#include "lbp/list_assign_088adcb8.h"

/* An object that belongs to an assembly: its root (0 when it is the root itself) and the root's members. */
struct Thing;                       /* thing_08a710e4.h */
struct AssemblyObject : SceneObject {
    Thing *root;
    List_088adcb8<SceneObject *> members;
};
#endif
