#ifndef LBP_SCENE_TARGET_088117B0_H
#define LBP_SCENE_TARGET_088117B0_H
/* An object that is told a position or a whole matrix, and the counted reference that goes with a matrix (needs lbp/vfpu.h first). */
extern "C" void FUN_08adb8a4(void *);   /* operator delete */

struct Shared_088117b0 {
    virtual void destroy();
    int count;
};

struct SharedRef_088117b0 {
    Shared_088117b0 *p;
    SharedRef_088117b0() : p(0) {}
    ~SharedRef_088117b0()
    {
        Shared_088117b0 *r = p;
        if (r && --r->count == 0) {
            r->destroy();
            FUN_08adb8a4(r);
        }
    }
};

struct SceneTarget_088117b0;
struct SceneTargetVt_088117b0 {
    void *unk_00[14];
    void (*set_position)(SceneTarget_088117b0 *, V4, int);
    void *unk_3c[46];
    void *(*unk_f4)(SceneTarget_088117b0 *, V4, V4);
    void *unk_f8[2];
    void (*set_matrix)(SceneTarget_088117b0 *, const M4 *, SharedRef_088117b0 *, int, int, float);
};

struct SceneTarget_088117b0 {
    const SceneTargetVt_088117b0 *vt;
    char pad_04[124];
    V4 position;
};
#endif
