/* LBPMATCH module=EBOOT.BIN start=0x08a9c778 end=0x08a9c7dc symbol=FUN_08a9c778 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/owned_string.h"

extern "C" void FUN_08a9bd80(CharacterBuffer *, char *, const char *, const char *);

extern "C" void FUN_08a9c778(OwnedString *str, int index, const StringView &view)
{
    CharacterBuffer *buf = &str->buf;
    FUN_08a9bd80(buf, buf->begin + index, view.start, view.start + view.size);
    char *start = buf->begin;
    char *end = buf->end;
    str->start = start;
    str->size = end - start - 1;
}
