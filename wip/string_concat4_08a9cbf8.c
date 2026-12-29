/* LBPMATCH module=EBOOT.BIN start=0x08a9cbf8 end=0x08a9cd88 symbol=FUN_08a9cbf8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/owned_string.h"

extern void FUN_0894af10(CharacterBuffer *vec, unsigned int new_size, const char *fill);

static inline void copyChars(char *out, const char *text, const char *end)
{
    while (text != end)
        *out++ = *text++;
}

void FUN_08a9cbf8(OwnedString *dst, const StringView *a, const StringView *b, const StringView *c, const StringView *d)
{
    CharacterBuffer *buf = &dst->buf;
    unsigned int na, nb, nc, nab;
    int total, last;
    const char *pa, *pb;
    char fill = 0;
    unsigned int nabc;
    const char *pc;
    const char *pd;
    unsigned int nd;

    na = a->size;
    nb = b->size;
    nc = c->size;
    nd = d->size;
    nab = na + nb;
    nabc = nab + nc;
    total = nabc + nd + 1;
    pa = a->start;
    pb = b->start;
    pc = c->start;
    pd = d->start;
    dst->start = 0;
    dst->size = 0;
    buf->begin = 0;
    buf->end = 0;
    buf->capacity = 0;
    FUN_0894af10(buf, total, &fill);
    last = total - 1;
    buf->begin[last] = 0;
    dst->size = buf->end - buf->begin - 1;
    dst->start = buf->begin;

    copyChars(buf->begin, pa, pa + na);
    copyChars(buf->begin + na, pb, pb + nb);
    copyChars(buf->begin + nab, pc, pc + nc);
    copyChars(buf->begin + nabc, pd, pd + nd);
}
// Differs: 4 words, only two stack slots of spilled values: retail keeps nd at sp+16 and pc at sp+24, this form pc at 16 and nd at 24.
// Ruled out: all 24 declaration orders of nabc, nd, pc and pd with two inline copy functions; views copied by value in one form.
// near miss from lane ad1227-m06 (unreviewed)
