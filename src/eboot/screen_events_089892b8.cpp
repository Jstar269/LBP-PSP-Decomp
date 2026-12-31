/* LBPMATCH module=EBOOT.BIN start=0x089892b8 end=0x08989488 symbol=FUN_089892b8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/event_message_0898871c.h"

struct ScreenOwner;
struct Pair_089892b8 {
    int first;
    int second;

    Pair_089892b8(int a, int b) { second = b; first = a; }
};
struct Screen_089892b8 : MessageSender {
    int unk_0c[2];
    void *unk_14;
    int unk_18;
    int unk_1c;
};
extern int DAT_08bdbc88;
extern int DAT_08bdbc90;
extern "C" {
    ScreenOwner *FUN_08a68fd4();
    void FUN_08a69538(ScreenOwner *owner, int);
    void FUN_089a01dc(bool, int, void *);
    MessageHandle FUN_08988e20(int id, const Pair_089892b8 &);
}

extern "C" int FUN_089892b8(Screen_089892b8 *self, const MessageHandle &message)
{
    EventMessage *event = eventOf(message);
    switch (event->id) {
    case 4031:
        FUN_08a69538(FUN_08a68fd4(), self->unk_1c);
        return 0;
    case 5011:
    case 5012:
        FUN_089a01dc(event->id == 5011, event->value, self->unk_14);
        return 0;
    case 4029: {
        Pair_089892b8 pair(self->unk_1c, DAT_08bdbc90);
        self->send(FUN_08988e20(15001, pair));
        return 0;
    }
    case 4030: {
        Pair_089892b8 pair(self->unk_1c, DAT_08bdbc88);
        self->send(FUN_08988e20(15002, pair));
        return 0;
    }
    }
    return 1;
}
