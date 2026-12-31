#ifndef LBP_SHAPE_FACTORY_08A438B8_H
#define LBP_SHAPE_FACTORY_08A438B8_H
/* Scene objects created from a shape and positioned relative to their second matrix axis. */
#include "lbp/thing_08a710e4.h"

struct ShapeInit_08a438b8 : ThingDescription {
    float rate;
    int unk_78;
    unsigned flags;
    char pad_80[16];
};

extern "C" {
int FUN_089ecf50(float);
float FUN_089ece58(int);
float FUN_089ece70(int);
void FUN_08a558d8(ShapeInit_08a438b8 *);
int snprintf(char *, unsigned, const char *, ...);
extern int DAT_08bf36e8;
}

struct LocalShape_08a438b8 : ShapeRecord {
    ~LocalShape_08a438b8() { delete[] static_cast<V4 *>(data); }
};

// This branch uses slot 15 for a two-dimensional position and a notification flag.
struct ShapePlacement_08a438b8 : Base_08bc3f90 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void setPosition2(V4, int);
    char pad_04[76];
    RowMatrix matrix;
    char pad_90[256];
    RowMatrix local;
    char pad_1d0[96];
    bool dirty;
};

struct ShapePart_08a438b8 : ShapePlacement_08a438b8 {
    ShapePart_08a438b8(void *, ShapeInit_08a438b8 *, int, int);
    char pad_231[51];
};

struct SprayPart_08a438b8 : ShapePart_08a438b8 {
    virtual void v0();
    ShapeInit_08a438b8 desc;
    float rateSquared;
    bool unk_2f8, unk_2f9, unk_2fa;
    int unk_2fc;

    SprayPart_08a438b8(void *owner, ShapeInit_08a438b8 *init, int kind)
        : ShapePart_08a438b8(owner, init, 1, kind)
    {
        FUN_08a558d8(&desc);
        unk_2f8 = false;
        unk_2fa = false;
        unk_2fc = 0;
        desc = *init;
        rateSquared = desc.rate * desc.rate;
        unk_2f9 = false;
    }
};
#endif
