#ifndef LBP_WIDGET_BOUNDS_08A5CF34_H
#define LBP_WIDGET_BOUNDS_08A5CF34_H
/* Widget position, parent notification and rectangle transformation. */
#include "lbp/canvas_clip_089692b0.h"

struct WidgetTransform_08a5cf34 {
    union {
        M4 matrix;
        RowMatrix rows;
        struct {
            float scaleX;
            char pad_04[16];
            float scaleY;
            char pad_18[40];
        };
    };
    int mode;
    char pad_44[12];
};

struct PositionedWidget_08a5cf34 {
    virtual void slot_00();
    virtual void release();
    virtual void slot_08();
    virtual void slot_0c();
    virtual void changed(unsigned);
    virtual void slot_14();
    virtual void slot_18();
    virtual void slot_1c();
    virtual void slot_20();
    virtual void slot_24();
    virtual void slot_28();
    virtual void invalidate(unsigned);
    unsigned flags;
    PositionedWidget_08a5cf34 *parent;
    DrawRect_089692b0 rect;
    WidgetTransform_08a5cf34 *transform;

};

extern "C" {
void FUN_0896b048(PositionedWidget_08a5cf34 *, unsigned char);
void FUN_089e1a14(float, float, WidgetTransform_08a5cf34 *, int, DrawRect_089692b0 *);
DrawRect_089692b0 FUN_0896b138(PositionedWidget_08a5cf34 *, PositionedWidget_08a5cf34 *);
}
#endif
