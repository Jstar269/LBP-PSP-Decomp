#ifndef LBP_PLACED_OBJECT_08A1139C_H
#define LBP_PLACED_OBJECT_08A1139C_H
/* The class with the virtual table 0x08bc3538 (0x08a1139c and 0x08a118b0 are its slots 13 and 14): an object with its place in
   the world at +80; the last row, +128, is the position. Slot 22 passes a changed place on to the object's physics body
   (0x08a74064). The scene objects (PA_08a35074 in target_ids.h) and the camera have the same slots and the same matrix. f6 and f7 are
   the destructors. */
#include "lbp/vfpu.h"
struct PlacedObject {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5();
    virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17();
    virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21();
    virtual void place_changed();
    char pad_04[76];
    union { M4 place; V4 rows[4]; };
};
#endif
