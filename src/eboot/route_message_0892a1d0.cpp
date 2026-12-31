/* LBPMATCH module=EBOOT.BIN start=0x0892a1d0 end=0x0892a3b8 symbol=FUN_0892a1d0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/timed_request_0892c57c.h"
#include "lbp/service_status_flags.h"

static inline int channel_0892a1d0(const TimedItemRef_0892c57c &item)
{
    return item->has(1) && DAT_08bedb1c->isEnabled();
}

extern "C" void FUN_0892a1d0(TimedSender_0892c57c *self, const TimedMessageRef_0892c57c &message)
{
    int kind = message.p->kind;
    message.p->item->status = 0;
    switch (kind) {
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
        self->unk_4c[channel_0892a1d0(message.p->item)].push_back(message);
        break;
    case 14: case 15: case 16: case 17: case 18:
        self->finished.push_back(message);
        break;
    case 12: case 13:
        self->unk_a4[channel_0892a1d0(message.p->item)].push_back(message);
        break;
    }
}
