/* LBPMATCH module=EBOOT.BIN start=0x08927dcc end=0x08927eb8 symbol=FUN_08927dcc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Antigravity, Gemini 4 Helium); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/timed_request_0892c57c.h"

extern "C" bool FUN_08927dcc(TimedSender_0892c57c *self, const TimedMessageRef_0892c57c &message, int which)
{
    return self->maps[which].insert(MessageEntry_08927dcc(reinterpret_cast<unsigned>(message.p->item), message)).second;
}
