#ifndef LBP_TARGET_SWITCH_08A39464_H
#define LBP_TARGET_SWITCH_08A39464_H
/* The link between two objects that switches its targets (virtual table 0x08bc4810); the destructors 0x08a39a14 and
   0x08a39a9c call the class Obj_08a39aa8. */
#include "lbp/scene_object_08a31c54.h"

struct SwitchLink : LinkObject {
    float unk_ec;
    float unk_f0;
    int active;
    int was_active;
    int unk_fc;

    SwitchLink(int, int, unsigned char, int);
    SwitchLink() : LinkObject(6) {}
    virtual void v2();
    virtual void setMode(int mode);
    virtual void v69(int *, int *);
    virtual void v70();
};

#endif
