/* LBPMATCH module=EBOOT.BIN start=0x089c9fa8 end=0x089ca074 symbol=FUN_089c9fa8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"

struct EventInfo_089c9fa8 {
    int unk_00[2];
    int id;
};
struct Event_089c9fa8 {
    EventInfo_089c9fa8 *info;
};
extern "C" MessageHandle FUN_089c2708(int id, const HandleAllocator &);

/* Two events are passed on to the listeners as message 29000. */
extern "C" int FUN_089c9fa8(MessageSender *self, Event_089c9fa8 *event)
{
    int id = event->info->id;
    if (id == 0x84d1 || id == 0x84d9)
        self->send(FUN_089c2708(29000, HandleAllocator()));
    return 1;
}
