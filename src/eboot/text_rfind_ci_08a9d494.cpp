/* LBPMATCH module=EBOOT.BIN start=0x08a9d494 end=0x08a9d580 symbol=FUN_08a9d494 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/owned_string.h"
extern "C" int FUN_08ba2b1c(int c);

static inline bool same_letters_back(const char *p, const char *begin, const char *q)
{
    while (p != begin) {
        if (FUN_08ba2b1c(static_cast<unsigned char>(*--p)) != FUN_08ba2b1c(static_cast<unsigned char>(*--q)))
            return false;
    }
    return true;
}

extern "C" int FUN_08a9d494(const StringView *text, StringView part)
{
    bool absent = part.size == 0 || unsigned(text->size) < unsigned(part.size);
    if (absent)
        return -1;
    int at = text->size - part.size;
    const char *end = text->start + text->size;
    int before = part.size - 1;
    const char *stop = text->start - before;
    for (const char *last = end; last != stop; --at, --last) {
        if (same_letters_back(part.start + part.size, part.start, last))
            return at;
    }
    return -1;
}
