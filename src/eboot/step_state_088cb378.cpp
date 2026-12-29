/* LBPMATCH module=EBOOT.BIN start=0x088cb378 end=0x088cb720 symbol=FUN_088cb378 lang=c++ rodata=0x08bb3eac */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/event_queue_owner.h"
#include "lbp/service_status_flags.h"
extern "C" {
    void FUN_088ca71c(EventQueueOwner *);
    void FUN_088cab54(EventQueueOwner *);
    void FUN_088c7e1c(EventQueueOwner *);
    void FUN_088cae4c(EventQueueOwner *);
    void FUN_088ca80c(EventQueueOwner *);
    void FUN_088cb174(EventQueueOwner *);
    void FUN_088c8c94(EventQueueOwner *);
    void FUN_088caf74(EventQueueOwner *);
    void FUN_088c9310(EventQueueOwner *);
    void FUN_088c84f4(EventQueueOwner *);
    void FUN_088c9840(EventQueueOwner *);
    void FUN_088c9a08(EventQueueOwner *);
    void FUN_088c6c74(EventQueueOwner *);
    void FUN_088c9030(EventQueueOwner *);
    void FUN_088c6bd0(EventQueueOwner *);
    void FUN_088c6630(EventQueueOwner *);
}
extern "C" void FUN_088cb378(EventQueueOwner *self)
{
    switch (self->state_60) {
    case 0:
        if (self->flags_8c & 1) {
            if (DAT_08bedb1c->isEnabled()) {
                self->state_60 = 1;
                break;
            }
            self->state_60 = 6;
        }
        break;
    case 1:
        FUN_088ca71c(self);
        break;
    case 3:
        FUN_088cab54(self);
        break;
    case 6:
        FUN_088c7e1c(self);
        break;
    case 8:
        if (!self->unk_d4) {
            self->state_60 = 9;
        } else {
            DAT_08bedb1c->enable();
            self->state_60 = 47;
        }
        break;
    case 9:
        self->index = 0;
    case 14:
        FUN_088cae4c(self);
        break;
    case 11:
    case 16:
        self->list_84.pop_front();
        self->state_60 += 3;
        self->index++;
        break;
    case 19:
        self->index = 0;
    case 33:
        FUN_088ca80c(self);
        break;
    case 21:
    case 35:
        FUN_088cb174(self);
        break;
    case 24:
        FUN_088c8c94(self);
    case 38:
        FUN_088caf74(self);
        break;
    case 26:
    case 40:
        FUN_088c9310(self);
        break;
    case 31:
    case 45:
        FUN_088c84f4(self);
        break;
    case 4:
        FUN_088c9840(self);
        break;
    case 12:
    case 17:
    case 22:
    case 27:
    case 36:
    case 41:
        FUN_088c9a08(self);
        break;
    case 5:
        FUN_088c6c74(self);
        break;
    case 47:
        FUN_088c9030(self);
        break;
    case 48:
        FUN_088c6bd0(self);
        break;
    case 23:
    case 37:
        if (self->flags_8c & 2) {
            if (self->flags_8c & 4) {
                if (self->flags_8c & 0x20) {
                    self->flags_8c &= ~0xfe;
                    self->state_60 = 1;
                } else {
                    FUN_088c6630(self);
                    self->state_60 = 48;
                }
            } else if (self->flags_8c & 8) {
                FUN_088c6630(self);
                self->state_60 = 48;
            } else if (self->flags_8c & 0x10) {
                FUN_088c6630(self);
                self->state_60 = 48;
            }
        }
        break;
    case 13:
    case 18:
    case 28:
    case 42:
    case 49:
        if ((self->flags_8c & 2) && (self->flags_8c & 0x1c)) {
            FUN_088c6630(self);
            self->state_60 = 48;
        }
        break;
    }
}
