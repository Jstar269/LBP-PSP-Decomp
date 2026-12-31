/* LBPMATCH module=EBOOT.BIN start=0x08a687e0 end=0x08a68a8c symbol=FUN_08a687e0 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v28, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/scene_object_08a31c54.h"
#include "lbp/camera_0880f498.h"
#include "lbp/input_pad_089ea97c.h"
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/message_handle.h"
extern "C" {
#include "lbp/widget_set_08a68df4.h"
}

struct ProjectedWidget_08a687e0 : Widget_0896b048 {
    char pad_14[12];
    WidgetPoint point;
};
struct WidgetFocus_08a687e0 {
    char pad_00[12];
    bool blocked;
    WidgetSetOwner *owner;
};

extern "C" {
    void FUN_08a68174(WidgetSet *, float);
    void *FUN_08a3b744();
    void FUN_08a3b6b4(Camera *, short *, short *, const V4 *);
    void FUN_089cc99c(Widget_0896b048 *, const WidgetRect *);
    bool FUN_0896f3c0(Dat08bf03b8 *);
    MessageHandle FUN_0896fea8(Dat08bf03b8 *, int);
    WidgetFocus_08a687e0 *FUN_08a68fd4();
    void FUN_08a684b8(WidgetSet *);
}

static inline WidgetPoint project(const V4 &pos)
{
    FUN_08a3b744();
    short x, y;
    FUN_08a3b6b4(DAT_08bf6c5c, &x, &y, &pos);
    WidgetPoint point = {x, y};
    return point;
}

static inline void dismiss(WidgetSet *set)
{
    set->unk_08 = false;
    set->unk_00 = 0;
    FUN_0896b048(set->widgets[0], 0);
    FUN_0896b048(set->widgets[1], 0);
    FUN_0896b048(set->widgets[2], 0);
    FUN_0896b048(set->widgets[3], 0);
    FUN_08a655b8(set->owner);
}

static inline unsigned cancelPressed()
{
    Pad_089ea97c *pad = FUN_089ea97c();
    int button = FUN_089ea97c()->cancel_button;
    return pad->pressed() & (1u << button);
}

extern "C" void FUN_08a687e0(WidgetSet *self, float dt)
{
    if ((self->widgets[1]->flags & 4) && self->unk_00 == 1)
        FUN_08a68174(self, dt);
    if (self->widgets[0]->flags & 4) {
        ProjectedWidget_08a687e0 *widget = static_cast<ProjectedWidget_08a687e0 *>(self->widgets[2]);
        V4 pos = reinterpret_cast<SceneObject *>(self->owner)->v21().position;
        widget->point = project(pos);
        FUN_089cc99c(self->widgets[2], &self->widgets[0]->rect);
    }
    if (self->owner->unk_274 < self->owner->unk_278 && self->unk_04 <= self->owner->unk_278)
        dismiss(self);
    if (self->unk_00 == 2 && !FUN_0896f3c0(DAT_08bf03b8)) {
        if (!FUN_0896fea8(DAT_08bf03b8, 4000).message && cancelPressed())
            dismiss(self);
    }
    if (self->unk_00 == 1 && !FUN_0896f3c0(DAT_08bf03b8) && !FUN_08a68fd4()->blocked &&
        (FUN_089ea97c()->pressed() & 0x1000) && self == &FUN_08a68fd4()->owner->set)
        FUN_08a684b8(self);
}
