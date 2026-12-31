/* LBPMATCH module=EBOOT.BIN start=0x0892f3bc end=0x0892f64c symbol=FUN_0892f3bc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/timed_request_0892c57c.h"
#include "lbp/service_status_flags.h"

extern "C" void FUN_08922980(DialogRequestRef_08922af0 *);
extern "C" void FUN_0892f138(TimedSender_0892c57c *, int);
extern "C" void FUN_0892a1d0(TimedSender_0892c57c *, const TimedMessageRef_0892c57c &);
extern "C" void FUN_0892bb3c(TimedSender_0892c57c *);
extern "C" void FUN_08928550(TimedSender_0892c57c *);

extern "C" void FUN_0892f3bc(TimedSender_0892c57c *self)
{
    if ((self->flags[1] & 0x10) && !DAT_08bedb1c->isEnabled())
        self->flags[1] |= 0x20;
    bool done = true;
    for (int i = 0; i < 2; ++i) {
        DialogRequestRef_08922af0 &dialog = self->dialogs[i];
        if ((self->flags[i] & 0x30) == 0x30) {
            self->flags[i] &= ~0x30;
            if (dialog.p)
                FUN_08922980(&dialog);
            FUN_0892f138(self, i);
        }
        if (dialog.p) {
            if ((dialog->state & 0xc) == 0xc)
                dialog = 0;
            else
                done = false;
        }
    }
    DialogRequestRef_08922af0 &dialog = self->dialog;
    if (dialog.p) {
        if ((dialog->state & 0xc) == 0xc) {
            if (!self->unk_bc.empty()) {
                TimedMessageRef_0892c57c message(self->unk_bc.front());
                if (self->dialog->params.button == 2) {
                    self->unk_bc.pop_front();
                    self->unk_b4.push_back(message);
                } else if (self->dialog->params.button == 1) {
                    self->unk_bc.pop_front();
                    FUN_0892a1d0(self, message);
                }
            }
            dialog = 0;
        } else
            done = false;
    }
    if (done)
        self->unk_c4 = 0;
    FUN_0892bb3c(self);
    FUN_08928550(self);
}
