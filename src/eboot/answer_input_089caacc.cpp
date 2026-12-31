/* LBPMATCH module=EBOOT.BIN start=0x089caacc end=0x089cad58 symbol=FUN_089caacc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/choice_messages_089dae34.h"

#include "lbp/rd4d_globals.h"
struct Dialog_089caacc : MessageSender {
    int kind;
    int unk_10[3];
    bool unk_1c, unk_1d, unk_1e, unk_1f, unk_20;
};
extern "C" {
    Rd4dGlobals *FUN_089ecaa8();
    int FUN_08839a4c(UndoHistory *room);
    int FUN_08974660(Dialog_089caacc *dialog, InputEvent_08974660 *input);
}

/* Sends the message that goes with the dialog's state for a press of the button. */
extern "C" int FUN_089caacc(Dialog_089caacc *self, InputEvent_08974660 *input)
{
    if (self->unk_1c) {
        if (!FUN_08839a4c(FUN_089ecaa8()->unk_1b4)) {
            if (self->unk_1e)
                self->send(plainMessage(29000));
            else if (self->unk_1d)
                self->send(leaveMessage());
        }
    } else if (input->flags & 0x1000) {
        if (self->kind == 16 || self->kind == 17 || self->kind == 23)
            self->send(closeMessage());
        else
            self->send(plainMessage(29000));
    } else {
        return FUN_08974660(self, input);
    }
    return 0;
}
