#ifndef LBP_SWEPT_SHAPE_08A76DE8_H
#define LBP_SWEPT_SHAPE_08A76DE8_H
/* Shapes with a size and a depth on top of the 128-byte shape of 0x08a0ae2c (which takes two vectors in VFPU registers). */
struct ShapeOwner;
struct ShapePose { float words[8]; };
struct ShapeBody;

struct SweptShape {
    const void *vtable;
    char unk_04[8];
    int kind;
    char unk_10[112];
    float width, height;
    int unk_88;
    int unk_8c[2];
    int unk_94, unk_98, unk_9c;
    int unk_a0;
    int unk_a4, unk_a8, unk_ac;
    float bottom;
    unsigned flags;
};
extern "C" {
    void FUN_08a0ae2c(SweptShape *, int, int, unsigned char fixed, ShapeOwner *const *owner, float depth);
    void *FUN_08a9e838(unsigned);
    void FUN_08a0d1c4(ShapeBody *, const ShapePose *, float margin);
}
#endif
