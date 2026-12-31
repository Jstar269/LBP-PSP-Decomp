/* LBPMATCH module=EBOOT.BIN start=0x089ceb10 end=0x089cecd4 symbol=FUN_089ceb10 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v21, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/widget_08973bc8.h"

struct ColumnPair_089ceb10 : BaseWidget {
    unsigned columns;
    int unk_1c, unk_20;
    BaseWidget *first, *second;
};

static inline void place(BaseWidget *widget, const WidgetRect &box)
{
    int changes = widget->changesTo(box);
    if (changes) {
        widget->rect = box;
        widget->slot11(changes);
        widget->updateVisual();
    }
}

extern "C" void FUN_089ceb10(ColumnPair_089ceb10 *self)
{
    const WidgetRect &source = self->rect;
    WidgetRect box = source;
    box.w /= self->columns;
    place(self->first, box);
    place(self->second, box);
}
