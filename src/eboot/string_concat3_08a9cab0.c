/* LBPMATCH module=EBOOT.BIN start=0x08a9cab0 end=0x08a9cbf8 symbol=FUN_08a9cab0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6), after src/eboot/string_append_08a9c604.c; exact match verified; names and types await human review. */
#include "lbp/owned_string.h"

extern void FUN_0894af10(CharacterBuffer *vec, unsigned int new_size, const char *fill);

void FUN_08a9cab0(OwnedString *dst, const StringView *a, const StringView *b, const StringView *c)
{
    unsigned int na = a->size;
    unsigned int nb = b->size;
    unsigned int nc = c->size;
    unsigned int nab = na + nb;
    int total = nab + nc + 1;
    const char *pa = a->start;
    const char *pb = b->start;
    const char *pc = c->start;
    CharacterBuffer *buf = &dst->buf;
    char fill = 0;
    const char *end;
    char *out;

    dst->start = 0;
    dst->size = 0;
    buf->begin = 0;
    buf->end = 0;
    buf->capacity = 0;
    FUN_0894af10(buf, total, &fill);
    int last = total - 1;
    buf->begin[last] = 0;
    dst->size = buf->end - buf->begin - 1;
    dst->start = buf->begin;

    out = buf->begin;
    end = pa + na;
    while (pa != end)
        *out++ = *pa++;

    out = buf->begin + na;
    end = pb + nb;
    while (pb != end)
        *out++ = *pb++;

    out = buf->begin + nab;
    end = pc + nc;
    while (pc != end)
        *out++ = *pc++;
}
