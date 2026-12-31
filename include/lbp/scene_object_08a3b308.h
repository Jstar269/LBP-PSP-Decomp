#ifndef LBP_SCENE_OBJECT_08A3B308_H
#define LBP_SCENE_OBJECT_08A3B308_H
/* Object with a matrix at +80 (base constructor FUN_08a7480c); its classes add their fields from +392 on. */
#include "lbp/vfpu.h"

/* A matrix that is also reached by its columns; a function returns it in memory. */
struct Matrix {
    union {
        M4 all;
        V4 col[4];
    };
    Matrix() {}
    Matrix(const Matrix &o) : all(o.all) {}
};

/* 116 bytes that the constructor copies to +188 of the object. */
struct SceneInit;

struct SceneObject {
    SceneObject(int a, const SceneInit *init, bool c, int d); /* FUN_08a7480c; init may be null */
    virtual void v0();
    virtual void v1();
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
    virtual void set_matrix(const M4 *m, bool notify);   /* slot 13, +52 */
    virtual void set_position(V4 position, bool notify); /* slot 14, +56 */
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual Matrix matrix() const;            /* slot 21, +84 */
    virtual void matrix_changed();            /* slot 22, +88 */
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();                       /* +108 */

    char pad_04[51];
    bool unk_37;
    char pad_38[24];
    Matrix unk_50;                            /* +80 */
    char pad_90[248];
};

/* The class whose slots 13 to 15 are FUN_08a31ba4, FUN_08a31d7c and FUN_08a32194 (vtable 0x08bc6978 and others). A class
   derived from it has FUN_08a3d800 in slot 13. */
struct CachedMatrixObject : SceneObject {
    char pad_188[168];
    bool unk_230;                             /* +560: set when the matrix changes; FUN_08a32074 (slot 21) clears it */
};

/* The class whose slot 13 is FUN_08a3b308 and whose update function is FUN_08a3b088. */
struct PlacedObject : SceneObject {
    char pad_188[88];
};

extern "C" void FUN_08a3b088(PlacedObject *o);

#endif
