/* LBPMATCH module=EBOOT.BIN start=0x08a9c71c end=0x08a9c778 symbol=FUN_08a9c71c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/owned_string.h"

extern "C" void FUN_0894a878(CharacterBuffer *, char *, char *);

extern "C" void FUN_08a9c71c(OwnedString *str, int index, int length)
{
    CharacterBuffer *buf = &str->buf;
    char *first = buf->begin + index;
    FUN_0894a878(buf, first, first + length);
    char *start = buf->begin;
    char *end = buf->end;
    str->start = start;
    str->size = end - start - 1;
}
