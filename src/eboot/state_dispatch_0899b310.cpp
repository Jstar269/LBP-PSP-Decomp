/* LBPMATCH module=EBOOT.BIN start=0x0899b310 end=0x0899b470 symbol=FUN_0899b310 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"

struct Panel_0899b310 : MessageSender {
    int unk_0c[6];
    int state;

    int state_message() const
    {
        switch (state) {
        case 1:
        case 2:
            return 4021;
        case 3:
            return 4022;
        default:
            return 0;
        }
    }
};
extern "C" MessageHandle FUN_0880f20c(int id, const HandleAllocator &);

/* Sends message 4033, then the one that belongs to the state, and moves to state 4. */
extern "C" void FUN_0899b310(Panel_0899b310 *self)
{
    self->send(FUN_0880f20c(4033, HandleAllocator()));
    self->send(FUN_0880f20c(self->state_message(), HandleAllocator()));
    self->state = 4;
}
