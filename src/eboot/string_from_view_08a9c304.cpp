/* LBPMATCH module=EBOOT.BIN start=0x08a9c304 end=0x08a9c3ac symbol=FUN_08a9c304 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/owned_string.h"
extern "C" void FUN_0894af10(CharacterBuffer *, int, char *);

extern "C" void FUN_08a9c304(OwnedString *str, const StringView &view)
{
    int size = view.size;
    char *from = view.start;
    CharacterBuffer *buf = &str->buf;
    str->start = 0;
    str->size = 0;
    buf->begin = 0;
    buf->end = 0;
    buf->capacity = 0;
    char fill = 0;
    FUN_0894af10(buf, size + 1, &fill);
    char *limit = from + size;
    char *to = buf->begin;
    while (from != limit)
        *to++ = *from++;
    *to = 0;
    char *end = buf->end;
    char *start = buf->begin;
    str->start = start;
    str->size = end - start - 1;
}
