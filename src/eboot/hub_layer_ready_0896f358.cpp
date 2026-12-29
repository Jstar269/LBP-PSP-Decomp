/* LBPMATCH module=EBOOT.BIN start=0x0896f358 end=0x0896f3c0 symbol=FUN_0896f358 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/ui_hub_0896f07c.h"

/* Passes the event to the last item of the stack and answers what it answers; 1 when unk_88 is set or the stack is empty. */
extern "C" int FUN_0896f358(Dat08bf03b8 *hub, void *event)
{
    int ready = 1;
    if (!hub->unk_88) {
        StackItem_08bf03b8 *layer = lastItem(hub->stack);
        if (layer)
            ready = layer->handle(event);
    }
    return ready;
}
