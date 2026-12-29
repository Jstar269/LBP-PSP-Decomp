/* LBPMATCH module=EBOOT.BIN start=0x089dae34 end=0x089db038 symbol=FUN_089dae34 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/choice_messages_089dae34.h"

struct Button_089dae34 : MessageSender {
    char unk_0c[28];
    int unk_28;
    char unk_2c[12];
    int message_id;
    int number;
};
struct Pressed_089dae34 {
    int number;
    Button_089dae34 *button;
};
extern "C" {
    void FUN_089da9fc(Button_089dae34 *button, InputEvent_08974660 *press);
    int FUN_089d96fc(Button_089dae34 *button, int hit);
    MessageHandle FUN_08981e68(int id, const int &number);
    MessageHandle FUN_08996a8c(int id, const Pressed_089dae34 &pressed);
    MessageHandle FUN_0880f20c(int id, const HandleAllocator &);
}

inline void sendTo(MessageSender *sender, MessageHandle message)
{
    sender->send(message);
}

/* Answers a press with the button's own message; 1 when the button that was pressed is another one. */
extern "C" int FUN_089dae34(Button_089dae34 *self, InputEvent_08974660 *press)
{
    FUN_089da9fc(self, press);
    int hit = (((self->flags & 0x10000) ? press->unk_00 : press->flags) >> 11) & 1;
    if (!hit)
        return 1;
    if (!(self->flags & 0x8000) && FUN_089d96fc(self, hit))
        self->send(FUN_08981e68(5009, self->unk_28));
    MessageHandle message;
    if (self->flags & 0x8000) {
        Pressed_089dae34 pressed;
        pressed.number = self->number;
        pressed.button = self;
        message = FUN_08996a8c(self->message_id, pressed);
    } else if (self->flags & 0x4000) {
        message = FUN_08981e68(self->message_id, self->number);
    } else {
        message = FUN_0880f20c(self->message_id, HandleAllocator());
    }
    sendTo(self, message);
    return 0;
}
