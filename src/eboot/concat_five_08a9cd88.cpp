/* LBPMATCH module=EBOOT.BIN start=0x08a9cd88 end=0x08a9cf68 symbol=FUN_08a9cd88 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the size variable takes the address of the end, so that the last byte is cleared through it. */
#include "lbp/owned_string.h"

extern "C" void FUN_0894af10(CharacterBuffer *, int, const char *);

static inline void CopyText(const char *in, int size, char *to)
{
    const char *end = in + size;
    while (in != end)
        *to++ = *in++;
}

/* Joins five texts into one zero-terminated string. */
extern "C" void FUN_08a9cd88(OwnedString *result, StringView a, StringView b, StringView c, StringView d, StringView e)
{
    int size = a.size + b.size + c.size + d.size + e.size + 1;
    result->start = 0;
    result->size = 0;
    result->buf.begin = 0;
    CharacterBuffer *buf = &result->buf;
    buf->end = 0;
    buf->capacity = 0;
    char fill = 0;
    FUN_0894af10(buf, size, &fill);
    size += (int)result->buf.begin;
    ((char *)size)[-1] = 0;
    char *begin = result->buf.begin;
    result->size = buf->end - begin - 1;
    result->start = begin;
    CopyText(a.start, a.size, buf->begin);
    CopyText(b.start, b.size, buf->begin + a.size);
    CopyText(c.start, c.size, buf->begin + (a.size + b.size));
    CopyText(d.start, d.size, buf->begin + (a.size + b.size + c.size));
    CopyText(e.start, e.size, buf->begin + (a.size + b.size + c.size + d.size));
}
