/* LBPMATCH module=EBOOT.BIN start=0x089dd854 end=0x089dda10 symbol=FUN_089dd854 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v20, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/layout_item_089d2ee8.h"

extern "C" void FUN_08966dfc(const V4 *, const V4 *, V4 *, float);
extern "C" LayoutRect FUN_089dc080(V4);

struct RectTween_089dd854 {
    float duration;
    float progress;
    bool running;
    V4 start, end, current;
    float (*ease)(float);

    V4 step(float dt)
    {
        if (running) {
            progress += duration == 0.0f ? 2.0f : dt / duration;
            if (progress >= 1.0f) {
                progress = 1.0f;
                running = false;
            }
        }
        float t = ease(progress);
        FUN_08966dfc(&start, &end, &current, t);
        return current;
    }
};

struct RectAnimation_089dd854 {
    char pad_00[32];
    RectTween_089dd854 tween;
    LayoutItem *item;
};

extern "C" void FUN_089dd854(RectAnimation_089dd854 *anim, float dt)
{
    V4 current = anim->tween.step(dt);
    LayoutItem *item = anim->item;
    const LayoutRect &rect = FUN_089dc080(current);
    unsigned changed = 0;
    if (item->rect.x != rect.x || item->rect.y != rect.y)
        changed = 0x10;
    if (item->rect.w != rect.w || item->rect.h != rect.h)
        changed |= 0x20;
    if (changed) {
        item->rect = rect;
        unsigned flags = item->flags | changed;
        LayoutItem *parent = item->parent;
        if (parent)
            parent->child_changed(flags);
        item->changed(changed);
        item->place();
    }
}
