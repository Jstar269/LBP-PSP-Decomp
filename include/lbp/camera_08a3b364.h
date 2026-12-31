#ifndef LBP_CAMERA_08A3B364_H
#define LBP_CAMERA_08A3B364_H
/* Camera with a view matrix, a projection matrix and the values the projection is built from. */
#include "lbp/vfpu.h"

struct CameraTarget;

struct Camera {
    const void *vt;
    char unk_04[76];
    RowMatrix world;
    char unk_90[8];
    CameraTarget *target;
    char unk_9c[4];
    V4 unk_a0;
    M4 view;
    M4 viewProjection;
    M4 projection;
    M4 inverse;
    V4 unk_1b0, unk_1c0;
    float fieldOfView, nearPlane, farPlane;
    bool starting;
};

struct Display {
    char unk_00[340];
    float aspect;
};

extern "C" {
Display *FUN_089ecaa8();
V4 FUN_08a3ad48(const Camera *, V4 point);
void FUN_08adac0c(M4 *inverse, const M4 *);
void FUN_0880bac8(V4 *, V4 x, V4 y, V4 z);
}
#endif
