#ifndef LBP_LAYOUT_ITEM_089D2EE8_H
#define LBP_LAYOUT_ITEM_089D2EE8_H
/* An item of a screen layout: its rectangle, and the matrix that follows the rectangle (needs lbp/vfpu.h first). */
#include "lbp/rows_089d90e8.h"

struct LayoutRect {
    short x, y, w, h;
};

struct LayoutMatrix {
    Rows scale;
    int align;              /* which point of the rectangle the matrix keeps in place (0x089e1a14) */
};

extern "C" void FUN_089e1a14(LayoutMatrix *, float, float, int, const LayoutRect *);

struct LayoutItem {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void child_changed(unsigned flags);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void changed(unsigned flags);
    unsigned flags;
    LayoutItem *parent;
    LayoutRect rect;
    LayoutMatrix *matrix;

    void place()
    {
        if (matrix) {
            FUN_089e1a14(matrix, VFPU(get)(VFPU(raw)(matrix->scale.f[0]), 0),
                         VFPU(get)(VFPU(raw)(matrix->scale.f[5]), 0), matrix->align, &rect);
        }
    }
    void move(short x, short y)
    {
        if (rect.x != x || rect.y != y) {
            rect.x = x;
            rect.y = y;
            unsigned f = flags | 0x10;
            LayoutItem *p = parent;
            if (p)
                p->child_changed(f);
            changed(0x10);
            place();
        }
    }
    void resize(short w, short h)
    {
        if (rect.w != w || rect.h != h) {
            rect.w = w;
            rect.h = h;
            changed(0x20);
            place();
        }
    }
    void set_rect(const LayoutRect &r)
    {
        unsigned what = 0;
        if (rect.x != r.x || rect.y != r.y)
            what = 0x10;
        if (rect.w != r.w || rect.h != r.h)
            what |= 0x20;
        if (what) {
            rect = r;
            changed(what);
            place();
        }
    }
};
#endif
