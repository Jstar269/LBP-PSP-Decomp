/* LBPMATCH module=EBOOT.BIN start=0x0894fad8 end=0x0894fb20 symbol=FUN_0894fad8 lang=c99 cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/callback_08954bf8.h"

extern void *FUN_08a9e4a4(unsigned size, const char *file, int line);
void *FUN_0894fad8(struct Callback_08954bf8 *cb, unsigned size)
{
    void *result = FUN_08a9e4a4(size, 0, 0);
    cb->buffer.size = result ? size : 0;
    cb->buffer.data = result;
    return result;
}
