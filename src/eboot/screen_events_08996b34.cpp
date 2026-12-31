/* LBPMATCH module=EBOOT.BIN start=0x08996b34 end=0x08996cf8 symbol=FUN_08996b34 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/event_message_0898871c.h"
#include "lbp/rd3d_slottable.h"

struct Pair_08996b34 {
    int first;
    int second;
};
struct PairMessage_08996b34 : RefCounted {
    int id;
    Pair_08996b34 pair;
};
struct Arr;
extern Arr *DAT_08befcac;
extern Rd3dSlotTable *DAT_08be8600;
extern int DAT_08bdbce8;
extern "C" {
    void FUN_0895cce4(Arr *, int);
    void FUN_089966ec(MessageSender *self);
    int FUN_089e5380(Rd3dSlotTable *, int slot);
    MessageHandle FUN_08996a8c(int id, const Pair_08996b34 &);
}

extern "C" int FUN_08996b34(MessageSender *self, const MessageHandle &message)
{
    EventMessage *event = eventOf(message);
    switch (event->id) {
    case 5009:
        FUN_0895cce4(DAT_08befcac, event->value);
        return 0;
    case 9002: {
        Pair_08996b34 pair = static_cast<PairMessage_08996b34 *>(message.message)->pair;
        self->send(FUN_08996a8c(9000, pair));
        return 0;
    }
    case 4033:
        FUN_089966ec(self);
        return 0;
    case 4011:
        if (FUN_089e5380(DAT_08be8600, 1) >= DAT_08bdbce8) {
            self->send(FUN_0880f20c(4034, HandleAllocator()));
            return 0;
        }
        break;
    }
    return 1;
}
