/* LBPMATCH module=EBOOT.BIN start=0x08a9d2b0 end=0x08a9d390 symbol=FUN_08a9d2b0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/owned_string.h"
extern "C" int FUN_08ba2b1c(int c);

static inline bool same_letters(const StringView &part, const char *q)
{
    const char *p = part.start;
    while (p != part.start + part.size) {
        if (FUN_08ba2b1c(static_cast<unsigned char>(*p++)) != FUN_08ba2b1c(static_cast<unsigned char>(*q++)))
            return false;
    }
    return true;
}

extern "C" int FUN_08a9d2b0(const StringView *text, StringView part, unsigned start)
{
    bool absent = part.size == 0 || text->size - start < unsigned(part.size);
    if (absent)
        return -1;
    int at = start;
    int last = text->size - part.size;
    for (; at <= last; ++at) {
        if (same_letters(part, text->start + at))
            return at;
    }
    return -1;
}
// Differs: 6 words, only two registers swapped: retail keeps `text` in s7 and `last` in s6, this form the other way round.
// Ruled out: const or unsigned last, last in two steps, unsigned at, last declared first, text->size kept in a local (57 words).
// near miss from lane ad1227-m06 (unreviewed)
