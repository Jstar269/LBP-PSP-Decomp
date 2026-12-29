/* LBPMATCH module=EBOOT.BIN start=0x0896b138 end=0x0896b21c symbol=FUN_0896b138 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/widget_0896b048.h"

/* The rectangle of a widget, moved by the offsets of its parents up to `stop`. */
struct WidgetRect FUN_0896b138(struct Widget_0896b048 *self, struct Widget_0896b048 *stop)
{
    struct WidgetRect r = self->rect;
    struct WidgetPoint offset;
    offset.y = 0;
    offset.x = 0;
    struct Widget_0896b048 *parent = self->parent;
    if (parent != 0) {
        for (; parent != stop; parent = parent->parent) {
            parent->vtable->addOffset(parent, &offset);
        }
    }
    r.x += offset.x;
    r.y += offset.y;
    return r;
}
