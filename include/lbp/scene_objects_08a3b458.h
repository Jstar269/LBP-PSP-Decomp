#ifndef LBP_SCENE_OBJECTS_08A3B458_H
#define LBP_SCENE_OBJECTS_08A3B458_H
/* Classes derived from the objects the world finds by an id: their common base (constructor 0x08a3b458, which stores the kind
   at +0x98) and two of the classes above it. The number in a name is the address of a constructor or method. */
#include "lbp/scene_object_08a31c54.h"

struct Object_08a3b458 : SceneObject {
    int kind;
    char unk_9c[4];
    V4 lookAt;
    char unk_b0[304];

    Object_08a3b458(int id, int kind);
    ~Object_08a3b458();
};

/* Virtual table 0x08bc8fa8, 592 bytes. */
struct Object_08a87440 : Object_08a3b458 {
    V4 unk_1e0, unk_1f0, unk_200, unk_210;
    union {
        struct { float lookTime, moveTime, lookSpeed, moveSpeed; };
        struct { int unk_220, unk_224, unk_228, unk_22c; };
    };
    char unk_230;
    float unk_234, unk_238;
    union { void (*onMove)(); int unk_23c; };
    union { void (*onLook)(); int unk_240; };

    Object_08a87440(int id);
    ~Object_08a87440();
};

/* Virtual table 0x08bc6860 (constructor 0x08a5cf34, 768 bytes): follows another object. The class between the two
   (constructors 0x08a5be84 and 0x08a5bf98, up to +0x208) lies in unk_1e0. */
struct Object_08a5c384 : Object_08a3b458 {
    char unk_1e0[16];
    V4 unk_1f0;
    char unk_200[80];
    V4 offset;
    int target_id;
    SceneObject *target;

    ~Object_08a5c384();
};
#endif
