/* LBPMATCH module=EBOOT.BIN start=0x089d1768 end=0x089d1948 symbol=_ZN17TextGrid_089d1768C1EP10LabelStylettti lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v21, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/layout_panel_0896cba8.h"
#include "lbp/widget_08973bc8.h"
#include "lbp/screen_layout.h"

struct TextGrid_089d1768 : LayoutPanel_0896cba8 {
    unsigned short columns;
    ScreenLabel *label;

    TextGrid_089d1768(LabelStyle *, unsigned short, unsigned short, unsigned short, int);
    virtual ~TextGrid_089d1768();
    virtual void v10();
    virtual void changed(unsigned);

    void resize(short width, short height)
    {
        if (rect.w != width || rect.h != height) {
            rect.w = width;
            rect.h = height;
            unsigned changes = flags | 32;
            if (parent)
                parent->notify(changes);
            changed(32);
            WidgetVisual *transform = static_cast<WidgetVisual *>(effect);
            if (transform) {
                float sx = transform->scaleX();
                float sy = transform->scaleY();
                FUN_089e1a14(transform, transform->anchor, &rect, sx, sy);
            }
        }
    }
};

TextGrid_089d1768::TextGrid_089d1768(LabelStyle *style, unsigned short width, unsigned short height, unsigned short count, int mode)
    : columns(count)
{
    resize(width, height);
    ScreenLabel *child = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(child, style, mode, 0);
    label = child;
    // ScreenLabel and LayoutParent expose these widgets through the screen builder API.
    reinterpret_cast<BaseWidget *>(label)->setSize(width, height);
    LayoutParent *panel = reinterpret_cast<LayoutParent *>(this);
    FUN_0896dbfc(panel, 1, 2, 0);
    flags |= 0x400;
    FUN_0896df60(panel, label, 1);
    flags |= Shown;
}
