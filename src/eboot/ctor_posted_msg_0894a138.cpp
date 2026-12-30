/* LBPMATCH module=EBOOT.BIN start=0x0894a138 end=0x0894a178 symbol=FUN_0894a138 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/posted_message.h"

inline void *operator new(unsigned, void *storage) { return storage; }
extern "C" void FUN_0894a258(void *);

extern "C" void FUN_0894a138(PostedMessage *storage)
{
    FUN_0894a258(storage);
    PostedMessage *message = new (storage) PostedMessage;
    message->kind = 0;
    message->target = 0;
    message->refs = 1;
}
