#ifndef LBP_LEVEL_ICON_08A59AE0_H
#define LBP_LEVEL_ICON_08A59AE0_H
/* The level icon in the front end (planet badge, moon light): which shapes of its model it shows, and its pictures. */
extern "C" int FUN_08a1d1bc(void *, int);
#include "lbp/resource_slot.h"

/* One bit per shape of a model, all set at first. */
struct ShapeBits;
extern "C" void FUN_08a1d2e8(ShapeBits *, int count);
struct ShapeBits {
    int *words;
    unsigned short count;
    ShapeBits(int n) { FUN_08a1d2e8(this, n); }
    static ShapeBits *create(int n) { return new ShapeBits(n); }
    void clear(int bit) { words[bit / 32] &= ~(1 << bit % 32); }
};

struct IconModel {
    char unk_00[28];
    int shape_count;
};

/* What the icon stands for; known by number only. */
enum IconKind { ICON_1 = 1, ICON_2, ICON_3, ICON_4 };

struct LevelIcon {
    virtual ~LevelIcon();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual IconModel *model();
    char unk_004[272];
    ResourceSlot picture;       /* +276 */
    ResourceSlot strip_on;
    ResourceSlot strip_off;
    ShapeBits *visible;         /* +288 */
    int unk_124;
    int face_shape;             /* +296 */
    int complete_shape;
    int ace_shape;
    int bag_shape;
    int heart_shape;
    int lights_shape1;          /* +316 */
    int lights_shape2;
    char unk_144[12];
    float unk_150;              /* +336 */
    float unk_154;
    int unk_158;
    float unk_15c;
    int unk_160;
    IconKind kind;              /* +356 */
};
#endif
