/* LBPMATCH module=EBOOT.BIN start=0x089cb820 end=0x089cbb28 symbol=FUN_089cb820 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/choice_messages_089dae34.h"

struct RoomFlags_089cb820 {
    char unk_00[248];
    bool unk_f8, unk_f9;
    char unk_fa[2];
    int unk_fc;
};
struct App_089cb820 {
    char unk_00[436];
    RoomFlags_089cb820 *room;
};
struct Dialog_089cb820 : MessageSender {
    int kind;
    int unk_10[3];
    bool unk_1c, unk_1d, unk_1e, unk_1f, unk_20;
};
extern "C" {
    App_089cb820 *FUN_089ecaa8();
    int FUN_08839a4c(RoomFlags_089cb820 *room);
    int FUN_08974660(Dialog_089cb820 *dialog, InputEvent_08974660 *input);
    void FUN_089cb65c(Dialog_089cb820 *dialog);
}

inline bool closes(Dialog_089cb820 *self, InputEvent_08974660 *input)
{
    return (input->flags & 0x1000) && self->kind != 12;
}
inline bool busy(Dialog_089cb820 *self)
{
    return FUN_08839a4c(FUN_089ecaa8()->room) || self->unk_1e;
}

/* Sends the message that goes with the dialog's state. */
extern "C" int FUN_089cb820(Dialog_089cb820 *self, InputEvent_08974660 *input)
{
    if (closes(self, input)) {
        self->send(plainMessage(29000));
    } else if (self->kind == 11) {
        RoomFlags_089cb820 *room = FUN_089ecaa8()->room;
        bool first = room->unk_f8;
        bool second = room->unk_f9;
        if (busy(self))
            return 0;
        if ((!first && second) || self->unk_20) {
            if (self->unk_1c)
                self->send(plainMessage(29003));
            else if (self->unk_1d)
                self->send(plainMessage(29004));
            else
                self->send(plainMessage(29000));
        } else if (room->unk_fc <= 0 && !self->unk_1f) {
            FUN_089cb65c(self);
        }
    } else {
        return FUN_08974660(self, input);
    }
    return 0;
}
// NEAR 194/194 words, 3 differ, all at one branch (0x089cb8f8):
// retail tests unk_1e with beqz to the far block and returns 0 behind it (mv v0,0; j; lw ra); ours is bnez to the end, then j; nop.
// The two blocks behind the end came from the inline predicates closes() and busy(); written as plain ifs they stay in line (17 to 40 words off).
// Tried: many forms of the busy test (two returns, bool, int, switch, nested, else chains).
// near miss from lane ad1227-b09 (unreviewed)
