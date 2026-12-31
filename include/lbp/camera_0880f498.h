#ifndef LBP_CAMERA_0880F498_H
#define LBP_CAMERA_0880F498_H
/* The active camera, set by FUN_08a3a7e4: 0x0897a878 projects points onto the screen with its matrix at +240. Constructor 0x08a5cf34,
   which sets mode 2, unk_228 to 1.6 and the offset to zero. Only the members that the vector sources read or write. */
#include "lbp/placed_object_08a1139c.h"
#include "lbp/rd3b_list.h"
struct Camera : PlacedObject {
    char unk_90[8];
    int mode;
    char unk_9c[0x208 - 0x9c];
    bool unk_208, unk_209;
    char unk_20a[10];
    ListLink influences;
    float blend, fadeIn, fadeOut;
    float unk_228;
    char unk_22c[4];
    V4 offset;              /* added to the point it looks at */
};
extern Camera *DAT_08bf6c5c;
#endif
