/* LBPMATCH module=EBOOT.BIN start=0x08994f48 end=0x08995074 symbol=FUN_08994f48 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6), after src/eboot/state_dispatch_0899b310.cpp; joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_handle.h"

extern "C" MessageHandle FUN_0880f20c(int id, const HandleAllocator &);
MessageHandle FUN_08974408(int id, const HandleAllocator &);

/* Answers code 4017 with message 4035 and every other code with message 1000. */
extern "C" void FUN_08994f48(MessageSender *self, int code)
{
    if (code == 4017)
        self->send(FUN_0880f20c(4035, HandleAllocator()));
    else
        self->send(FUN_08974408(1000, HandleAllocator()));
}
