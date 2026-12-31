/* LBPMATCH module=EBOOT.BIN start=0x089da51c end=0x089da670 symbol=FUN_089da51c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v17, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/widget_08973bc8.h"
#include "lbp/list_assign_088adcb8.h"

struct Pages_089da51c : BaseWidget {
    ListLink children;
    char pad_20[132];
    unsigned char count, first, last;
};

extern "C" void FUN_089d9c68(Pages_089da51c *);
extern "C" void FUN_089da51c(Pages_089da51c *pages)
{
    pages->count = 0;
    pages->first = pages->last = 0xff;
    int index = 0;
    ListLink *end = &pages->children;
    for (ListLink *it = end->next; it != end; it = it->next, ++index) {
        BaseWidget *child = static_cast<Node_088adcb8<BaseWidget *> *>(it)->value;
        if (child->flags & 4) {
            WidgetRect rect;
            int width = pages->rect.w;
            rect.x = pages->count * width;
            rect.w = width;
            rect.h = pages->rect.h;
            int changes = child->changesTo(rect);
            if (changes) {
                child->rect = rect;
                child->slot11(changes);
                child->updateVisual();
            }
            if (pages->first == 0xff)
                pages->first = index;
            pages->last = index;
            ++pages->count;
        }
    }
    FUN_089d9c68(pages);
}
