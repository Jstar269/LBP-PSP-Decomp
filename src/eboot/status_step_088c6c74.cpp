/* LBPMATCH module=EBOOT.BIN start=0x088c6c74 end=0x088c6d5c symbol=FUN_088c6c74 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/event_queue_owner.h"
#include "lbp/service_status_flags.h"

/* A copy of the owner's flags; what the single bits stand for is not known. */
struct Flags_088c6c74 {
    unsigned all;
    bool bit1() const { return all & 2; }
    bool bit2() const { return all & 4; }
    bool bit3() const { return all & 8; }
    bool bit4() const { return all & 0x10; }
    bool bit5() const { return all & 0x20; }
    bool bit6() const { return all & 0x40; }
    void clear() { all &= ~0xfe; }
};

extern "C" {
    void FUN_088c60ec(EventQueueOwner *self);
    void FUN_088c6b30(EventQueueOwner *self);
}

inline void disableService(StatusService *service)
{
    FUN_08ad3088(&service->lock);
    service->enabled = false;
    FUN_08ad2810(&service->lock);
}

/* Goes on with what the flags ask for. */
extern "C" void FUN_088c6c74(EventQueueOwner *self)
{
    Flags_088c6c74 flags = {self->flags_8c};
    if (!flags.bit1())
        return;
    if (flags.bit2() && flags.bit5()) {
        disableService(DAT_08bedb1c);
        self->state_60 = 47;
    } else if (flags.bit2() && flags.bit6()) {
        FUN_088c60ec(self);
        self->state_60 = 50;
        FUN_088c6b30(self);
    } else if (flags.bit2() || flags.bit3() || flags.bit4()) {
        flags.clear();
        self->flags_8c = flags.all;
        FUN_088c6818(self);
    }
}
