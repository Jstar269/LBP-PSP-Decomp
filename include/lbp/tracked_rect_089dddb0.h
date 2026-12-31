#ifndef LBP_TRACKED_RECT_089DDDB0_H
#define LBP_TRACKED_RECT_089DDDB0_H
/* Widget outline interpolated between the previous and current targets. */
#include "lbp/widget_bounds_08a5cf34.h"

struct RectTarget_089dddb0 {
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual void slot_0c();
    virtual void slot_10();
    virtual void slot_14();
    virtual void slot_18();
    virtual void slot_1c();
    virtual void slot_20();
    virtual void slot_24();
    virtual void slot_28();
    virtual void slot_2c();
    virtual void slot_30();
    virtual void slot_34();
    virtual void slot_38();
    virtual void slot_3c();
    virtual void slot_40();
    virtual void slot_44();
    virtual void slot_48();
    virtual PositionedWidget_08a5cf34 *widget();
};

struct RectFloats_089dddb0 {
    float x, y, width, height;
    explicit RectFloats_089dddb0(const DrawRect_089692b0 &r)
        : x(r.x), y(r.y), width(r.width), height(r.height) {}
};

struct RectTrack_089dddb0 {
    float unk_00, progress;
    bool active;
    char pad_09[7];
    RectFloats_089dddb0 from;
    V4 target, current;

    void finish()
    {
        current = target;
        progress = 1.0f;
        active = false;
    }
};

struct TrackedRect_089dddb0 {
    char pad_00[8];
    PositionedWidget_08a5cf34 *parent;
    RectTarget_089dddb0 *target, *previous;

    DrawRect_089692b0 expanded(RectTarget_089dddb0 *item, const short &dx, const short &dy)
    {
        DrawRect_089692b0 r = FUN_0896b138(item->widget(), parent);
        r.x -= dx;
        r.y -= dy;
        r.width += short(dx * 2);
        r.height += short(dy * 2);
        return r;
    }
};

struct PaddedTrack_089dddb0 : TrackedRect_089dddb0 {
    char pad_14[12];
    RectTrack_089dddb0 track;
    char pad_60[24];
    short dx, dy;
};
#endif
