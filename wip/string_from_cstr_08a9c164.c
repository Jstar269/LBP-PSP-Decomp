/* LBPMATCH module=EBOOT.BIN start=0x08a9c164 end=0x08a9c268 symbol=FUN_08a9c164 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/owned_string.h"

extern void FUN_0894af10(CharacterBuffer *vec, unsigned int new_size, const char *fill);

static inline int textLength(const char *text)
{
    const char *p = text;
    if (text == 0)
        return 0;
    while ((unsigned int)p & 3) {
        if (*p == 0)
            return p - text;
        p++;
    }
    for (;;) {
        unsigned int word = *(const unsigned int *)p;
        if (((word + 0x7efefeffu) ^ ~word) & 0x81010100u)
            break;
        p += 4;
    }
    while (*p != 0)
        p++;
    return p - text;
}

static inline void assignText(OwnedString *dst, const char *text, int size)
{
    const char zero = 0;
    CharacterBuffer *buf = &dst->buf;
    FUN_0894af10(buf, size + 1, &zero);
    char *to = buf->begin;
    while (to != buf->begin + (buf->end - buf->begin))
        *to++ = *text++;
    dst->size = buf->end - buf->begin - 1;
    dst->start = buf->begin;
}

void FUN_08a9c164(OwnedString *dst, const char *src)
{
    CharacterBuffer *made = &dst->buf;
    dst->start = 0;
    dst->size = 0;
    made->begin = 0;
    made->end = 0;
    made->capacity = 0;
    assignText(dst, src, textLength(src));
}
// Differs: 64 words against 65. Retail copies src to a0 before the null test, keeps the length in a0 (`mv a0,v0`, `mv a0,0`) and adds 1
// only once after both arms; here the +1 is done in both arms. The scan loops have retail's shape, only a1 stands where retail has a0.
// Ruled out: length as int or unsigned int, null test inside or outside the inline length function, for/while loops, the length passed on
// through an inline assign function.
// near miss from lane ad1227-m06 (unreviewed)
