/* LBPMATCH module=EBOOT.BIN start=0x08a5c6a4 end=0x08a5c95c symbol=FUN_08a5c6a4 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v29, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/widget_layout_089836e8.h"

static inline void sizeBar(Widget_08965ea0 *widget, short height)
{
    if (widget->box.width == 480 && widget->box.height == height)
        return;
    widget->box.width = 480;
    widget->box.height = height;
    widget->notify(Widget_08965ea0::Resized);
    widget->changed(Widget_08965ea0::Resized);
    WidgetTransform *matrix = widget->transform;
    if (matrix) {
        V4 scale = VFPU(raw)(matrix->m[0][0]);
        float sx = value(scale);
        scale = VFPU(set)(scale, matrix->m[1][1], 0);
        float sy = value(scale);
        FUN_089e1a14(matrix, matrix->anchor, &widget->box, sx, sy);
    }
}

struct Bar_08a5c6a4 : Widget_08965ea0 {
    unsigned colour;
};
struct ScreenBars_08a5c6a4 {
    char pad_00[740];
    Bar_08a5c6a4 *top, *bottom;
};

extern "C" void FUN_089d1948(Bar_08a5c6a4 *, unsigned colour);

static inline Bar_08a5c6a4 *makeBar()
{
    Bar_08a5c6a4 *bar = static_cast<Bar_08a5c6a4 *>(::operator new(sizeof(Bar_08a5c6a4)));
    FUN_089d1948(bar, 0xff000000);
    return bar;
}

extern "C" Column_0896cc58 *FUN_08a5c6a4(ScreenBars_08a5c6a4 *screen)
{
    Column_0896cc58 *column = new Column_0896cc58;
    sizeBar(column, 272);
    screen->top = makeBar();
    sizeBar(screen->top, 24);
    addChild(column, screen->top, 1);
    screen->bottom = makeBar();
    sizeBar(screen->bottom, 24);
    addChild(column, screen->bottom, 0);
    alignX(column, 1, 1, 0);
    alignY(column, 1, 3, 0);
    alignX(column, 0, 1, 0);
    alignY(column, 0, 4, 0);
    return column;
}
