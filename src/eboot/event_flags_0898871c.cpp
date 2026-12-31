/* LBPMATCH module=EBOOT.BIN start=0x0898871c end=0x089888b4 symbol=FUN_0898871c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/event_message_0898871c.h"

struct Obj_08a3bfc8;
struct Obj_08a65560;
struct Screen_0898871c : EventScreen_0898871c {
    int unk_20;
    Obj_08a3bfc8 *unk_24;
    Obj_08a65560 *unk_28;
};
extern "C" {
    void FUN_08a3bfc8(Obj_08a3bfc8 *);
    void FUN_08a3bfd0(Obj_08a3bfc8 *);
    void FUN_08a3cfa8(Obj_08a3bfc8 *);
    void FUN_08a3c1c8(Obj_08a3bfc8 *);
    void FUN_08a65560(Obj_08a65560 *);
    void FUN_08a65110(Obj_08a65560 *);
    int FUN_08974660(MessageSender *self, InputEvent_08974660 *event);
}

extern "C" int FUN_0898871c(Screen_0898871c *self, InputEvent_08974660 *event)
{
    if (event->flags & 0x800) {
        switch (self->state) {
        case 15001:
            if (self->unk_24)
                FUN_08a3bfc8(self->unk_24);
            break;
        case 15002:
            if (self->unk_24)
                FUN_08a3cfa8(self->unk_24);
            else if (self->unk_28)
                FUN_08a65560(self->unk_28);
            break;
        }
        self->send(events::FUN_08974408(1000, HandleAllocator()));
        return 0;
    }
    if (event->flags & 0x1000) {
        switch (self->state) {
        case 15001:
            FUN_08a3bfd0(self->unk_24);
            break;
        case 15002:
            if (self->unk_24)
                FUN_08a3c1c8(self->unk_24);
            else if (self->unk_28)
                FUN_08a65110(self->unk_28);
            break;
        }
    }
    return FUN_08974660(self, event);
}
