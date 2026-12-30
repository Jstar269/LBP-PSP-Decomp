/* LBPMATCH module=EBOOT.BIN start=0x08954bf8 end=0x08954c60 symbol=FUN_08954bf8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/callback_08954bf8.h"

void *FUN_08954bf8(struct Callback_08954bf8 *cb, unsigned size)
{
    if (cb->fn != 0) {
        cb->buffer.data = cb->fn(size);
        cb->buffer.size = cb->buffer.data ? size : 0;
        return cb->buffer.data;
    }
    return FUN_0894fad8(cb, size);
}
