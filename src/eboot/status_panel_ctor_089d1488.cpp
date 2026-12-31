/* LBPMATCH module=EBOOT.BIN start=0x089d1488 end=0x089d15dc symbol=_ZN20StatusPanel_089d1488C1Eii lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v17, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/layout_panel_0896cba8.h"
#include "lbp/widget_08965ea0.h"

extern "C" void refitWidgetRect(WidgetTransform *, int, const WidgetRect *, float, float);

struct StatusPanel_089d1488 : LayoutPanel_0896cba8 {
    virtual ~StatusPanel_089d1488();
    virtual void v10();
    virtual void changed(unsigned);
    void *unk_68, *bar, *unk_70, *unk_74, *unk_78;
    Column_0896cc58 *column;
    int unk_80, unk_84, unk_88;

    StatusPanel_089d1488(int, int);
    void resize(short width, short height)
    {
        if (rect.w == width && rect.h == height)
            return;
        rect.w = width;
        rect.h = height;
        unsigned changes = flags | 32;
        if (parent)
            parent->notify(changes);
        changed(32);
        WidgetTransform *visual = static_cast<WidgetTransform *>(effect);
        if (visual) {
            float sx = value(VFPU(raw)(visual->m[0][0]));
            float sy = value(VFPU(raw)(visual->m[1][1]));
            refitWidgetRect(visual, visual->anchor, &rect, sx, sy);
        }
    }
};

extern "C" void FUN_089d0930(StatusPanel_089d1488 *, int, int);
extern "C" void FUN_0896df60(LayoutPanel_0896cba8 *, Column_0896cc58 *, int);

StatusPanel_089d1488::StatusPanel_089d1488(int width, int height)
    : unk_68(0), bar(0), unk_70(0), unk_74(0), unk_78(0),
      column(new Column_0896cc58), unk_80(0), unk_84(0), unk_88(900)
{
    FUN_089d0930(this, width, height);
    FUN_0896df60(this, column, 1);
    resize(width, height);
}
