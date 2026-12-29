/* LBPMATCH module=EBOOT.BIN start=0x0896f2dc end=0x0896f358 symbol=FUN_0896f2dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/ui_hub_0896f07c.h"

/* Event 18001 puts a record on the second stack, 18002 takes the last one off; answers 0 when the event was one of these. */
extern "C" int FUN_0896f2dc(Dat08bf03b8 *hub, HubEvent **message)
{
    HubEvent *event = *message;
    int unknown = 0;
    if (event->id == 18001)
        pushEntry(hub->modes, static_cast<Entry_08bf03b8 *>(event->value));
    else if (event->id == 18002)
        popEntry(hub->modes);
    else
        unknown = 1;
    return unknown;
}
