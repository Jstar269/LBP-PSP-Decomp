/* LBPMATCH module=EBOOT.BIN start=0x0892e5e8 end=0x0892e8e0 symbol=FUN_0892e5e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/timed_request_0892c57c.h"

extern "C" DialogRequestRef_08922af0 FUN_0883a3c8();
extern "C" void FUN_08921bec(DialogRequestRef_08922af0 *);
extern "C" void FUN_0892e170(TimedSender_0892c57c *, const TimedMessageRef_0892c57c &, DialogRequestRef_08922af0 *);
extern "C" bool FUN_08922a00(DialogRequestRef_08922af0 *, bool);
extern "C" void FUN_08924674(DialogRequest_08922af0 **);
extern "C" void FUN_08924688(DialogRequest_08922af0 **);
extern "C" void FUN_0892a1d0(TimedSender_0892c57c *, const TimedMessageRef_0892c57c &);

/* Takes the first message off the failed ones: asks about it, sends it again or gives it up. */
extern "C" bool FUN_0892e5e8(TimedSender_0892c57c *self)
{
    bool asked = false;
    if (!self->unk_bc.empty()) {
        TimedMessageRef_0892c57c message(self->unk_bc.front());
        bool silent = false;
        if (message->kind < 14) {
            TimedItemRef_0892c57c item(message->item);
            silent = item->lacks(1) || item->getStatus() == 0x800200d6;
        }
        if (message->has(4) && !silent && message->kind < 14) {
            self->dialog = FUN_0883a3c8();
            FUN_08921bec(&self->dialog);
            FUN_0892e170(self, message, &self->dialog);
            self->dialog->on_accept = FUN_08924674;
            self->dialog->on_cancel = FUN_08924688;
            self->dialog->state = 0;
            FUN_08922a00(&self->dialog, false);
            asked = true;
        } else if (message->has(8) || silent) {
            self->unk_bc.pop_front();
            FUN_0892a1d0(self, message);
            asked = false;
        } else {
            self->unk_bc.pop_front();
            self->unk_b4.push_back(message);
            asked = false;
        }
    }
    return asked;
}
