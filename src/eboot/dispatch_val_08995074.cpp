/* LBPMATCH module=EBOOT.BIN start=0x08995074 end=0x089951a4 symbol=FUN_08995074 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6), after src/eboot/state_dispatch_0899b310.cpp; joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_handle.h"

extern "C" MessageHandle FUN_08981e68(int id, const int &value);
MessageHandle FUN_08974408(int id, const HandleAllocator &);

/* Answers code 4017 with message 5019, which carries the value, and every other code with message 1000. */
extern "C" void FUN_08995074(MessageSender *self, int code, int value)
{
    if (code == 4017)
        self->send(FUN_08981e68(5019, value));
    else
        self->send(FUN_08974408(1000, HandleAllocator()));
}
