/* LBPMATCH module=EBOOT.BIN start=0x089de898 end=0x089dea4c symbol=FUN_089de898 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/focus_group_089de724.h"
#include "lbp/rd2a_refobj.h"

struct FocusRequest_089de898 {
    WidgetRect rect;
    Widget_0896b048 *source;
};
struct FocusEvent_089de898 : RefCounted {
    int type;
    FocusRequest_089de898 request;
};
struct FocusEventRef_089de898 {
    FocusEvent_089de898 *event;
};
extern "C" WidgetRect FUN_0896b138(Widget_0896b048 *widget, Widget_0896b048 *stop);

extern "C" bool FUN_089de898(FocusGroup_089de724 *self, const FocusEventRef_089de898 &message)
{
    FocusEvent_089de898 *event = message.event;
    switch (event->type) {
    case 3000: {
        if (self->cursor->unk_0c == 0)
            return false;
        FocusRequest_089de898 *request = &event->request;
        WidgetRect from = FUN_0896b138(request->source, self);
        if (self->cursor->unk_10) {
            request->rect = self->cursor->target(self);
            int x = request->source->rect.x;
            int y = request->source->rect.y;
            request->rect.x -= from.x - x;
            request->rect.y -= from.y - y;
        }
        self->cursor->visible = false;
        return false;
    }
    case 3001: {
        WidgetRect to = FUN_0896b138(event->request.source, self);
        self->cursor->moveTo(to);
        self->cursor->visible = true;
        return false;
    }
    }
    return true;
}
