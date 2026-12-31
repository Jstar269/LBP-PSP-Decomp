#ifndef LBP_MATRIX_OBJECT_0880C560_H
#define LBP_MATRIX_OBJECT_0880C560_H
/* An object with a position, whose virtual function in slot 21 returns its matrix; the object that 0x08bf7304 points to is one. */
#include "lbp/matrix_rows_08960058.h"

struct MatrixObject {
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
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual MatrixRows matrix();
    char pad_04[49];
    bool unk_35;
    char pad_36[74];
    V4 pos;                /* +128 */
};

#endif
