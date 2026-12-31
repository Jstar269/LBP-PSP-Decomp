#ifndef LBP_SPRAY_08A42C70_H
#define LBP_SPRAY_08A42C70_H
/* The spray descriptor and the moving emitters that keep a copy at +0x264. */
#include "lbp/vfpu.h"
#include "lbp/thrown_part_08a4897c.h"

struct SpraySettings : ThrowSource {
    int unk_70;
    float rate;
    int unk_78;
    unsigned flags;
    float speed;
    int unk_84, unk_88, unk_8c;
};

struct EmitterBase {
    EmitterBase(int, SpraySettings *, bool, int);
    virtual void v0();
    char pad_04[444];
    V4 offset;
    char pad_1d0[96];
    bool moved;
    char pad_231[51];
};

extern "C" void FUN_08a558d8(SpraySettings *);

struct Spray : EmitterBase {
    virtual void v0();
    SpraySettings settings;
    float rateSquared;
    bool unk_2f8, unk_2f9, fixed;
    int unk_2fc;

    Spray(int id, SpraySettings *source, int type) : EmitterBase(id, source, true, type)
    {
        FUN_08a558d8(&settings);
        unk_2f8 = false;
        fixed = false;
        unk_2fc = 0;
        settings = *source;
        rateSquared = settings.rate * settings.rate;
    }
    void place(float distance, float depth)
    {
        V4 v;
        v = VFPU(seti)(v, 0, 0);
        v = VFPU(set)(v, -distance, 1);
        v = VFPU(set)(v, depth, 2);
        v = VFPU(set)(v, 1.0f, 3);
        offset = v;
        moved = true;
        unk_2f9 = false;
    }
};
#endif
