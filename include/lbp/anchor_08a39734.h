#ifndef LBP_ANCHOR_08A39734_H
#define LBP_ANCHOR_08A39734_H
/* An object that others are placed by: virtual function 21 returns its placement, three axes and a position. */
#include "lbp/vfpu.h"

struct Placement {
    V4 x, y, z, position;
    Placement();
    Placement(const Placement &);
};

struct Anchor {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual Placement placement();
};

extern "C" {
void *FUN_08a50fbc();
Anchor *FUN_08a52bb8(void *world, const int *id);
}
#endif
